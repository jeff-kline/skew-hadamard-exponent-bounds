// Each equal-weight slot uses conjugate words or two real words.
// The singletons are K+iQ and (1+i)(I+iQ) for p = 3 mod 8;
// for p = 7 mod 8 they are J+iQ and (1+i)K.
// After reserving these, Corollary 14(i) has one pair at every dyadic weight.
#include <algorithm>
#include <array>
#include <cstdlib>
#include <iostream>
#include <map>
#include <numeric>
#include <set>
#include <stdexcept>
#include <vector>
using V=std::array<int,7>;
int main(int argc,char**argv){
 if(argc<4 || argc>5)return 2;
 const int p=atoi(argv[1]),d=atoi(argv[2]),stop=atoi(argv[3]);
 // This bounded search is for the prime rows of the published table.
 if(p<3 || p>999 || p%4!=3 || d<1 || d>7 || stop<3 || stop>20)return 2;
 if((p-1)%(2*d) || (p-1)/(2*d)%2!=1 || (argc==5 && atoi(argv[4])<1))return 2;
 for(int factor=3;factor*factor<=p;factor+=2)if(p%factor==0)return 2;
 int gen=1;
 std::vector<int> log(p),sh(d);
 for(;gen<p;gen++){std::fill(log.begin(),log.end(),-1);int x=1,e=0;for(;log[x]<0;e++){log[x]=e;if(e<d)sh[e]=x;x=x*gen%p;}if(e==p-1)break;}
 for(int& x:log)if(x>=0)x%=2*d;else x=2*d;
 int counts[7][15][15]={};
 for(int c=0;c<d;c++)for(int x=0;x<p;x++)counts[c][log[x]][log[(x+sh[c])%p]]++;
 std::map<V,int> unique,real;
 for(int mask=0;mask<(1<<(2*d));mask++){
  int re[15]={},im[15]={};re[2*d]=1;
  for(int k=0;k<d;k++){int j=mask>>(2*k)&3;re[k]=re[k+d]=(j==0)-(j==1);im[k]=(j==2)-(j==3);im[k+d]=-im[k];}
  V a{};for(int c=0;c<d;c++){a[c]=1;for(int j=0;j<=2*d;j++)for(int k=0;k<=2*d;k++)a[c]+=counts[c][j][k]*(re[j]*re[k]+im[j]*im[k]);}
  unique.emplace(a,mask);
  bool is_real=true;for(int j=0;j<d;j++)if((mask>>(2*j))&2)is_real=false;
  if(is_real)real.emplace(a,mask);
 }
 using Pair=std::pair<int,int>;
 std::map<V,Pair> catalog;
 // For real masks the imaginary part of each correlation vanishes.
 // A conjugate pair also has zero total imaginary correlation.
 for(const auto &[a,m]:unique) {
  int bar=m;for(int j=0;j<d;j++)if((m>>(2*j))&2)bar^=1<<(2*j);
  V v=a;for(int &x:v)x*=2;catalog.emplace(v,Pair{m,bar});
 }
 for(const auto &[a,m]:real)for(const auto &[b,n]:real)if(m<=n){
  V v=a;for(int j=0;j<d;j++)v[j]+=b[j];catalog.emplace(v,Pair{m,n});
 }
 int common=0;for(auto &[a,pair]:catalog)for(int x:a)common=std::gcd(common,x);
 auto bin=[&](const V&a){int index=0;for(int t=0;t<d;t++)index=index*2+(a[t]&1);return index;};
 struct Digit{V a;Pair pair;int budget;};
 std::vector<Digit> by[128];
 for(const auto &[a,pair]:catalog){V v=a;for(int&x:v)x/=common;int sum=std::accumulate(v.begin(),v.end(),0);if(sum<0)throw std::logic_error("negative total");by[bin(v)].push_back({v,pair,sum});}
 for(auto &b:by)std::sort(b.begin(),b.end(),[](const Digit&a,const Digit&b){return a.budget>b.budget;});
 for(int s=3;s<=stop;s++){
  int levels=argc==5?std::min(s-1,atoi(argv[4])):s-1;
  int h=1<<s;
  int target=p%8==3 ? 2*h-p+3 : 2*h-3*p+5;
  if(target<0 || target%(2*common))continue;
  V root{};std::fill_n(root.begin(),d,target/(2*common));
  std::vector<std::set<V>> visited(s);std::vector<Pair> seq(s-1);int states=0;bool cap=false;
  // Sums of profile coordinates are nonnegative, even if a coordinate is negative.
  // Resolve the scalar budget for every remaining suffix before expanding vectors.
  int limit=std::accumulate(root.begin(),root.end(),0);
  std::set<int> costs;for(auto &bucket:by)for(auto &w:bucket)costs.insert(w.budget);
  std::vector<std::vector<bool>> possible(s,std::vector<bool>(limit+1));
  possible[levels][0]=true;
  for(int i=levels-1;i>=0;i--)for(int amount=0;amount<=limit;amount++){
    for(int cost:costs){if(cost>amount)break;
      if((amount-cost)%2==0 && possible[i+1][(amount-cost)/2]){possible[i][amount]=true;break;}}
  }
  auto search=[&](auto go,const V&r,int i)->bool{
   if(i==levels)return r==V{};
   if(i==levels-1){V raw=r;for(int &x:raw)x*=common;auto it=catalog.find(raw);if(it==catalog.end())return false;seq[i]=it->second;return true;}
   if(cap||!visited[i].insert(r).second)return false;
   if(++states>=120000){cap=true;return false;}
   int budget=std::accumulate(r.begin(),r.end(),0);
   for(const auto&w:by[bin(r)]){
    if(w.budget>budget || !possible[i+1][(budget-w.budget)/2])continue;
    V n{};for(int c=0;c<d;c++)n[c]=(r[c]-w.a[c])/2;
    seq[i]=w.pair;if(go(go,n,i+1))return true;
   }
   return false;
  };
  if(argc==5)for(int i=levels;i<s-1;++i)seq[i]=catalog.at(V{});
  bool ok=search(search,root,0);
  std::cout<<p<<" "<<d<<" "<<gen<<" "<<s<<" "<<(ok?"WITNESS":cap?"CAPPED":"EXHAUSTED")<<" "<<states;
  if(ok)for(auto [m,n]:seq)std::cout<<" "<<m<<" "<<n;
  std::cout<<std::endl;if(ok)break;
 }
}
