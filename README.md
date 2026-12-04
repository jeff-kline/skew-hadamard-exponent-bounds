# Explicit exponent bounds for skew Hadamard matrices

Jeffery Kline · December 3, 2026 · local preprint for review

A real skew Hadamard matrix exists at each order below. The exponent is $e$, where $2^e$ is the power of two multiplying the odd part. The comparison is with Table 5 of Cati and Pasechnik, version 2.

| Odd part | Table 5 | This construction | Matrix order |
|---:|---:|---:|---:|
| 311 | 26 | 10 | 318,464 |
| 337 | 18 | 7 | 43,136 |
| 347 | 18 | 16 | 22,740,992 |
| 491 | 46 | 11 | 1,005,568 |
| 643 | 47 | 12 | 2,633,728 |
| 659 | 800516 | 10 | 674,816 |
| 709 | 69 | 11 | 1,452,032 |
| 733 | 19 | 12 | 3,002,368 |
| 739 | 107 | 11 | 1,513,472 |
| 761 | 22 | 14 | 12,468,224 |
| 829 | 53 | 14 | 13,582,336 |
| 877 | 13 | 12 | 3,592,192 |

The November 2026 catalogue already supplies 761(2), so 761 is a comparison case alongside the eleven other reductions. [Earlier 761 certificate](https://github.com/vatskishan03/Hadamard/tree/d885022144ba6bf4efa8315e14871a3736947527/skew/3044)

The preprint also proves a finite exponent for every prime power congruent to 3 or 5 modulo 8 or to 7 modulo 16. Đoković and Seberry announced broader asymptotic existence in 2025. The preprint gives an explicit bound of 38 for the Riesel prime 509203. The proof, the scope of the numerical sweep, and the exact design citation are in [the manuscript](paper/main.pdf). [Prior-work notes](prior-work.md) document the benchmark and limits on priority.

## Check the certificates

From the directory containing this file, use Ruby with the standard prime library. The check constructs the complex words for the five mask-based examples, computes their weighted Gram at every shift using integers, and verifies all orthogonal-design slots. It checks the five-block examples at 347 and 509203 symbolically and prints each partition. It reconstructs all six real-word certificates and both alternative quartic certificates at every shift. The published design and the conference equivalence theorem are inputs to the proof.

```sh
make verify
```

## Reproduce the search

The file evidence/words-witnesses.tsv has one row per prime for the complex-word construction. Columns are the prime, the number of pairs of opposite multiplicative classes, a primitive root, the base-two exponent of the design order, and the masks for the two words at each weight. Section 3 gives the digit convention. To repeat the finite searches with a C++17 compiler, run the following commands. On a successful search the output includes WITNESS and the mask pairs. A capped or exhausted pass applies only to the choices tested.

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

The real search takes the prime, number of word classes, maximum exponent, number of free low weights and period of the exceptional word. The file evidence/real-words.tsv stores the generator and every mask. Section 3 gives the bit and shift conventions.


## Rebuild the paper

Run `make paper` with pdfLaTeX. The build uses a fixed timestamp and fails on undefined references or overfull boxes. A DOI has not been assigned.
