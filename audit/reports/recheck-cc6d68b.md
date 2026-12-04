# Cold re-check of the changed text at cc6d68b

Scope: `git diff 8abde84 cc6d68b -- paper/main.tex README.md prior-work.md`, checked against the whole paper at cc6d68b. Read-only, apart from this file. Scripts and outputs are in `<session scratchpad>/recheck-cc6d68b/` (`thm4check.rb`, `families.rb`, `primes.out`). Everything ran under Ruby 2.6 and pdfLaTeX; no Python was used.

Note: the main checkout has uncommitted edits made after cc6d68b (README, `paper/main.tex` "Limits of the search", PDF, and new untracked files). This report covers the commit only.

## Summary

| # | Location | Severity | Verdict |
|---|---|---|---|
| F1 | Bibliography, `ww72` | should-fix (high) | Wrong author: "W. D. Wallis". The author is Jennifer Wallis, i.e. J. Seberry. |
| F2 | §4, "with classes C_j … one of g,g^{-1} satisfies it" | verified; nit | The identity is right, exactly one of g, g^{-1} satisfies it, and the Theorem 4 Gram is (hq-1)I. "Changes the sign of r" holds under the standard convention, but the paper never fixes the sign of r. |
| F3 | §4, "R=\|r\| from the cyclotomic representation q=s^2+4r^2" | should-fix (low) | For a non-prime q the representation is not unique. At q=125 the identity holds only with R=1 from (s,r)=(11,1), not with R=5 from (5,5). The theorem now names prime powers explicitly, so the paper should say which representation it means. |
| F4 | §4, last sentence before §5 | nit | "The real words in Section 3 give the smaller exponents in Theorem 1" is now only half true: 829 is no longer in Theorem 1. |
| F5 | §5, "for p≥7" | verified; nit | Correct. The cut removed the only explanation of why p=3 is excluded. |
| F6 | §5, "No result in this paper uses her Theorem 2 …" | verified | Accurate. |
| F7 | Note after Thm 1, What-is-new, README, prior-work: counts and the Wallis–Whiteman claims | verified; nit | Counts agree everywhere. 1657 and 1753 are prime and ≡9 mod 16. The phrase "congruent to 9 modulo 16" is redundant in the class p≡5 mod 8. |
| F8 | Citations after the cuts | verified | No orphan keys. The `sy20` and `bs` citations are fully removed. The 13 `\cite` keys match the 13 `\bibitem`s one to one. |
| F9 | Bibliography links | verified; should-fix (low) for ds25 originals | The new DOIs and Wayback links resolve. The original ticmeet links fail TLS verification. The README links only to the originals. |
| F10 | Build | verified | A fresh clone at cc6d68b builds with `make paper` (exit 0). The PDF has 9 pages, with no undefined references and no overfull boxes. It is byte-identical to the committed PDF. |

## Findings

### F1. `ww72` author initials are wrong (should-fix, high)

The bibliography gives "W. D. Wallis and A. L. Whiteman, Some classes of Hadamard matrices with constant diagonal, Bull. Austral. Math. Soc. 7 (1972), 233–249."

- Crossref (`api.crossref.org/works/10.1017/S0004972700044993`) lists the authors as "Jennifer Wallis; Albert Leon Whiteman", Bull. Austral. Math. Soc. 7(2), 233–249, October 1972.
- The Cambridge Core landing page has `citation_author="Jennifer Wallis"` and `citation_author="Albert Leon Whiteman"`.

W. D. Wallis is a different person. This author is Jennifer (Seberry) Wallis, who appears elsewhere in the bibliography as "J. Seberry Wallis" (`sw`) and "J. Seberry" (`sk`). Change the entry to "J. Wallis and A. L. Whiteman" (or "J. Seberry Wallis and A. L. Whiteman", to match `sw`).

Optional: since Seberry 1978 p. 260 lists her own joint result, the phrase "listed by Seberry" is accurate. Some readers may want to know that she and "Wallis" are the same author.

