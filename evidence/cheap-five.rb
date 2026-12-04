# Exact arithmetic and source weights for the Paley five-block substitution.
# Cati--Pasechnik v2 Table 5, printed page 19: every displayed prime 3 mod 8.
# Other primes 3 mod 8 below 1000 have the omitted exponent 2.
TABLE = {107=>10, 179=>8, 251=>6, 283=>11, 347=>18, 419=>4, 443=>6,
         491=>46, 523=>7, 571=>3, 643=>47, 659=>800516, 739=>107, 787=>5,
         859=>3, 883=>7, 907=>5, 947=>6, 971=>6}.freeze

def source_types(s)
  {
    '14(i)' => [1,1] + (0..s-2).flat_map { |j| [2**j,2**j] },
    '14(ii)' => [1,1,2] + (0..s-3).flat_map { |j| [2**j,3*2**j] }
  }
end

# A successful descending fit supplies an explicit witness. A failed greedy
# fit alone would say nothing about existence of alternative partitions.
def partition(coins, weights)
  remaining = weights.dup
  groups = Array.new(weights.length) { [] }
  coins.sort.reverse_each do |value|
    i = remaining.each_index.max_by { |j| remaining[j] }
    return nil if value > remaining[i]
    groups[i] << value
    remaining[i] -= value
  end
  raise 'incomplete or inconsistent partition' unless groups.map(&:sum)==weights &&
      groups.flatten.sort == coins.sort && remaining.all?(&:zero?)
  groups
end

def bound(p, benchmark)
  first_arith = nil
  (4..[benchmark-1,20].min).each do |e|
    s=e-1
    h=2**s
    (0..h/(p+1)).each do |a|
      b, rest = (h - (p-3)/2 - a*(p+1)).divmod(p-3)
      next if b<0 || !rest.zero? || (a+b).odd?
      c=(h-2-a-b)/2
      next if c<0
      first_arith ||= e
      weights=[1,a,b,c+1,c]
      raise 'imaginary coefficient' unless -4+4*(weights[3]-weights[4])==0
      raise 'real coefficient' unless p-5+2*p*a+2*(p-4)*b-2*(2*c+1)==0
      raise 'row norm' unless 2*p*weights.sum-1==p*(2**e)-1
      source_types(s).each do |source,coins|
        groups=partition(coins,weights)
        next unless groups
        raise 'a lower arithmetic candidate needs partition review' unless e==first_arith
        return [e,source,weights,groups]
      end
    end
  end
  raise 'unresolved arithmetic candidate' if first_arith
  nil
end

TABLE.each do |p,old|
  witness=bound(p,old)
  if witness
    e,source,weights,groups=witness
    puts "p=#{p} table=#{old} exponent=#{e} order=#{p*(2**e)} Corollary=#{source} weights=#{weights.inspect}"
    puts "  groups=#{groups.inspect}"
  else
    raise 'incomplete scan for this bound' if old>21
    puts "p=#{p} table=#{old} no smaller five-block scalar solution"
  end
end
