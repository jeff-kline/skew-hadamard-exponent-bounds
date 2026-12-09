# Reproduce the paper and checks

Run these commands in the project root with Ruby, GNU Make or a compatible Make, and pdfLaTeX.

```sh
make verify
make paper
```

The first command runs the certificate checker and compares its output with the stored copy. The checker rebuilds the complex words at 311, 491, 643, 659 and 739 and computes their weighted Gram at every shift in exact Gaussian integers. It rebuilds the six real-word certificates at 337, 709, 733, 761, 829 and 877 and the two alternative quartic certificates at 709 and 829 at every shift. It checks the five-block rows at 347 and 509203 through their scalar identities and printed design partitions. The published designs and the conference-matrix theorem are inputs to the proof. [Checker](evidence/check.rb) · [Stored output](evidence/check.txt)

The second command rebuilds the ten-page PDF from TeX with fixed time settings. The build fails on unresolved references, unresolved citations and overfull boxes. A rebuild from a fresh clone on 3 December 2026 produced an identical PDF. [Paper source](paper/main.tex) · [Compiled paper](paper/main.pdf)

The searches that found the certificates are optional and are described in the [README](README.md#reproduce-the-search). A capped or exhausted search pass applies only to the choices it tested.

The archived edition used Ruby 2.6.10, Apple clang 21.0.0 for the C++17 search programs, GNU Make 3.81 and pdfTeX 1.40.22 (TeX Live 2021). Another TeX installation may build a PDF that differs in bytes. The [SHA-256 manifest](MANIFEST.sha256) pins every tracked file. From a clean extraction, run `shasum -a 256 -c MANIFEST.sha256` after rebuilding to confirm that the regenerated PDF matches the copy in that checkout. The tagged PDF has SHA-256 `87b7958cdff563bc7337c32be4ea712a77253de335bb7abcde14a5ec1909f25a`.

The postpublication reading copy adds the version DOI on the title page. Its SHA-256 is `05fa4dd33b93a9a3e518949a2a5cb2870fbbaa2a7068bd20e5af0d20d445f8b6`. The archive comparison and its checksums are recorded in the [admission record](ADMISSION.md).

## Version 0.1.1 candidate

Version 0.1.1 changes the paper's credit at odd part 337 and no certificate. On 2026-12-09 `make verify` printed "check.txt reproduced". `make paper` builds the reading copy deterministically with SHA-256 `7ea54b336546e5c9a327e6b459f0e036753630855be57339190ae7cecad6da6b`. The version 0.1.0 archive and its checksums are recorded in the [admission record](ADMISSION.md).
