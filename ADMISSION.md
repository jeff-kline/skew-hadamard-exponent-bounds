# Admission record

**Current verdict: ADMITTED.**

## Version 0.1.1 (admitted 2026-12-09)

Version 0.1.1 was published and admitted on 9 December 2026 (Chicago). [GitHub release](https://github.com/jeff-kline/skew-hadamard-exponent-bounds/releases/tag/v0.1.1) · [Version DOI](https://doi.org/10.5281/zenodo.25020935). The Zenodo deposit is byte-identical to the GitHub tag archive; see [VERIFICATION.md](VERIFICATION.md). The author deferred the update of the site entry, which still links version 0.1.0. Admission is not peer review.

Version 0.1.1 corrects the credit at odd part 337, where Russo and Vincent constructed order 2696, exponent 3, on 2026-11-25, eight days before version 0.1.0. No theorem, proof or certificate changed.

| Gate | Status | Evidence |
|---|---|---|
| P1, historical credit | PASS for the corrected statement | Russo and Vincent's commit b25005b (2026-11-25) gives order 2696; the survey arXiv:2612.12658 records exponent 3 at 337 and credits it to them (reference [71]), and records the exponents given here at the other eight odd parts. |
| A1, claims and evidence | PASS | Abstract, table in Theorem 1, the comparison after it, *What is new*, the end-of-paper correction, README and CORRECTIONS.md give the same credit. |
| R1, reproduction and archive | PASS | `make verify` reproduces the recorded output. The Zenodo ZIP matched the GitHub tag archive byte for byte. [Verification](VERIFICATION.md) |

## Version 0.1.0

**Verdict: ADMITTED.** Version 0.1.0, 3 December 2026 (Chicago). Jeffery Kline. Prepared under the [public research standard](https://jeff-kline.github.io/posts/research-program/index.html).

| Gate | State | Evidence |
| --- | --- | --- |
| P1, prior work | PASS for the bounded comparison | The nine reported exponents are below the printed Table 5 of Cati and Pasechnik and below every published skew family the screen found. Seberry Wallis and Whiteman's family gives smaller exponents at 829 and 877, and a November 2026 catalogue at 761; these rows are kept as checks. Existence in the three prime-power classes was announced by Đoković and Seberry in 2025 without an exponent; no priority is claimed for class-level existence. The searches were run on 3 December 2026, the day of the tag. Sources not obtained are listed. [Prior-work record](prior-work.md) · [Citations and searches](audit/reports/citations-prior-art.md) · [Family screen](audit/reports/family-screen.md) |
| A1, claim consistency | PASS | The author approved the abstract and README introduction. Process-separated AI reviews checked the proofs, every certificate, the claims across the paper, README and site text, and the citations, and a cold re-check covered the revised text. Independent expert review is pending. [Consolidated audit](audit/local-candidate.md) |
| R1, reproducibility and stewardship | PASS | The Zenodo ZIP matches the GitHub tag zipball byte for byte. Its manifest verifies all 27 listed files. `make verify` passed in a clean extraction and the ten-page PDF rebuilt identically. [Verification](VERIFICATION.md) · [Corrections](CORRECTIONS.md) |

GitHub published v0.1.0 on 4 December 2026 at 05:37 UTC (3 December, Chicago). The tag points to commit `02d82ead3a822e628289b1011b72c51aa83538fb`. Zenodo lists 4 December 2026 as the publication date. [GitHub release](https://github.com/jeff-kline/skew-hadamard-exponent-bounds/releases/tag/v0.1.0) · [Version DOI](https://doi.org/10.5281/zenodo.24814637) · [Concept DOI](https://doi.org/10.5281/zenodo.24814636)

The GitHub zipball, downloaded twice, and the Zenodo file are 352,401 bytes each. Their common SHA-256 is `5fd4a90c99bb883f7dd4e1bb68b7b54cb3713cda93e14976cf077b431bb68a4b`. Zenodo's MD5 is `9a6ccc0cc5626c5738e08d374ff53025`. As a secondary check, `git archive` of the tag, generated twice, has SHA-256 `d7c477f353e68107763c764752bb163d3fb3dd3e9e4ae9140c8df9122b1e58fa`; it is not expected to match the provider zipball. The default branch carries the postpublication DOI and admission record.

The site lists the paper. [Site entry](https://jeff-kline.github.io/#project-skew-hadamard-exponent-bounds)
