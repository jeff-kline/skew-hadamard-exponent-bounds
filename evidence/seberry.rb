# Direct finite checks for the real substitution in Seberry's Theorem 3.
require 'prime'
[[709, 355, 11, 18, 231, 139, 130881],
 [829, 2, 5, 17, 141, 17, 65454]].each do |q, g, gap, exponent, a, b, c|
  h = 2**exponent
  weights = [1, a, b, c, c + gap]
  raise 'weights' unless weights.sum == h && (q+1)*a + (q-3)*b == h
  raise 'quartic parameter' unless q.prime? && Integer.sqrt(q-4*gap**2)**2 == q-4*gap**2
  residues = Array.new(q)
  (q-1).times do |j|
    x = g.pow(j,q)
    raise 'repeated power' if residues[x]
    residues[x] = j%4
  end
  l = residues.map { |s| s.nil? ? 0 : (s < 2 ? 1 : -1) }
  n = residues.map { |s| s && s.even? ? 1 : -1 }
  p = residues.map { |s| s && s.odd? ? 1 : -1 }
  raise 'symmetry' unless q.times.all? { |x| l[x] == -l[-x] && n[x] == n[-x] && p[x] == p[-x] }
  words = [l, [1]*q, [-1]+[1]*(q-1), p, n]
  q.times do |t|
    value = words.zip(weights).sum do |word,weight|
      weight * q.times.sum { |x| word[x]*word[(x+t)%q] }
    end
    raise "Gram at shift #{t}" unless value == (t.zero? ? q*h-1 : 0)
  end
  bins = weights.dup
  pieces = [1,1] + (0..exponent-2).flat_map { |j| [2**j,2**j] }
  pieces.sort.reverse_each do |size|
    k = bins.index(bins.max)
    raise 'design capacity' if bins[k] < size
    bins[k] -= size
  end
  raise 'unfinished design' unless bins.all?(&:zero?)
  puts "#{q}(#{exponent})  N=#{q*h}  all #{q} shifts and type A partition verified"
end
