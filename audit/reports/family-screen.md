# Skew family screen for the twelve odd parts (read-only, 2026-12-03)

Scratch: <session scratchpad>/fsscripts/screen.rb (Ruby, no Python) and .../fs/ (downloaded PDFs). No personal data sent.

## Result table

Least exponent e in the literature for skew order 2^e p, found by this screen. "Source read" = family statement read in the source page/text this session.

| p | ours | least literature e found | family, citation | source read |
|---|---|---|---|---|
| 311 | 10 | none below ours (Paley needs e=26, Table 5) | Paley only | yes (SI, SII, ...) |
| 337 | 7 | none below ours (Table 5: 18, other route) | 2p-1 = 673 is prime but 673 = 1 mod 16, so SIII/SVII/MX Cor 1.6-1.7 all fail | yes |
| 347 | 16 | none below ours (Paley e=18) | Paley q = 2^18*347-1 prime | yes (recomputed) |
| 491 | 11 | none below ours | - | yes |
| 643 | 12 | none below ours | - | yes |
| 659 | 10 | none below ours | - | yes |
| 709 | 11 | none below ours; conditional Seberry 1978 Thm 3 / SX threshold e >= 17 (needs OD existence) | SX | yes |
| 733 | 12 | none below ours; same conditional threshold e >= 18 | SX | yes |
| 739 | 11 | none below ours | - | yes |
| 761 | 14 | e = 2 (order 3044) from the November 2026 catalogue (not a classical family) | Kumar, skew/3044 at pinned d885022 | listing only (not rebuilt here) |
| 829 | 14 | **3** (order 6632 = 8*829) | Wallis-Whiteman 1972, 4(q+1), q = 1657 prime, 1657 = 9 mod 16; Seberry 1978 p.260 SVII; Seberry-Yamada 1992 p.497 SVII; Momihara-Xiang arXiv:1801.08776 Cor 1.7 | yes (1992 page image, MX text) |
| 877 | 12 | **3** (order 7016 = 8*877) | same, q = 1753 prime, 1753 = 9 mod 16 | yes |

Nine of twelve (311, 337, 347, 491, 643, 659, 709, 733, 739) stand against every published classical family I could read. 761 is beaten only by the 2026 catalogue (already acknowledged). 829 and 877 are beaten by exponent 3 (already found by the previous audit; confirmed independently).

## Families screened (formula, conditions, outcome for odd part exactly p)

Odd part exactly p (p prime) forces one factor to carry p and every other factor to be a power of 2, which only adds to the exponent. This reduces each family to a short list of shapes.