The title, journal, volume, pages and DOI are correct. The Cambridge abstract gives the result as "skew-Hadamard matrices of order 8(4f+1) when f is odd and 8f+1 is a prime power". That is exactly 4(q+1) for q=8f+1≡9 (mod 16), so the paper's description of the family is accurate. At 829, 1657=8·207+1 (f odd) and 4f+1=829. At 877, 1753=8·219+1 and 4f+1=877.

### F2. Theorem 4 labelling sentence (verified; nit on "sign of r")

Algebra. Write Q for the quadratic-character matrix. Then N_0=Q−I and P=−Q−I, so N_0N_0^T=(q+1)I−J−2Q and PP^T=(q+1)I−J+2Q. The stated identity LL^T+RN_0N_0^T=(Rq+R+q)I−(R+1)J is therefore equivalent to LL^T=qI−J+2RQ. Assign the weights (1,a,b,c,c+R) to (L·inv, J, K, P, N_0). The off-diagonal terms vanish exactly when aq+b(q−4)=R+1+2c. With h=1+a+b+2c+R this is h=(q+1)a+(q−3)b, the displayed equation. The diagonal is then hq−1.

Numerics (`thm4check.rb`). Words are built exactly as in the 709/829 paragraph: L, N_0, P are +1 on C0∪C1, C0∪C2, C1∪C3, and their values at 0 are 0, −1, −1. Periodic autocorrelations are computed exactly over the additive group, for both g and g^{-1}. Fields tested:
- every prime q≡5 (mod 8) with q≤900 (39 primes, from 5 to 877, including 709 and 829);
- GF(125)=GF(5^3), built from a primitive cubic over F_5;
- GF(2197)=GF(13^3).

Results, all 41 fields:
- (a) For one of g, g^{-1}, LL^T has off-diagonal values −1±2R with the sign of χ(t), and the stated identity holds. R is the value from the proper representation: R=1 at 125, R=23 at 2197, R=11 at 709, R=5 at 829.
- (b) Exactly one of g, g^{-1} satisfies it, in all 41 fields. Which one varies: g^{-1} at 37, 61 and 125. A clean reason, which the paper could add in one line: let η∈C_1. The g^{-1} word is L'(x)=L(ηx). Multiplication by η is an additive automorphism, so L'L'^T at shift t equals LL^T at shift ηt, and χ(ηt)=−χ(t). Hence the coefficient of 2RQ changes sign.
- (c) With the satisfying choice, the full Theorem 4 substitution passes in every field. Here h=2^{u+2}, a=1, b=2v−1, c=(h−2−b−R)/2, with bignum weights up to h=2^{276}. All weights are integers, the weights sum to h, every nonzero shift is 0, and the zero shift is hq−1. Control: the other generator fails at nonzero shifts in every field. The 709 (g=355) and 829 (g=2) table rows also pass, so the printed g's are the right choices.

"Changes the sign of r". With ψ(g)=i, the good choice is always the one with Im J(ψ,ψ)=−2R (all 41 fields). Replacing g by g^{-1} conjugates J(ψ,ψ). So the statement is true under the usual convention that defines r through the Jacobi sum or the cyclotomic numbers. But the paper defines r only through q=s^2+4r^2, which fixes r up to sign, and it uses only R=|r|. A reader therefore cannot check "changes the sign of r" from the paper. Suggestions: drop that clause (the identity criterion carries the content), or add the one-line η argument above.

Theorem statement wording ("Let q≡5 (mod 8) be a prime power, and put m=(q−3)/2 …"): correct. m=4k+1 is odd, so ord_m(2) is defined. The q=5 special case (m=1) is handled. 2^u≥m+1=(q−1)/2 holds, as the proof uses. Minor and optional: the order "J,K,P,N_0" ↔ "(a,b,c,c+R)" assignment is only implicit; "with weights a, b, c, c+R respectively" would make it explicit.

### F3. R for non-prime q (should-fix, low)

