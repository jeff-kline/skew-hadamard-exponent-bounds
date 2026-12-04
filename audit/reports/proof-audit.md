# Cold proof audit: paper/main.tex (commit 927efa2)

Auditor stance: read-only, adversarial. Every check below was done independently of
`evidence/` code: scans were read as images, and the certificates were rebuilt from
the paper's text alone in new Ruby scripts (kept in the session scratchpad
`auditscripts/a1.rb` … `a7.rb`, not in the repo). No Python was run.

Line numbers refer to `paper/main.tex`.

## Verdict summary

- **Seberry 1978 Theorem 2 gap (Section 5): CONFIRMED.** I also found a stronger obstruction, and it holds for every alternative reading I tried.
- **Szekeres Theorem 6 (p. 277): VERIFIED** from the e-periodica scan.
- **No result in the paper depends on Seberry's Theorem 2 or its printed proof.**
- **All Theorem 1 rows, Theorems 2, 3 and 4, and the 659 inequality: VERIFIED.** No blocker found.
- **Should-fix items (4):**
  - Theorem 4 does not say that the primitive root's orientation matters. Exactly half of the generators fail.
  - Section 5 never says outright that the gap leaves this paper untouched.
  - Theorem numbers collide with Seberry's ("Theorem 2" and "Theorem 3" each name two different results).
  - The printed statement of Seberry's Theorem 2 is false at p=3, but the paper only implies this.

---

## PRIORITY 1: Seberry's Theorem 2 and Section 5

### 1a. Statement and printed substitution (Section 5, lines 527–552). Verdict: CONFIRMED

**What her paper actually says.** Read from the scans s78q-08 (p. 262), s78q-09 (p. 263), s78hi-10 (p. 264) and s78hi-11 (p. 265).

- **Preliminaries, p. 262.**
  - J is the all-ones matrix and K = J − 2I.
  - "I + G and S" are symmetric ±1 circulants of order (q+1)/2, for a prime power q ≡ 1 (mod 4), with GG^T + SS^T = qI. So G has zero diagonal.
  - Q is the quadratic-residue core: QQ^T = qI − J, QJ = JQ = 0, and Q^T = (−1)^{(q−1)/2} Q.
  - R is the back-diagonal matrix.
- **Theorem 2 statement, pp. 263–264.** "Let q ≡ 5 (mod 8) be a prime power and p = ½(q+1) be a prime. Then there is a skew-Hadamard matrix of order 2^t p where t ≥ [2 log₂(p−2)]."
- **Proof, p. 264.**
  - It uses G and S of order p with GG^T + SS^T = qI_p, and B = (I+Q)R with Q of order p.
  - It states BB^T = (p+1)I − J, BJ = JB = J, and AB^T = BA^T for circulant A.
  - Equation (1): a(p+1) + b(p−3) = 2^t.
  - The design has type (1, 1, a, b, 2^t−2−a−b) in order 2^t, and the variables are replaced by G, S, J, K, B in that order.
  - The proof then claims a W(2^t p, 2^t p − 1), applies Delsarte–Goethals–Seidel, and ends with "skew-Hadamard matrix of the required order" (top of p. 265).

**The paper identifies her construction correctly.**
- **Blocks:** G, S, J, K, B match.
- **Slot weights:** 1, 1, a, b, h−2−a−b match.
- **Gram identities:** BB^T = (p+1)I − J, and the identity "GG^T + SS^T = qI" matches.
- **Equation:** the coin equation matches.
- **Class:** p = (q+1)/2 with q ≡ 5 (mod 8) gives p ≡ 3 (mod 4), as line 549 states.

**Re-derivation.** Put h = 2^t and c = h−2−a−b.
- Each block's contribution:
  - JJ^T = pJ.
  - KK^T = (J−2I)² = (p−4)J + 4I.
  - c·BB^T = c(p+1)I − cJ.
- The coefficient of J is pa + (p−4)b − (h−2−a−b) = (p+1)a + (p−3)b − h + 2. This matches line 546.
- Under (1) the coefficient equals **+2**, so the Gram is (hp−1)I + 2(J−I). The diagonal is consistent at hp − 1, but the off-diagonal is 2J.

**Numerical reproduction (a7.rb).**
- I brute-forced actual symmetric circulants G and S with GG^T + SS^T = qI.
- I ran her exact substitution at p=7 (q=13, h=16, (a,b,c) = (1,2,11)) and at p=19 (q=37, h=512, (4,27,479)).
- In both cases every off-diagonal Gram entry equals 2. **The printed construction does not give a weighing matrix.**

