# Explicit exponent bounds for skew Hadamard matrices with prime-power odd part

Jeffery Kline

**Status: version 0.1.1 admitted 2026-12-09.** It corrects the credit at odd part 337. The archive has been verified. Independent expert review is pending.

[![Version DOI](https://zenodo.org/badge/DOI/10.5281/zenodo.25020935.svg)](https://doi.org/10.5281/zenodo.25020935)

[Release v0.1.1](https://github.com/jeff-kline/skew-hadamard-exponent-bounds/releases/tag/v0.1.1) · [All versions](https://doi.org/10.5281/zenodo.24814636) · [Version 0.1.0](https://github.com/jeff-kline/skew-hadamard-exponent-bounds/releases/tag/v0.1.0) · [Site entry](https://jeff-kline.github.io/#project-skew-hadamard-exponent-bounds)

[Read the paper](paper/main.pdf) · [TeX source](paper/main.tex) · [Prior-work record](prior-work.md)

[Verification instructions](VERIFICATION.md) · [Release status](ADMISSION.md) · [Corrections](CORRECTIONS.md)

A skew Hadamard matrix is a square matrix of $\pm1$ entries with orthogonal rows, in which every diagonal entry is $1$ and every other entry is the negative of its mirror image across the diagonal. In 1978 Seberry conjectured that every odd number $p$ is the odd part of the order of such a matrix, so that some order $2^e p$ occurs. Table 5 of Cati and Pasechnik records, for odd $p$, the least exponent $e$ known to them.

The paper lowers nine of those entries, each with a certificate that can be checked exactly. At $p=659$ the exponent falls from 800516 to 10, giving a matrix of order 674,816, and with the exceptional block used there no smaller exponent is possible. At $p=337$ the table's 18 falls to 7, but [Russo and Vincent](https://github.com/vxvware/goethals-seidel-challenge/commit/b25005bfc88a1de4f0a527f0d964723c3965465e) had already reached exponent 3 there. The construction is Seberry's 1978 method: blocks built from a finite field are substituted into an orthogonal design whose order is a power of two, and the certificates were found by computer search. The same method gives explicit exponents for every prime power congruent to 3 or 5 modulo 8 or to 7 modulo 16. At the prime 509203 the general formula gives exponent 42451, and a separate choice of design weights gives 38.

| Odd part $p$ | Table 5 exponent | Exponent here | Order |
|---:|---:|---:|---:|
| 311 | 26 | 10 | 318,464 |
| 337 | 18 | 7\* | 43,136 |
| 347 | 18 | 16 | 22,740,992 |
| 491 | 46 | 11 | 1,005,568 |
| 643 | 47 | 12 | 2,633,728 |
| 659 | 800516 | 10 | 674,816 |
| 709 | 69 | 11 | 1,452,032 |
| 733 | 19 | 12 | 3,002,368 |
| 739 | 107 | 11 | 1,513,472 |

\* [Russo and Vincent](https://github.com/vxvware/goethals-seidel-challenge/commit/b25005bfc88a1de4f0a527f0d964723c3965465e) constructed order $2696=2^3\cdot 337$ earlier.

Each row lowers the exponent printed in Table 5. We compared the rows with the published skew families we could find, and none gives a smaller exponent at these odd parts except 337, where Russo and Vincent's order $2696=2^3\cdot 337$ gives exponent 3. The same method also works at 761, 829 and 877, with exponents 14, 14 and 12, but earlier constructions do better there: a November 2026 catalogue gives exponent 2 at 761, and the 1972 construction of Wallis and Whiteman gives exponent 3 at 829 and 877. Table 5 does not include that family. The paper keeps these three certificates as checks on the method.

## What is new

Seberry built skew Hadamard matrices with a prescribed odd part by substituting blocks from a finite field into an orthogonal design whose order is a power of two, then applying the conference-matrix theorem of Delsarte, Goethals and Seidel. Robinson, and Robinson and Seberry, constructed the designs. This paper applies that method; it introduces no new construction principle.

New in this paper:

- **Nine lower entries in Table 5 (principal result).** A skew Hadamard matrix of order $2^e p$ exists for the nine pairs $(p,e)$ in the table, each lower than the printed exponent. Eight of them are, as far as we found, lower than any earlier construction; at 337 Russo and Vincent's earlier order 2696 gives exponent 3. Each is proved by an exact certificate. At $p=659$ the exponent is 10, against 800516 in the table. For the exceptional block used there, the inequality $p\cdot2^e-1\ge(p-2)^2$ shows that 10 is the least possible.
- **Explicit exponents for three prime-power classes.** If $p=8k+3$ is a prime power with $k\ge1$, a skew Hadamard matrix of order $p\cdot2^{3+L+u}$ exists, where $L=\lceil\log_2 k\rceil$ and $u$ is the multiplicative order of 2 modulo $4k+1$. The paper gives similar explicit exponents for prime powers congruent to 7 modulo 16 and to 5 modulo 8. At 509203 this formula gives exponent 42451, while a separate choice of design weights gives 38.
- **Three small tools.** The paper gives a criterion showing that the required design weights fit inside Robinson's design. It also gives a search for short sequences that are constant on cosets of a multiplicative subgroup, and the necessary inequality above.

Not new:

- The construction itself, the designs, the conference-matrix step, and the blocks built from the quadratic character and from cyclotomic classes are credited prior work.
- The class theorem for 5 modulo 8 specializes Seberry's Theorem 3. Fixing one weight at 1 places the design it needs in her own list of types known to exist.
- The complex blocks used for the classes 3 modulo 8 and 7 modulo 16 were not found in Seberry's paper. They are built and checked the same way as her real blocks.
- Existence in these classes is not claimed as new. A 2010 note of Seberry and Mitrouli records a report by de Launey of an asymptotic existence theorem for skew Hadamard matrices, and Đoković and Seberry announced one for prime powers congruent to 3 modulo 4 or 5 modulo 8 in 2025. As far as we found, neither has appeared with a proof or an exponent. The earlier published proofs we found in the classes 3 modulo 8 and 7 modulo 16 cover only members with an extra condition, such as $2p-1$ being a prime power; for those members Szekeres's construction already gives exponent 2. In the class 5 modulo 8, Wallis and Whiteman give exponent 3 when $2p-1$ is a prime power. The new content here is the explicit exponents for the whole classes and complete proofs.

The comparison is with the printed Table 5, the published skew families we could find, and the sources in the [prior-work record](prior-work.md). A construction we did not find, or a special case of a general theorem, could give a smaller exponent at some of these odd parts.

## Earlier work

- Seberry stated the odd-part conjecture and gave the substitution method, including her Theorems 2 and 3 and the list of known designs used here. [Seberry 1978](https://documents.uow.edu.au/~jennie/WEBPDF/066_1978.pdf)
- Robinson and Seberry constructed the designs of types A and B (Corollary 14). [Robinson and Seberry 1977](https://documents.uow.edu.au/~jennie/WEBPDF/060_1977.pdf)
- Delsarte, Goethals and Seidel showed that every weighing matrix of weight one less than its order, with order divisible by 4, is equivalent to a skew conference matrix. [Delsarte, Goethals and Seidel 1971](https://doi.org/10.4153/CJM-1971-091-X)
- Szekeres constructed skew Hadamard matrices of order $2(q+1)$ for every prime power $q\equiv5\pmod 8$. [Szekeres 1969](https://doi.org/10.5169/seals-43227)
- Seberry Wallis and Whiteman constructed skew Hadamard matrices of order $4(q+1)$ for every prime power $q\equiv9\pmod{16}$. [Seberry Wallis and Whiteman 1972](https://doi.org/10.1017/S0004972700044993)
- Cati and Pasechnik compiled the table of least known exponents compared here. [Cati and Pasechnik, Table 5](https://arxiv.org/abs/2411.18897v2)
- A November 2026 catalogue gives a skew Hadamard matrix of order $4\cdot761$. [Earlier 761 certificate](https://github.com/vatskishan03/Hadamard/tree/d885022144ba6bf4efa8315e14871a3736947527/skew/3044)
- Seberry and Mitrouli asked whether skew Hadamard matrices exist asymptotically and recorded de Launey's report of such a theorem. [Seberry and Mitrouli 2010](https://documents.uow.edu.au/~jennie/WEB/WEB10/CCDS-56.pdf)
- Đoković and Seberry announced asymptotic existence for prime powers congruent to 3 modulo 4 or 5 modulo 8. Their 2025 census lists order $4p$ as undecided at all twelve odd parts named above. [HADAMARD 2025 abstract, p. 24](https://us.ticmeet.com/assets/archivos/d6f1d9b8-d39f-4888-925a-7eb81c4905cc/Book_of_abstracts.pdf#page=29) ([archived](https://web.archive.org/web/20260520063423/https://us.ticmeet.com/assets/archivos/d6f1d9b8-d39f-4888-925a-7eb81c4905cc/Book_of_abstracts.pdf)) · [Census manuscript](https://us.ticmeet.com/assets/archivos/d6f1d9b8-d39f-4888-925a-7eb81c4905cc/jenni-paper.pdf) ([archived](https://web.archive.org/web/20260520074638/https://us.ticmeet.com/assets/archivos/d6f1d9b8-d39f-4888-925a-7eb81c4905cc/jenni-paper.pdf))

## Check the certificates

Use Ruby with the standard prime library. The check builds the complex words for the five mask-based examples, computes their weighted Gram at every shift using integers, and verifies all orthogonal-design slots. It checks the five-block examples at 347 and 509203 symbolically and prints each partition. It rebuilds all six real-word certificates and both alternative quartic certificates at every shift. The published designs and the conference-matrix theorem are inputs to the proof.

```sh
make verify
```

## Reproduce the search

The file `evidence/words-witnesses.tsv` has one row per prime for the complex-word construction. Its columns are the prime, the number of pairs of opposite multiplicative classes, a primitive root, the base-two exponent of the design order, and the masks for the two words at each weight. Section 3 of the paper gives the digit convention. To repeat the finite searches with a C++17 compiler, run the commands below. A successful search prints WITNESS and the mask pairs. A capped or exhausted pass applies only to the choices tested.

```sh
ruby evidence/cheap-five.rb
mkdir -p build
c++ -O3 -std=c++17 evidence/words-search.cpp -o build/skew-exponent-words
build/skew-exponent-words 311 5 9
build/skew-exponent-words 491 7 10 5
build/skew-exponent-words 643 3 11
build/skew-exponent-words 659 7 9 5
build/skew-exponent-words 739 3 10
c++ -std=c++17 -O2 evidence/real-search.cpp -o build/skew-exponent-real
build/skew-exponent-real 337 8 7 4 16
build/skew-exponent-real 709 6 11 5 4
build/skew-exponent-real 733 6 12 6 4
build/skew-exponent-real 761 4 14 5 8
build/skew-exponent-real 829 6 14 5 4
build/skew-exponent-real 877 6 12 4 4
```

The script `cheap-five.rb` repeats the five-block sweep over the 19 primes congruent to 3 modulo 8 in Table 5. For each it prints the least exponent that the five-block substitution reaches with a type A partition, such as 18 at 491. Pairs of words then lower four of these, which gives the exponents in the table.

The words search takes the prime, the number of pairs of opposite multiplicative classes, the largest exponent to try minus one, and optionally a cap on the number of weight levels searched. The real search takes the prime, the number of word classes, the largest exponent to try, the number of free low weights and the period of the exceptional word. In both programs the number printed before WITNESS is a search counter. The file `evidence/real-words.tsv` stores the generator and every mask. Section 3 of the paper gives the bit and shift conventions. The rows at 761, 829 and 877 reproduce the three check certificates.

## Rebuild the paper

Run `make paper` with pdfLaTeX. The build uses a fixed timestamp and fails on undefined references or overfull boxes.

## Citation

Jeffery Kline, *Explicit exponent bounds for skew Hadamard matrices with prime-power odd part*, version 0.1.1, [doi:10.5281/zenodo.25020935](https://doi.org/10.5281/zenodo.25020935). See the [citation metadata](CITATION.cff) and [correction policy](CORRECTIONS.md).

## License

GPL-3.0-only. See [LICENSE](LICENSE).

## Correction (2026-12-09)

Version 0.1.0 (3 December 2026) said that each of the nine exponents was, as far as we found, lower than any earlier construction. [Russo and Vincent](https://github.com/vxvware/goethals-seidel-challenge/commit/b25005bfc88a1de4f0a527f0d964723c3965465e) had constructed a skew Hadamard matrix of order $2696=2^3\cdot 337$, exponent 3, on 25 November 2026, eight days earlier. We are correcting the record: the least known exponent at 337 is theirs, and our row for 337 improves only the printed Table 5 entry. The certificate for 337 remains a valid proof of exponent 7, and the other eight rows are unchanged. [Corrections and versions](CORRECTIONS.md)