q=125 has two odd-s representations: (11,1) and (5,5). The identity holds only for R=1. With R=5 it fails for both g and g^{-1}, which would contradict "one of g, g^{-1} satisfies it". Likewise q=2197 has (9,23) and (39,13), and only R=23 works. The paper says "the cyclotomic representation" and "Here R is odd", but both candidate R's are odd. Now that Theorem 4 explicitly covers prime powers, the paper should state which representation it means: s≡1 (mod 4) with p∤s for q=p^α. Alternatively, define R as the value that makes the identity hold. The Theorem 4 proof itself needs only that R is odd and R<√q, which holds either way.

### F4. Section 4, final sentence (nit)

"The real words in Section 3 give the smaller exponents in Theorem 1." The 709/829 table gives 2^{18} and 2^{17}. Section 3 gives 709 at exponent 11 (in Theorem 1) and 829 at exponent 14 (now a check row, not in Theorem 1). Suggested: "The real words in Section 3 give smaller exponents: 11 at 709 (Theorem 1) and 14 at 829 (a check row)."

### F5. "This gives the conclusion of her Theorem 2 for p≥7" (verified; nit)

Seberry 1978 Theorem 2 (printed pp. 263–264, page images s78q-09/10) states: q≡5 (mod 8) a prime power, p=(q+1)/2 a prime, and "a skew-Hadamard matrix of order 2^t p where t ≥ [2 log_2(p−2)]".
- At p=3 (q=5) the bound is t≥0, so the stated conclusion would assert skew Hadamard matrices of orders 3 and 6, which is false. Excluding p=3 is therefore necessary.
- The next admissible p is 7 (q=13). For p≥7, [2 log_2(p−2)]≥4≥2 with either floor or ceiling, so Szekeres' order 4p and doubling cover every t in her range.
- The only p<7 in her class is p=3, since p=5 would need q=9≢5 (mod 8). So "p≥7" is exact.

The statement is right. The cut removed the sentence that explained why p=3 is excluded, so a reader may now wonder. Optional fix: add "(at p=3 her bound allows t=0)".

### F6. "No result in this paper uses her Theorem 2 or its proof …" (verified)

Our Theorem 2 covers prime powers p=8k+3 with blocks from the field of order p. Her Theorem 2 covers primes p≡3 (mod 4) with 2p−1 a prime power, using G, S from the field of order q=2p−1. The distinction as worded is accurate. The intro's new phrase "notes a defect in the printed proof of her Theorem 2, which no result here uses" matches Section 5.

### F7. Counts and the Wallis–Whiteman statements (verified; nit)

- 1657 and 1753 are prime, and both are ≡9 (mod 16). 4(1657+1)=8·829 and 4(1753+1)=8·877, so the exponent is 3.
- p≡5 (mod 8) ⇔ 2p−1≡9 (mod 16): if p=8k+5 then 2p−1=16k+9, and conversely 2p≡10 (mod 16) gives p≡5 (mod 8). So inside "the class congruent to 5 modulo 8", the words "congruent to 9 modulo 16" add nothing. "when 2p−1 is a prime power" suffices (nit; the paper and README use the same wording, so it is harmless). 829≡877≡5 (mod 8).
- Screen (`families.rb`) at the twelve odd parts, for exponents 2 up to (ours−1), against Paley I, Szekeres 2(q+1) with q≡5 (mod 8), and Wallis–Whiteman 4(q+1). The only hits are WW at exponent 3 for 829 and 877. 709 and 733, the other rows ≡5 (mod 8), have 2p−1=1417=13·109 and 1465=5·293, which are not prime powers. This agrees with "none gives a smaller exponent" for the nine rows, though it covers only these three families.
- Counts: abstract "nine", intro "nine", Theorem 1 "nine orders", 9 table rows, What-is-new "The nine exponents", README "nine" ×2 with a 9-row table, prior-work "nine reported comparisons". "Twelve odd parts named here" means 9 + {761, 829, 877}, and the README says "twelve odd parts named above", which is consistent. The 128 orders: Σ(e−1) over the twelve exponents (10,7,16,11,12,10,11,12,11,14,14,12) = 128. "Twelve odd parts from 311 to 877" is consistent. No stale "eleven" remains in the paper, README or prior-work.md.
- Nits:
  - prior-work.md still opens "The twelve comparisons use …". That is defensible (twelve odd parts were compared) but reads oddly next to "nine reported comparisons".
  - The note after Theorem 1 sets "the catalogue gives exponent 2 at 761" beside "the 2025 census lists 4p as undecided at all twelve". The dates (2025 vs November 2026) reconcile them, but the removed clause "at 761 the census predates the catalogue" made that explicit.

