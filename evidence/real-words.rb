require 'prime'
# The exceptional word splits the power-of-two cyclotomic classes into two halves.
File.readlines(File.join(__dir__, 'real-words.tsv')).reject { |s| s.start_with?('#') || s.strip.empty? }.each do |line|
  p,d,g,e,period,single,*pairs = line.split.map { |x| Integer(x) }
  raise 'field or design slots' unless p.prime? && pairs.size == 2*(e-1)
  raise %q{core period} unless period == ((p-1) & -(p-1))
  logs = Array.new(p)
  (p-1).times do |j|
    x = g.pow(j,p)
    raise 'generator' if logs[x]
    logs[x] = j
  end
  l = logs.map { |j| j.nil? ? 0 : (j%period < period/2 ? 1 : -1) }
  raise 'exceptional parity' unless p.times.all? { |x| l[x] == -l[-x] }
  weights = Hash.new(0)
  weights[single] = 1
  pairs.each_slice(2).with_index { |pair,j| pair.each { |m| weights[m] += 2**j } }
  raise 'weight sum' unless weights.values.sum == 2**e-1
  terms = [[l,1]]
  weights.each do |m,weight|
    raise 'mask' unless (0...2**d).cover?(m)
    word = logs.map { |j| j && m[j%d]==1 ? -1 : 1 }
    raise 'full block symmetry' unless p.times.all? { |x| word[x] == word[-x] }
    terms << [word,weight]
  end
  totals = Array.new(p,0)
  terms.each do |word,weight|
    doubled = word*2
    p.times do |t|
      sum=0
      p.times { |x| sum += word[x]*doubled[x+t] }
      totals[t] += weight*sum
    end
  end
  raise 'real Gram' unless totals == [p*2**e-1]+[0]*(p-1)
  puts "#{p}(#{e})  N=#{p*2**e}  real-word certificate at all #{p} shifts verified"
end
