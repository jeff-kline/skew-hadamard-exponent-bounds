# Corrections and version history

Version 0.1.0 was released on 3 December 2026. The post-archive update adds the DOI to the reading copy and records admission. [Archived edition](https://doi.org/10.5281/zenodo.24814637) The paper, certificates, checker and search code are included together, so a reported discrepancy can name the theorem, the odd part or the certificate it concerns. Corrections to an archived edition will be dated here and linked to the affected version.

After publication, substantive revisions receive a new version linked to the original archive. An error affecting a theorem or a certificate will be identified by statement and affected versions, with a corrected proof or a withdrawal notice.

## Version 0.1.1 (released 2026-12-09, [doi:10.5281/zenodo.25020935](https://doi.org/10.5281/zenodo.25020935))

Version 0.1.1 carries the correction below into the paper. The abstract says that Russo and Vincent had already reached exponent 3 at 337. The table in Theorem 1 marks the 337 row with an asterisk, the comparison after the table and the *What is new* paragraph credit their order 2696, and a correction section at the end of the paper states what version 0.1.0 claimed. The README introduction, table and *What is new* match. No theorem, proof or certificate changed; `make verify` reproduces the recorded output.

## 2026-12-09: an earlier construction at odd part 337

**Correcting the record.** Version 0.1.0 (3 December 2026) claimed nine exponents lower than those printed in Cati and Pasechnik's Table 5 and said that each was, as far as we found, lower than any earlier construction. Version 0.1.0 gave exponent 7 at odd part 337 (order 43,136). V. Russo and T. Vincent had already constructed a skew Hadamard matrix of order 2696 = 2³ · 337, exponent 3, eight days earlier. We are correcting the record: the least known exponent at 337 is theirs, and the 337 row of this paper is not an improvement on it.

Their commit [b25005b](https://github.com/vxvware/goethals-seidel-challenge/commit/b25005bfc88a1de4f0a527f0d964723c3965465e) in `vxvware/goethals-seidel-challenge` is dated 2026-11-25. It uses the Wallis–Whiteman bordered array with four rows on Z₆₇₃, constant on the orbits of a multiplier. Their results are listed at [hadamards.com](https://hadamards.com). The survey of Đoković, Kotsireas, Kumar, Ó Catháin and Seberry, [arXiv:2612.12658](https://arxiv.org/abs/2612.12658), records exponent 3 at 337 and credits it to them (reference [71]).

Affects: the 337 row of the README table and of the table in Theorem 1 of the paper, and the sentences claiming that every row beats any earlier construction. The certificate for 337 remains correct: it proves a skew Hadamard matrix of order 2⁷ · 337 exists by Seberry's method. The other eight rows (311, 347, 491, 643, 659, 709, 733, 739) are unaffected; the same survey records the exponents given here. The prior-work search for version 0.1.0 did not cover that repository or site. The tagged archive is unchanged. Version 0.1.1 carries this correction into the paper.

Before release, the audit of 3 December 2026 reduced the reported improvements from eleven to nine. A 1972 construction of Wallis and Whiteman, which Table 5 does not use, gives exponent 3 at 829 and 877, below the certificates here. Those two rows and 761 are kept as checks on the method. [Audit record](audit/local-candidate.md)
