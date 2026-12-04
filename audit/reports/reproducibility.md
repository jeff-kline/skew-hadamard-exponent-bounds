# Reproducibility audit, commit 927efa2

Fresh clone in the scratchpad (`.../scratchpad/repro-audit/clone`); no tracked file edited. macOS, pdfTeX 3.141592653-2.6-1.40.22 (TeX Live 2021 MacPorts), Ruby system install, Apple c++.

## 1. make verify / make paper
- `make verify`: 10.2 s; `cmp` passed, "check.txt reproduced". Byte-identical.
- `make paper`: 1.6 s, exit 0, no undefined refs/citations, no Overfull. Rebuilt `paper/main.pdf` is **byte-identical** to the committed PDF (cmp, and `git status` clean afterwards). Fixed SOURCE_DATE_EPOCH works. Note: identity depends on TeX Live 2021 pdfTeX 1.40.22; a different TeX Live may differ (see nit N2).

## 2. Does check.rb check what the README claims?
Verified by reading evidence/check.rb, seberry.rb, real-words.rb. check.txt is generated (by `ruby evidence/check.rb`, enforced by cmp in Makefile), not hand-written.
- Five mask-based examples (311, 491, 643, 659, 739): masks read from words-witnesses.tsv, words rebuilt from masks, Hermitian and conjugate-pair checks, weights multiset compared with design(t,:A), then the full weighted Gram at all p shifts in exact Gaussian-integer arithmetic (`totals == [pN-1, 0, ...]`). Matches the claim. The row list (p, e) is hard-asserted against the expected five.
- 347 and 509203: `quadratic()` does NOT compute a Gram. It checks that the weights sum to 2^(e-1), that two hard-coded linear coefficient identities (j, iq) vanish, and that the design (type A or B) partitions greedily into the five weights. These identities are the paper's symbolic derivation and are trusted, not recomputed from the field (a Gram at p=509203 is infeasible anyway). README says "checks ... symbolically", which is accurate. Also trusted: the published designs A/B (the weight lists in `design`) and the conference-matrix step, as README states. Hand-coded: design() formulas; the coefficient formulas j, iq (which carry the theory; a paper typo would be caught only if the code were derived independently).
- Six real-word certificates (real-words.rb, rows in real-words.tsv): words rebuilt from masks, symmetry checks, weight sum check, full integer real Gram at all p shifts. Matches. Weak spot: unlike the quartic case it checks only `weights.values.sum == 2^e-1`, not that the slot multiset equals the design's; the structure (one singleton weight 1, pairs 2^j) is fixed by the code, so this is adequate but less strict.
- Two alternative quartic certificates (709 e=18, 829 e=17, seberry.rb): words built from the generator, full integer Gram at every shift, design A partition. Matches. Parameters (g, gap, a, b, c) are hard-coded in seberry.rb, not read from a file; fine since they are inputs verified by the Gram.
- Output lines for 709(18)/829(17) are labelled "type A partition verified", fine.

## 3. Search commands
- `ruby evidence/cheap-five.rb`: 0.17 s. Prints improvements at 347 (exp 16), 491 (18), 643 (18), 659 (19), 739 (16) and "no smaller five-block scalar solution" for others. 347 weights/groups equal those in check.txt. Note the 491/643/659/739 values (18, 18, 19, 16) are the five-block scalar exponents, weaker than the table's 11, 12, 10, 11 from word searches; the README does not say what this script's output means (N1).
- Compiled `words-search.cpp` (-O3, 4.2 s) and `real-search.cpp` (-O2, 2.4 s), no warnings shown.
- `build/skew-exponent-real 337 8 7 4 16`: ~1 s, finished (ran under perl alarm 300). Several EXHAUSTED lines, then `337 8 10 7 WITNESS 920 149 117 224 142 169 38 226 51 105 85 170 85 170`; this equals the stored row in real-words.tsv (generator 10, exponent 7, period 16, singleton 149, pairs ...). Match.
- `build/skew-exponent-words 311 5 9`: ~0.4 s, `311 5 17 9 WITNESS 863 167 246 324 336 352 368 22 23 740 948 183 230 88 92 750 955`; equals the stored words-witnesses.tsv row (the leading 863 is a search counter not in the file). Match.
- Not run (as instructed): the other longer searches. Not completed: none (nothing hit the limit). Note `timeout` is not installed on this macOS; perl alarm used.

## 4. Repo hygiene
- README paths and file names all exist (paper/main.pdf, main.tex, prior-work.md, evidence/*.cpp/.rb/.tsv, LICENSE); commands in the Makefile match README (`make verify`, `make paper`). Search commands run as written.
- .gitignore: /build/ and /paper aux/log/out; appropriate (main.pdf is tracked on purpose).
- LICENSE: 674 lines, sha1 identical to canonical gnu.org gpl-3.0.txt. README says GPL-3.0-only.
- Commit metadata: all 8 commits have author and committer `Jeffery Kline 2778446+jeff-kline@users.noreply.github.com`; no other address. Commit bodies contain only `Co-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>` lines. No tags. Tracked-file grep for emails, /Users paths, keys, tokens: nothing. PDF metadata: Author "Jeffery Kline", Producer pdfTeX, no local paths.
- Largest tracked file: main.pdf 262 KB. No data blobs.

## Findings
- Blockers: none.
- Should-fix: none.
- Nits:
  - N1. README never says what `evidence/cheap-five.rb` output means (it reports the five-block scalar exponents, which for 491, 643, 659, 739 are weaker than the paper's table values). A reader may think it contradicts the table. One sentence would help.
  - N2. Byte-identical PDF is only expected with the same pdfTeX/TeX Live; README could state the toolchain used (TeX Live 2021, pdfTeX 1.40.22) and that `make verify` is the authoritative check.
  - N3. README should note the search runtimes (the two commands tried take about 1 s and 0.4 s; the others were not timed here) and that the leading number before WITNESS is a counter, not part of the stored masks.
  - N4. real-words.rb checks only the sum of slot weights rather than the multiset against design(e,:A) as the quartic checker does; harmless given the construction, but a stricter assertion would match the README's "all OD slots" claim exactly for the real words.
  - N5. README says `mkdir -p build` only before the C++ compile; running the commands from the clean clone works as written.