### F8. Orphans after the cuts (verified)

The cited keys {cp, cr, dgs, ds25, li, rs, sk, sm10, sw, sy92, sz69, update, ww72} equal the bibitem keys. `sy20`, `bs`, "Blatt", "2020 book" and "Theorem 11.10" no longer appear anywhere in main.tex. In Section 5, "as do Seberry and Yamada beside their Theorem 7.4 [sy92, p. 497]" still reads correctly after the cut. Seberry 1978 now runs to pp. 255–275, confirmed: printed page 275 is the last page (end of the references and the author's address).

### F9. Links (curl -sIL, no -k)

- `https://doi.org/10.1017/S0004972700044993` → 301 → Cambridge Core article page, 200. Metadata as in F1.
- `https://doi.org/10.1007/s12095-010-0036-9` → 302 → link.springer.com, 200. Crossref: Seberry and Mitrouli, "Some remarks on Hadamard matrices", Cryptogr. Commun. 2(2), 293–306, 2010. Matches.
- The sm10 "accepted manuscript" (uow CCDS-56.pdf) → 200 application/pdf. It is the Editorial Manager draft "CCDS-56R3" and contains "Note added in proof. Warwick de Launey [6] indicated …", so the pinpoint citation is supported. Nit: it is labelled an R3 manuscript draft; "author manuscript" would be the safer label unless acceptance of R3 is known.
- The ds25 Wayback abstract book (…/20260520063423/…) → 200 application/pdf, 76 pages. PDF page 29 is printed p. 24 with the Đoković–Seberry abstract. The Wayback census manuscript (…/20260520074638/…) → 200 application/pdf.
- The original `us.ticmeet.com` links fail as of this check: "SSL: no alternative certificate subject name matches target host name 'us.ticmeet.com'". The paper now puts an archived copy beside each, which is good. The README's Earlier-work bullet links only the two originals (should-fix, low: add the archived copies there too). Nit: the archived abstract-book link drops `#page=29`.
- Seberry 1978 PDF (uow 066_1978.pdf) → 200.

### F10. Build (verified)

Fresh `git clone` into `<session scratchpad>/recheck`, then `git checkout cc6d68b` and `make paper`. The build exits 0. That target fails on "undefined references/citations" and "Overfull" in the log, so neither occurred. A separate two-pass build with the same environment shows no LaTeX warnings, undefined references or overfull/underfull boxes in its log. `pdfinfo` reports 9 pages, and the rebuilt PDF is byte-identical to the committed `paper/main.pdf` at cc6d68b.

## Summary

- One real defect: the new `ww72` entry names the wrong author ("W. D. Wallis"; Crossref and Cambridge say Jennifer Wallis, i.e. J. Seberry). Fix before release.
- The new Theorem 4 labelling sentence is mathematically correct. Checked exactly at 39 primes plus GF(125) and GF(2197): exactly one of g, g^{-1} satisfies the identity, and that choice gives Gram (hq−1)I. The printed g's for 709 and 829 are the right choices. Two clarifications are recommended: say which q=s^2+4r^2 representation gives R for prime powers (at 125 only R=1 works, not R=5), and either justify "changes the sign of r" or drop it.
- "For p≥7" in Section 5 is exact (p=3 makes her bound t≥0), but its explanation was cut.
- Counts (nine, twelve, 128) agree across the abstract, intro, theorem, README and prior-work. The congruence and primality claims for 829 and 877 check out. No orphan citations remain. New links resolve; the original ticmeet links fail TLS, and the README lacks the archived copies.
- The build is clean, 9 pages, and reproduces the committed PDF byte for byte.