**Mod-4 claim (lines 549–552): correct.**
- For p ≡ 3 (mod 4), both p+1 and p−3 are ≡ 0 (mod 4).
- Vanishing would need (p+1)a + (p−3)b = h−2, and h−2 ≡ 2 (mod 4) when 4 | h.

**Charitable repairs I tried. All fail, so the gap claim is not overstated.**

1. *Fixing a typo in (1) to read (p+1)a + (p−3)b = 2^t − 2.* This is the paper's mod-4 contradiction. At t = 1 the order 2p ≡ 2 (mod 4) cannot be skew.
2. *Reassigning J, K, B among the non-unit slots.* Each of the three blocks has J-coefficient ≡ −1 (mod 4): p, p−4 and −1 respectively. Any weighting of total h−2 therefore gives a J-coefficient ≡ −(h−2) ≡ 2 (mod 4) ≠ 0.
3. *Any ±1 fillers at all (a stronger obstruction than the paper's).*
   - Keep G and S in the two unit slots and put arbitrary ±1 matrices A_i of order p, with weights summing to h−2, in the other slots.
   - Apply 1^T(·)1 to the required identity. For any ±1 matrix of odd order p, 1^T AA^T 1 = Σ(column sums)² ≡ p (mod 8), because every column sum is odd.
   - The required total is p²(h−2). So p(h−2) ≡ p²(h−2) (mod 8), that is, p(p−1)(h−2) ≡ 0 (mod 8).
   - For p ≡ 3 (mod 4) and 4 | h the left side is ≡ 4 (mod 8). **No choice of ±1 blocks repairs the construction, for any dyadic h.**
4. *Replacing the pair G, S by one zero-diagonal unit block QR.*
   - The scalar equation then becomes exactly (p+1)a + (p−3)b = h, which is her (1). So this is the natural "intended" reading.
   - But QR and B = (I+Q)R are both back-circulant. Q(I+Q)^T = Q − Q² while (I+Q)Q^T = −Q − Q², so they are **not amicable**. I confirmed this numerically at p = 7 and p = 19.
   - Replacing B by the circulant I+Q restores amicability with QR but breaks it with K, since QK = −2Q ≠ −KQ = 2Q.
   - This repair fails in real blocks. The paper's complex realification is in effect a working repair, but only for p ≡ 3 (mod 8) and p ≡ 7 (mod 16).
5. *A different design type.* Her Theorem 4 (p. 266) is a different theorem: q ≡ 1 (mod 8) with Q+I and Q−I. It does not cover this class.

**Severity: none (the claim is correct).** Optional strengthening: add the mod-8 argument in item 3. It turns "no integer choice of these two weights" into "no ±1 fillers of order p", which is a stronger and cleaner statement of the gap.

### 1b. The conclusion still holds (lines 554–566)

- **VERIFIED, Szekeres 1969, p. 277, Theorem 6** (downloaded from e-periodica IIIF, page 00287).
  - Text: "For q prime power ≡ 5 (mod 8) there exists a skew Hadamard matrix of order 2(q+1)." With q = 2p−1 this is order 4p, and doubling gives 2^t p for every t ≥ 2.
- **VERIFIED, Seberry 1978, Summary 2, entry SIII, p. 260:** "2(q+1), q ≡ 5 (mod 8) a prime power."
- **VERIFIED, Seberry–Yamada 1992, p. 497** (PDF page 67 of 175_1992.pdf).
  - Theorem 7.4 is printed with **"t ≤ [2log₂(p−2)]"**, an upper bound on an attainable exponent, exactly as the paper says.
  - SIII appears just below it in §7.3.
  - Nit: the paper writes ⌊·⌋ where the sources print [·]. Harmless.
- **VERIFIED, "For p ≥ 7 both formulations follow":** [2log₂(p−2)] ≥ 2 for p ≥ 7, under either rounding.
- **VERIFIED, p = 3:** the expression is 0, so her printed statement claims skew orders 3 and 6. That is false, so the printed *statement* (not just its proof) fails at p = 3. The paper says this only implicitly; see 1d.
- **NOT CHECKED:**
  - The 2020 book, Theorem 11.10, p. 244, and the claim that it closes Chapter 11 (paywalled).
  - Blatt–Szekeres, pp. 1319–1320, Theorems 1–2. The local file `bns.txt` is an unrelated arXiv paper.

### 1c. Dependency trace: nothing depends on Seberry's Theorem 2

| Result | Depends on |
|---|---|
| Theorem 1 rows 311, 491, 643, 659, 739 | Section 2 substitution lemma (complex), RS Cor 14(i) type A, DGS |
| Theorem 1 row 347; 509203 | Section 2 lemma, five-block identity, RS Cor 14(i)/(ii) |
| Theorem 1 rows 337, 709, 733, 761, 829, 877 | Section 2 real-block lemma, type A, DGS |
| Theorem 2 (p = 8k+3), Theorem 3 (p ≡ 7 mod 16) | Section 2 lemma, (2) or its J+iQ variant, type A partition, criterion (3) |
| Theorem 4 (q ≡ 5 mod 8) | **Seberry's Theorem 3** identities (p. 265) + her list (A1) (p. 257) |
| 709(18) and 829(17) in Section 4 | Self-contained: words plus a full Gram check (re-verified below) |
| Inequality p·2^e − 1 ≥ (p−2)² | Equation (1) only |

Notes on this trace:
- Seberry's Theorem 2, its coin equation and its G, S blocks enter **no** proof.
- The only mention of "Seberry's proof" outside Section 5 is at line 339 ("the exceptional cyclotomic word in Seberry's proof"). It refers to her **Theorem 3** word L, so naming the theorem there would help (nit).

**Possible conflation (should-fix).** The paper always prefixes her theorems ("her Theorem 2", "Seberry's Theorem 3"), so there is no literal conflation. But confusion is likely, for three reasons:

1. **Numbers collide.** Her Theorems 2 and 3 share numbers with the paper's Theorems 2 and 3. Lines 119–124 use "Seberry's Theorem 3" and "Theorems 2 and 3" in adjacent sentences with different meanings.
2. **The classes overlap.** Her Theorem 2's class (p prime, 2p−1 a prime power ≡ 5 mod 8, so p ≡ 3 mod 4) overlaps the paper's Theorem 2 class (p ≡ 3 mod 8) and Theorem 3 class (p ≡ 7 mod 16).
3. **The equations look alike.** The coin coefficients (p+1) and (p−3) are the same. Compare the paper's (2), h = (p−3)/2 + (p+1)a + (p−3)b, with her (1).

Line 78 ("the gap in the printed proof of her Theorem 2"), read beside the paper's own Theorem 2 on the same class, invites the question "is *your* Theorem 2 affected?". The text never answers it directly.

### 1d. Does Section 5 tell the reader what the gap affects?

**Partly (should-fix).** Section 5 does three things:
- It shows the gap.
- It shows that Szekeres gives exponent 2 and doublings.
- It says that both the 1978 and 1992 formulations follow for p ≥ 7.

It does **not** say:
- (i) that no result of this paper uses her Theorem 2;
- (ii) that her printed statement is false at p = 3 for t = 0 and t = 1;
- (iii) how the paper's own Theorem 2 relates to hers.

**Credit and priority.** The "What is new" sentence (lines 133–136) credits earlier proofs in these classes to Szekeres, with the condition that 2p−1 is a prime power. That is consistent with the gap, because her Theorem 2 claims only a subset of Szekeres's class (it adds that p is prime). Credit is therefore correctly placed, though it would be clearer to say why her 1978 Theorem 2 is not also cited there.

Minimal wording I propose:

- **After line 552:** "In fact no ±1 blocks of order p in the non-unit slots can work. Summing all entries of the Gram identity forces p(p−1)(h−2) ≡ 0 (mod 8), which fails for p ≡ 3 (mod 4) and 4 | h."
- **After line 566:** "So the conclusion of her Theorem 2 holds for p ≥ 7 by Szekeres's theorem, and its printed statement fails at p = 3. No result in this paper uses her Theorem 2 or its proof. Our Theorem 2 is a different statement. It covers the members of her class with p ≡ 3 (mod 8) using a different exceptional block, E = K + iQ over the field of order p, at a larger exponent than Szekeres's."
- **In Section 1, after "[sz69]" (line 136):** "Seberry's 1978 Theorem 2 states part of this subclass, but its printed proof has a gap (Section 5)."
- **Throughout:** write "Seberry's 1978 Theorem 2/3" (or "[sk, Thm 2]") every time, so her theorems are never confused with the paper's Theorems 2 and 3.

---

## PRIORITY 2: the remaining proofs

### Section 2: substitution lemma and realification. VERIFIED

**Lemma algebra.**
- With amicability, (A_i⊗X_i)(A_j⊗X_j)^T + (A_j⊗X_j)(A_i⊗X_i)^T = (A_iA_j^T + A_jA_i^T) ⊗ X_iX_j^T = 0.
- A weight-1 coefficient with entries 0 and ±1 satisfies A A^T = I, so it is a signed permutation. Hence W has exactly one zero per row and column.
- For the DGS step, Seberry–Yamada 1992, p. 497, states that W(n, n−1) with n ≡ 0 (mod 4) is equivalent to a skew one. The DGS "Corollary 2.2" numbering is **NOT CHECKED**.

**Character identities (lines 173–178).**
- Q^T = −Q, QJ = 0 and Q² = J − pI hold.
- The argument that Σχ(x)χ(x+t) = −1, via the map x ↦ x/(x+t), is correct.

**Realification (lines 191–206).**
- ρ(A)^T = ρ(A*), and RAR = A^T for group matrices. This gives Uρ(F)^T = ρ(F)U.
- X_E^T = X_E. X_E X_F^T = ρ(EF)U = X_F X_E^T follows from commutativity, which the paper uses tacitly.
- Full blocks are amicable because D and D′ are commuting Hermitian matrices.
- Row norms are 2p−1 and 2p.

**End-to-end test (a5.rb).**
- I built OD(4;1,1,1,1) and substituted realified blocks at p = 11, h = 4 (order 88: E, P, P, P′, a valid five-block choice) and at p = 3 (order 24).
- Results:
  - X_E is symmetric.
  - All slot pairs are amicable.
  - WW^T = (N−1)I.
  - There is exactly one zero per row and column.
  - Moving the zeros to the diagonal and normalizing signs gives a skew C, and I + C is Hadamard.

**Real blocks (lines 208–216).** LR is symmetric, even words commute with L and R, amicability holds, and (LR)(LR)^T = LL^T.

**Type A and type B (lines 220–229).** Matched against the RS scan (rsp11-11, p. 53, Cor. 14(i), (ii), "(i) Proved by Robinson") and Seberry p. 256 (A). The paper's description of type B as "1, 1, 2 + {2^j, 3·2^j}" matches (ii) and sums to 2^t.

### Section 3: five-block table, (2), and the 347 and 509203 rows. VERIFIED

**Five-block table (lines 239–246).** All five off-diagonal Grams were re-derived by hand.
- For E = K + iQ: E is Hermitian and E² = (p−4)J + 4I − 4iQ − J + pI.
- For (1+i)(I±iQ): 2((p+1)I − J ± 2iQ).

**Equation (2).** It follows from these Grams and the weight sum.

**Row checks (a1.rb).**
- 347, t = 15: 172 + 348·65 + 344·29 = 32768, and c = 16336.
- 509203, t = 37: (2) holds and c is as printed.
- Running the paper's greedy prescription, I recover 347 → a = 32+32+1 and b = 16+8+4+1 with zero residues. For 509203 with type B, all residues are zero.
- 509203 is prime. CP Theorem 13 excludes Paley types at 509203·2^m, as the paper says (cp.txt line 489).

### Section 3: quaternary words. VERIFIED (a2.rb, built from the paper's text only)

- I built every word from (p, g, d, masks) using the base-4 digit and conjugation rule.
- I computed the **complete complex Gram** at every shift (not only representatives), including E and P (or E = J + iQ and P = (1+i)K at 311).
- Results:
  - Every word is Hermitian, d(−x) = conj d(x).
  - Off-diagonal sums are exactly 0, real and imaginary.
  - The diagonal is 2ph − 1 for 311, 491, 643, 659 and 739.
  - The exponents are 10, 11, 12, 10 and 11, and the pair counts match t−1.
- The representative-shift reduction (r(−z) = r(z) = r(g^d z), using (p−1)/2 ≡ d mod 2d) is correct. The constants −462, −242, −318, −326 and −366 equal (9−3p)/2 and (7−p)/2.

### Section 3: real words. VERIFIED (a3.rb)

All six rows were checked: 337, 709, 733, 761, 829 and 877.
- Each b divides p−1 with odd quotient, and 2d | p−1.
- ℓ is odd and the full words are even.
- The pair counts are e−1, using the tail.
- The weighted autocorrelation is 0 at every nonzero shift, and the zero-shift value is p·2^e − 1.
- The Theorem 1 order column equals p·2^e in all twelve rows.

**Table 5 comparison (cp.txt).** The printed exponents 26, 18, 18, 46, 47, 800516, 69, 19, 107, 22, 53 and 13 match.

### Necessary inequality (lines 376–384). VERIFIED

- E1 = (p−2)1, and E is Hermitian, so 1 is an eigenvector of EE* with eigenvalue (p−2)². The other summands are PSD.
- At 659 the least e with 659·2^e − 1 ≥ 657² is 10.
- From the Table 5 text, the prime rows ≡ 3 (mod 8) number exactly 19. Exactly 7 of them admit a smaller e under the inequality: 107, 283, 347, 491, 643, 659 and 739, so 5 are in Theorem 1 plus 107 and 283.
- **Scope note:** "least possible … for the exceptional block used" is correct. The bound needs only E = K + iQ in the complex m = 2p scheme and PSD other summands. It does not bound the real-block scheme or other exceptional blocks, and the text says so ("different exceptional blocks remain possible").
- **NOT CHECKED:** the coverage of the searches at 107 and 283.

### Theorem 2 (p = 8k+3). VERIFIED

**Nonnegativity.**
- s ≥ B, because q | 2^u − 1 and 2^u − 1 ≥ q.
- 0 ≤ d = B − k < B.
- b = s − d ≥ k > 0.
- s < h/(4q) gives c > 0.

**Scalar identity.**
- qs + d + k = B2^u = h/4.
- Substituting p+1 = 4(2k+1), p−3 = 8k and (p−3)/2 = 4k turns (2) into h/4 = (4k+1)s + d + k. Correct.
- The weights sum to h.

**Criterion (3) and its sufficiency.**
- Pieces smaller than M sum to 4 + 2(M−2) = 2M.
- (3) implies Σ⌊w_i/M⌋ ≥ h/M − 2.
- Previously placed pieces are multiples of M, so ⌊·/M⌋ drops by exactly size/M. The induction is sound, and the four units fill the remaining 4.

**Residue cases.**
- M | s gives residues {1, d, −d, M−1, 0} with total ≤ 2M.
- Otherwise M > B, so B | M and B ≤ r ≤ M−B. Then r ± d lie in (0, M), and the total is exactly 2M.

**Machine checks (a6.rb).**
- For k = 1..400: the scalar identity, nonnegativity, (3) at every dyadic M ≤ h/4, and the greedy type-A partition all pass.
- The full complex Gram passes at p = 11, 19, 43, 59, 67, 83, 107 and 131.

**Spot values.**
- 659 → 79: L = 7, u = ord₃₂₉(2) = 69.
- 347 → 181: u = 172, so 2 is primitive mod 173.
- 509203 → 42451.

**Lines 434–446 (cost of the partition).** The algebra and integrality for 8 | h are right. The Frobenius claim holds: every N ≥ 2k(2k−1) is representable via N = 2k(u−r) + (2k+1)r. "h = O(p²)" is plausible but given only as a sketch (nit; it is not a theorem).

**Line 429.** For p ≡ 7 (mod 8) the right side of (2) is ≡ 2 (mod 4). Correct.

### Theorem 3 (p ≡ 7 mod 16). VERIFIED

- E′E′* = pI + (p−1)J, and the coin equation h = (p+1)/2 + (p+1)a + (p−3)b follows.
- k is odd. b = (2^n − k)/(2k−1) is an integer exactly when 2^{n+1} ≡ 1 (mod 2k−1), since 2k ≡ 1. b is odd because 2^n − k is odd.
- The partition (one unit to E′, one unit plus the binary digits of (b−1)/2 in each copy to K) gives K weight b and remainders 2^{n+1} − 1 − (b−1)/2 = c. Correct.
- a = 0 just leaves the J variable out, which is fine because identifying or dropping design variables is harmless.
- a6.rb checked every prime p ≡ 7 (mod 16) up to 1063, with the full complex Gram for p < 300.

### Theorem 4 (q ≡ 5 mod 8). VERIFIED, with one should-fix

**Scan checks.**
- (A1) on p. 257 (s78q-03): "All orthogonal designs (1,1,a,b,c), a+b+c+2 = 2^t exist in order 2^t." Type (1,1,b,c,c+R) is an instance of it.
- Seberry's p. 265 formula gives a J-coefficient a(q+1) + b(q−3) − 2^t, matching line 487. I re-derived this from her identities LL^T + |r|NN^T and PP^T + NN^T.

**Proof steps.**
- m = (q−3)/2 is odd. R is odd (s² + 4r² ≡ 5 mod 8 forces r odd). c is an integer.
- The scalar identity 4 + 4mv = h holds.
- c > 0 follows from 2^u ≥ m+1 = (q−1)/2 and R < √q.
- At q = 5 the type is (1,1,1,2,3) in order 8.

**Numerical check (a4.rb).** For every prime q ≡ 5 (mod 8) up to 197, I built the words L, J, K, P and N₀ as described at lines 519–521, with weights (1, 1, b, c, c+R). The full weighted Gram is (hq−1)I **for exactly half of the primitive roots g**. In every tested case (q = 13, 29, 37, 101, 149), exactly one of g and g⁻¹ works, because the swap exchanges C₁ and C₃.

**Should-fix (lines 479–506).**
- Theorem 4 and the text before it never say that the cyclotomic labelling must have the right orientation. Seberry's "cyclotomic classes as usual" hides this, and passing to R = |r| discards the sign that would encode it.
- The theorem is still true, because some g (one of g, g⁻¹) always works. The 709 and 829 rows fix g and verify.
- Proposed text: "Choose the primitive root so that LL^T + R·N₀N₀^T = (Rq + R + q)I − (R+1)J; exactly one of g and g⁻¹ does."
- Prime powers q that are not prime: **NOT CHECKED** numerically. Inference: the same argument should go through.

**709(18) and 829(17) rows.** Re-verified with the given g. The full Gram is exact, R matches q = s² + 4R², the scalar identities hold, and the greedy type-A partition and (3) both pass.

### Section 6 counts. VERIFIED (arithmetic only)

The exponents 2 through e summed over the twelve odd parts give 128. The catalogue match (only 3044) is **NOT CHECKED**.

---

## Not checked

- DGS 1971, Corollary 2.2 numbering. The underlying fact was confirmed via Seberry–Yamada 1992, p. 497.
- The 2020 Seberry–Yamada book, Theorem 11.10, p. 244.
- Blatt–Szekeres 1969, pp. 1319–1320.
- Robinson's proof of Cor. 14(i) and the proofs behind (A1). I took them as cited statements.
- The DS25 abstract, census manuscript and undecided list.
- The November 2026 catalogue claims (761(2), 122 orders, 3044).
- The search-coverage claims ("19 rows searched", "at most seven pairs" at 107 and 283).
- The Seberry p. 255 conjecture wording.
- Non-prime prime-power instances of Theorems 2, 3 and 4. I tested primes only. The character identities are standard for any field of order ≡ 3 (mod 4).

## Findings list

| # | Location | Severity | Claim | Check | Verdict |
|---|---|---|---|---|---|
| F1 | §5 l.540–552 | none (optional strengthening) | Seberry Thm 2 leaves 2J; no a, b repair | Scans, hand derivation, numeric at p = 7 and 19; mod-8 obstruction for any ±1 fillers; QR repair fails amicability | CONFIRMED |
| F2 | §5 l.554–566 | none | Szekeres Thm 6, SIII, SY92 Thm 7.4 with t ≤ | Scans read | VERIFIED (2020 book and Blatt–Szekeres not checked) |
| F3 | §5 / §1 l.78, 119–124, 445, 574 | should-fix | Theorem numbering | The paper's Theorems 2 and 3 collide with Seberry's; the classes overlap | Possible conflation; disambiguate |
| F4 | §5 | should-fix | Effect of the gap on this paper | No statement that the paper is independent of it, nor that the printed statement fails at p = 3 | Add the wording proposed in 1d |
| F5 | §4 Thm 4, l.479–506 | should-fix | "Seberry's construction gives…" | Works for exactly one of g and g⁻¹ | True but under-specified; state the orientation |
| F6 | §3 l.339 | nit | "Seberry's proof" | Means her Theorem 3 | Name the theorem |
| F7 | §5 l.562 | nit | ⌊2log₂(p−2)⌋ | The sources print [·] | Harmless |
| F8 | §4 l.444 | nit | h = O(p²) suffices | Sketch only; c ≥ 0 not spelled out | Fine as a remark |
| — | Thm 1, Thms 2–4, (2), (3), inequality | — | All | Independent rebuild | VERIFIED |
