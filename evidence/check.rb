# Integer verification for the paper. Ruby standard library only.
require 'prime'

def design(t, type)
  if type == :A
    [1,1] + (0..t-2).flat_map { |i| [2**i,2**i] }
  else
    [1,1,2] + (0..t-3).flat_map { |i| [2**i,3*2**i] }
  end
end

def quadratic(p, e, a, b, c, type)
  raise 'field' unless p.prime? && p%4 == 3
  h = 2**(e-1)
  weights = [1,a,b,c+1,c]
  raise 'row norm' unless weights.sum == h
  j = (p-5) + 2*p*a + 2*(p-4)*b - 2*(2*c+1)
  iq = -4 + 4*(c+1) - 4*c
  raise 'off-diagonal coefficients' unless j.zero? && iq.zero?
  source = design(e-1,type)
  remaining = weights.dup
  groups = weights.map { [] }
  source.sort.reverse_each do |piece|
    k = remaining.index(remaining.max)
    raise 'insufficient capacity' if remaining[k] < piece
    remaining[k] -= piece
    groups[k] << piece
  end
  raise 'design partition' unless groups.map(&:sum) == weights && groups.flatten.sort == source.sort
  puts "#{p}(#{e})  N=#{p*2**e}  quadratic identities and design #{type} verified"
  groups.each_with_index { |pieces,k| puts "  #{weights[k]} = #{pieces.join('+')}" }
end

def quartic(p, d, g, t, masks)
  e = t+1
  raise 'field or pair count' unless p.prime? && p%4 == 3 && masks.size == 2*(t-1)
  logs = Array.new(p)
  x = 1
  (p-1).times do |j|
    raise 'primitive element' if logs[x]
    logs[x] = j
    x = g*x%p
  end
  raise 'conjugate classes' unless x==1 && (p-1)%(2*d)==0 && logs[p-1]%(2*d)==d
  chi = Array.new(p,-1)
  (1...p).each { |y| chi[y*y%p]=1 }
  chi[0]=0
  k = p.times.map { |y| y.zero? ? -1 : 1 }
  rows = if p%8 == 7
           [chi.map { |v| Complex(1,v) }, k.map { |v| (1+1i)*v }]
         else
           [k.zip(chi).map { |a,b| Complex(a,b) },
            p.times.map { |y| (1+1i)*Complex(y.zero? ? 1 : 0,chi[y]) }]
         end
  weights=[1,1]
  masks.each_slice(2).with_index do |pair,j|
    words = pair.map do |mask|
      raise 'mask' unless (0...4**d).cover?(mask)
      word = logs.map do |a|
        next 1 unless a
        z = [1,-1,1i,-1i][(mask>>(2*(a%d)))&3]
        a%(2*d)<d ? z : z.conj
      end
      raise 'Hermitian' unless word.each_with_index.all? { |z,y| z.conj==word[-y] }
      word
    end
    conjugates = words[0].zip(words[1]).all? { |a,b| a.conj==b }
    raise 'pair' unless conjugates || words.flatten.all? { |z| z.imag.zero? }
    words.each { |w| rows << w.map { |z| (1+1i)*z }; weights << 2**j }
  end
  raise 'slots' unless weights.sort == design(t,:A).sort
  totals=Array.new(p,0)
  rows.zip(weights).each do |row,weight|
    re=row.map(&:real)*2
    im=row.map(&:imag)*2
    p.times do |s|
      a=b=0
      p.times do |y|
        a += re[y]*re[y+s]+im[y]*im[y+s]
        b += im[y]*re[y+s]-re[y]*im[y+s]
      end
      totals[s] += weight*Complex(a,b)
    end
  end
  raise 'Gram' unless totals == [p*2**e-1]+[0]*(p-1)
  puts "#{p}(#{e})  N=#{p*2**e}  all #{p} shifts and #{weights.size} design slots verified"
end

quadratic(347,16,65,29,16336,:A)
quartic_cases=File.readlines(File.join(__dir__,'words-witnesses.tsv')).map { |r| r.split.map(&:to_i) }
raise 'table rows' unless quartic_cases.map { |p,d,g,t,*m| [p,t+1] } == [[311,10],[491,11],[643,12],[659,10],[739,11]]
quartic_cases.each { |p,d,g,t,*m| quartic(p,d,g,t,m) }
quadratic(509203,38,131718,138192,68719341780,:B)

require_relative "seberry"
require_relative "real-words"
