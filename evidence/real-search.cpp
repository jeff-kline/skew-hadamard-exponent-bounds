// Symmetric binary words on multiplicative cosets for the Seberry skew core.
#include <algorithm>
#include <cstdlib>
#include <array>
#include <iostream>
#include <map>
#include <numeric>
#include <set>
#include <stdexcept>
#include <vector>
using V=std::array<int,8>;
int main(int argc,char**argv){
 if(argc != 6)return 2;
 const int p=atoi(argv[1]),d=atoi(argv[2]),stop=atoi(argv[3]),period=atoi(argv[5]);
 if(p<5 || p>999)return 2;
 for(int j=2;j*j<=p;j++)if(p%j==0)return 2;
 if(d<2 || d>8 || (p-1)%(2*d) || d%2 || period<2 || period%2 || (p-1)%period || ((p-1)/period)%2!=1 || d%(period/2) || stop<3 || stop>24 || atoi(argv[4])<1)return 2;
 int gen=1;
 std::vector<int> log(p),sh(d);
 for(;gen<p;gen++){std::fill(log.begin(),log.end(),-1);int x=1,e=0;for(;log[x]<0;e++){log[x]=e;if(e<d)sh[e]=x;x=x*gen%p;}if(e==p-1)break;}
 if(gen==p)return 2;
 V hole{};
 for(int j=0;j<d;j++)for(int x=0;x<p;x++){
     int y=(x+sh[j])%p;
     if(x && y)hole[j]+=(log[x]%period<period/2?1:-1)*(log[y]%period<period/2?1:-1);
 }
 std::map<V,int> real;
 int counts[8][9][9]={};
 for(int j=0;j<d;j++)for(int x=0;x<p;x++){int y=(x+sh[j])%p;counts[j][x?log[x]%d:d][y?log[y]%d:d]++;}
 for(int mask=0;mask<(1<<d);mask++){
     int w[9];w[d]=1;for(int i=0;i<d;i++)w[i]=(mask>>i&1)?-1:1;
     V a{};for(int j=0;j<d;j++){a[j]=1;for(int t=0;t<=d;t++)for(int u=0;u<=d;u++)a[j]+=w[t]*w[u]*counts[j][t][u];}
     real.emplace(a,mask);
 }
 using Pair=std::pair<int,int>;
 std::map<V,Pair> catalog;
 for(const auto &[a,m]:real)
for(const auto &[b,n]:real)if(m<=n){
  V v=a;for(int j=0;j<d;j++)v[j]+=b[j];catalog.emplace(v,Pair{m,n});
 }
 int common=0;for(auto &[a,pair]:catalog)for(int x:a)common=std::gcd(common,x);
 auto bin=[&](const V&a){int index=0;for(int t=0;t<d;t++)index=index*2+(a[t]&1);return index;};
 struct Digit{V a;Pair pair;int budget;};
 std::vector<Digit> by[256];
 for(const auto &[a,pair]:catalog){V v=a;for(int&x:v)x/=common;int sum=std::accumulate(v.begin(),v.end(),0);if(sum<0)throw std::logic_error("negative total");by[bin(v)].push_back({v,pair,sum});}
 for(auto &b:by)std::sort(b.begin(),b.end(),[](const Digit&a,const Digit&b){return a.budget>b.budget;});
 for(int s=3;s<=stop;s++){
  int levels=std::min(s-1,atoi(argv[4]));
   int h=1<<s;
 for(auto &[one,m0]:real){
  V root{}; bool valid=true;
  for(int j=0;j<d;j++){int r=h-1-hole[j]-one[j];if(r%common){valid=false;break;}root[j]=r/common;}
  if(!valid || std::accumulate(root.begin(),root.end(),0)<0)continue;
  std::vector
<std::set<V>> visited(s);std::vector<Pair> seq(s-1);int states=0;bool cap=false;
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
   if(++states>=1500){cap=true;return false;}
   int budget=std::accumulate(r.begin(),r.end(),0);
   for(const auto&w:by[bin(r)]){
    if(w.budget>budget || !possible[i+1][(budget-w.budget)/2])continue;
    V n{};for(int c=0;c<d;c++)n[c]=(r[c]-w.a[c])/2;
    seq[i]=w.pair;if(go(go,n,i+1))return true;
   }
   return false;
  };
  for(int i=levels;i<s-1;++i)seq[i]=catalog.at(V{});
  bool ok=search(search,root,0);
  std::cout<<p<<" "<<d<<" "<<gen<<" "<<s<<" "<<(ok?"WITNESS":cap?"CAPPED":"EXHAUSTED")<<" "<<states<<" "<<m0;
  if(ok)for(auto [m,n]:seq)std::cout<<" "<<m<<" "<<n;
  std::cout<<std::endl;if(ok)return 0;
 }
 }
}