- SI (Seberry 1978 p.260; 1992 p.497 SI, ref [66]): 2^t prod k_i, k_i - 1 = prime power = 3 mod 4. Best case a single factor q+1 = 2^e p. Computed: q = 2^e p - 1 prime power = 3 mod 4 for e <= ours+3 hits only 347 (e=18) and 877 (e=13). No hit below ours.
- SII Turyn, (n-1)^u + 1, n a skew order, u odd (SII). Scanned N-1 = m^u, u odd in 3..61, N = 2^e p, e up to ours+3: no hit at any of the 12 p.
- SIII/SIV 2(q+1): q = 5 mod 8 prime power, or q = p0^t, p0 = 5 mod 8, t = 2 mod 4 (1992 lists p0 = 5 mod 8; the 1978 scan reads 3 mod 8, an inconsistency not needed here). Odd part (q+1)/2 = p forces q = 2p-1. Also Szekeres 1969 Thm 6 and Momihara-Xiang Cor 1.6 (2(q^e+1), q = 5 mod 8, any e). 2p-1 for the 12 p = 621, 673, 693, 981, 1285, 1317, 1417, 1465, 1477, 1521, 1657, 1753. Prime powers: 673, 1657, 1753 only (1521 = 39^2, 39 = 3*13, not a prime power). All three are 1 mod 8, so no hit.
- SVII Wallis-Whiteman 4(q+1), q = 9 mod 16 prime power; generalised by Momihara-Xiang Cor 1.7 to 4(q^e+1), q = 9 mod 16, any e >= 1 (read in the arXiv text: "Let q be a prime power such that q = 9 (mod 16) and e be an arbitrary positive integer. Then there exists a skew Hadamard matrix of order 4(q^e+1)."). Needs q^e = 2p-1. Hits: 1657 = 9 mod 16 (829), 1753 = 9 mod 16 (877). 673 = 1 mod 16, fails (337).
- MX Theorem 1.5: skew difference family with 2^(u-1) blocks for q = 2^u+1 mod 2^(u+1). Only u = 2, 3 are turned into matrices (Props 1.1, 1.3); u >= 4 has no matrix array in that paper.
- SVIII (|t|+1)(q+1), q = s^2+4t^2 = 5 mod 8, |t|+1 a skew order (1992 uses |t|, 1978 image reads |s|; same conclusion either way). Odd part forces q = 2p-1 and |t|+1 = 2^k, giving e = k+1 >= 2. Needs q = 2p-1 prime power = 5 mod 8: none.
- SIX Spence-type 4(q^2+q+1), q prime power (1992 p.497 SIX). Needs q^2+q+1 = p. Scanned q <= 60: no hit (q=28 gives 813, q=29 gives 871, neither among the 12).
- SV 4m, m in an explicit list (odd m <= 31; 37, 39, 43, 49, 65, 67, 93, 113, 121, 127, 129, 133, 157, 163, 181, 217, 219, 241, 267): all below 311, no hit.
- SVI mn(n-1) (Seberry 1977/78 Thm 7, amicable OD): odd part p forces n = 2 (conference matrix of order 2m, circular with skew Hadamard of order 2m) or p = 2^a - 1 or 2^a + 1, none of the 12. No independent hit.
- SX 2^t q (Seberry 1978 Thm 3): q = s^2+4r^2 = 5 mod 8 prime (here 709, 733, 829, 877), conditional on an OD(2^t; 1,a,b,c,c+|r|). Threshold floor(2 log2(q-2)) - 1 = 17 (709), 18 (733), 18 (829), 18 (877), all above ours. Not a known infinite-family exponent unless the OD is exhibited; our paper's own family.
- SXI hm, skew h times amicable Hadamard m (1992 ref [121]) and Wallis products: needs an amicable Hadamard of order 2^t p. Seberry-Yamada 1992 Table 6.1 (printed pp.489-491; legend p.489: "." = unknown, blank = 2) reads ".", i.e. unknown, at all twelve p (311, 337, 347, 491 on p.490; 643, 659, 709, 733, 739, 761, 829, 877 on p.491; read from 200 dpi crops). The amicable families AI-AVI (p.489) also give nothing at these p by the same odd-part argument (AII p^r+1, AIII, AIV 2(q+1) with 2q+1 prime power, AV (|t|+1)(q+1) with q = 5 mod 8). So no SXI hit as of 1992.
- Kumar 2026 Theorem D, 3(q+1), q = 3 mod 4: odd part is divisible by 3, so never equals p. Kumar's other skew orders: skew/README.md at d885022 lists 122 orders; only 3044 = 4*761 has an odd part among the 12.
- November 2026 catalogue NOTES.md section 28 (lines 1470-1535): its closure of published constructions (Paley; Szekeres/Whiteman/MX 2(q^e+1); WW/MX 4(q^e+1); Spence; Turyn; J. Wallis (|t|+1)(q+1); Seberry mn(n-1); amicable AI-AVI; Wallis product; doubling) computed least exponent for all odd v <= 2499. Its "Table 5 omissions" lists 829 and 877 and no other of our 12; it states "Among the 737 undecided v, no single classical family reaches 4v". I could not re-run the closure (script not in the local copy); it agrees with my independent screen. Table 5 omissions it lists for other odd parts (4(41^2+1), amicable 248 times skew 116, etc.) do not touch our 12.
- Đoković-Seberry HADAMARD 2025 abstract (printed p.24): asymptotic skew existence for prime powers = 3 mod 4 and = 5 mod 8. No exponent formula, so it gives no numeric bound at 311, 347, 491, 643, 659, 739 (3 mod 4) or 709, 733, 829, 877 (5 mod 8). 337 and 761 are 1 mod 8, outside both classes. This is the main unknown-unknown: a full proof may supply explicit exponents. Not read beyond what the earlier audit recorded.

## Sources obtained and read this session

- Seberry 1978 Summary 2 page image (p.260), entries SI-SVIII: read.
- Seberry-Yamada 1992 (documents.uow.edu.au/~jennie/WEBPDF/175_1992.pdf): scanned images; read printed p.496 (Wallis-Whiteman Thms 7.2, 7.3), p.497 (Thm 7.4 and Summary SI-SXI), pp.489-491 (amicable summary AI-AVI and Table 6.1).
- Momihara-Xiang arXiv:1801.08776v2: text read (Props 1.1-1.4, Thm 1.5, Cors 1.6-1.7).
- Pinned catalogue d885022144ba6bf4efa8315e14871a3736947527 local copy: NOTES.md section 28; skew/README.md.

## NOT OBTAINED

- Koukouvinos-Stylianou 2008 (Discrete Math 308, 2723-2731): doi.org redirects to ScienceDirect (paywalled page, no PDF); OpenAlex lists no open PDF; a direct PDF fetch was blocked by the environment and not retried. Its theorem list is known here only through prior-work.md (Thm 8: order q+1, q = 3 mod 8; Thms 9-10 need supplementary difference sets), which add nothing at odd part p.
- Seberry-Yamada 2020 book (Thm 11.10), Craigen-Kharaghani handbook chapter (full), Wallis-Whiteman 1972, Wallis amicable papers [110, 114, 116], Đoković-Seberry class theorem proof (unpublished): not read.
- Egan-Kotsireas-London-O Cathain arXiv 2610.27175: not re-read; the earlier audit found no skew exponent table.
- No MathSciNet / zbMATH / Google Scholar search was possible.

## Caveats

- Residual risk, labelled inference: orders 2^e p reachable only by a construction written in parameters that do not look like p (e.g. via products with non-power-of-2 factors whose odd parts cancel is impossible, but sporadic Goethals-Seidel skew matrices of order 8p, 16p with p >= 311 are far beyond published searches, which stop near 4n, n < 300). I found none.
- The Seberry p.260 image entry SIV reads "p = 3 (mod 8)" in 1978 and "p = 5 (mod 8)" in 1992; irrelevant here because 2p-1 is never a perfect square prime power for the 12 p.
