# Local candidate audit, 3 December 2026

Jeffery Kline approved the abstract and README introduction and authorized the audits. Four read-only Claude reviewers, each in a fresh context, examined the proofs, the consistency of claims, the citations and prior work, and reproducibility. A fifth screened the twelve odd parts against published skew families after the citation audit found two of them. The coordinator checked each finding against the sources and the assembled paper and applied the changes below. Earlier reviews by OpenAI Codex shaped the draft before this audit. This is internal AI review. Independent expert review is pending.

Reports: [proofs](reports/proof-audit.md) · [claims](reports/claims-consistency.md) · [citations and prior work](reports/citations-prior-art.md) · [family screen](reports/family-screen.md) · [reproducibility](reports/reproducibility.md)

## Principal change

The citation audit found that the Wallis–Whiteman skew order $4(q+1)$ for prime powers $q\equiv9\pmod{16}$ gives exponent 3 at 829 and 877. There $2p-1$ is the prime 1657 or 1753. Seberry lists the family in her 1978 Summary 2 on p. 260, and Table 5 does not use it. The coordinator confirmed the entry on the page image and the primality and congruences by hand. The family screen found no other published family below our exponent at the twelve odd parts. The author chose to report nine improvements and to keep 761, 829 and 877 as checks on the method. The abstract, Theorem 1, its note, the What-is-new paragraph, the README and the site blurb now say nine.

## Dispositions

| Report | Finding | Disposition |
| --- | --- | --- |
| Proofs | The gap in the printed proof of Seberry's 1978 Theorem 2 is confirmed from the scans, by hand and numerically at $p=7$ and $p=19$. The natural repair fails. | No change to the claim. |
| Proofs | Section 5 never says whether the gap affects this paper. | Section 5 now says that no result here uses her Theorem 2, and how our Theorem 2 differs. The roadmap says the same. The author asked that the gap not be highlighted, so the stronger mod-8 obstruction and the failure of her printed statement at $p=3$ were not added. |
| Proofs | "Theorem 2" and "Theorem 3" name both her results and ours. | Section 5 refers to "her Theorem 2" throughout and states the difference explicitly. |
| Proofs | Theorem 4 works for exactly one of $g$ and $g^{-1}$. | The text before Theorem 4 now fixes the choice by $LL^T+RN_0N_0^T=(Rq+R+q)I-(R+1)J$. The coordinator confirmed the criterion for $q$ = 13, 29, 37, 53, 61 and 101. |
| Proofs | All twelve rows, Theorems 2–3 over wide ranges, and the inequality at 659 were rebuilt independently. | No change. |
| Claims | "What is new" said Theorems 2 and 3 both use criterion (3). | Corrected: Theorem 3 assigns the digits directly. |
| Claims | The site blurb did not mention the 2025 announcement. | Added. |
| Claims | The README "Not new" bullet dropped the hedge and the exponent already known in the subclass with $2p-1$ a prime power. | Restored "the earlier published proofs we found", and added Szekeres's exponent 2 and Wallis–Whiteman's exponent 3 in those subclasses. |
| Claims | "De Launey reported … in 2010" misdates a private communication. | Now: a 2010 note of Seberry and Mitrouli records a report by de Launey. |
| Claims | The words-search arguments and the 107 and 283 search range were not documented. | README documents both programs' arguments. The paper states the admissible numbers of class pairs at 107 and 283, inferred from the program's argument check. |
| Claims | Roadmap: "explains the gap" is stronger than Section 5. | Now "notes a defect in the printed proof of her Theorem 2, which no result here uses". |
| Claims | The README intro lacks the abstract's announcement sentence; mixed thousands separators; README table has no 761 marker; Table 5 covers odd parts up to 999 only; the PDF text layer extracts "Doković". | Kept. The intro was approved by the author and the announcement appears in What is new; separators follow the paper's tables; 761 is no longer in the table; the Table 5 range is in the prior-work record; the barred D is the author's choice under OT1 fonts. |
| Citations | 829 and 877 have exponent 3 (Wallis–Whiteman). | See the principal change. |
| Citations | Seberry 1978 ends on p. 275. | Corrected. |
| Citations | The Seberry–Mitrouli link served the accepted manuscript. | The entry cites the published DOI and links the manuscript, where the note added in proof was read. |
| Citations | The 2020 book (Theorem 11.10), Blatt–Szekeres and Delsarte–Goethals–Seidel Corollary 2.2 could not be checked. | The first two were cut with the Section 5 passage that used them. The DGS fact is confirmed through Seberry–Yamada 1992, p. 497; the corollary number remains unchecked. |
| Citations | The conference host fails TLS hostname checks. | Archived Wayback copies added for the abstract book and the census manuscript. Both returned the PDF. |
| Citations | Cati–Pasechnik is a preprint; the 1992 survey's editors were missing. | Corrected. |
| Family screen | No published family gives a smaller exponent at the nine reported odd parts. Koukouvinos–Stylianou 2008 in full, the 2020 book and the original Wallis–Whiteman paper were not obtained. | Recorded in the [prior-work record](../prior-work.md). The novelty statements are bounded to the families found. |
| Reproducibility | `make verify` and `make paper` reproduce from a fresh clone, and the PDF rebuilt byte for byte. Two sample searches reproduced stored witnesses. | No change. |
| Reproducibility | The README did not explain the output of `cheap-five.rb`, the WITNESS counter or the toolchain. | README explains the first two; [VERIFICATION.md](../VERIFICATION.md) names the toolchain. |
| Reproducibility | `real-words.rb` checks the slot-weight sum, not the slot multiset. | Kept. The code fixes the slot structure, and the auditor judged the sum check adequate; the full Gram is checked at every shift. |

A cold re-check of the changed text follows in [recheck-cc6d68b.md](reports/recheck-cc6d68b.md).

## Re-check of commit cc6d68b

A cold Claude reviewer re-checked the changed text, rebuilt the orientation criterion over 39 primes and the fields of order 125 and 2197, and rebuilt the paper from a fresh clone. [Report](reports/recheck-cc6d68b.md)

| Finding | Disposition |
| --- | --- |
| The Wallis–Whiteman entry named W. D. Wallis; the author is Jennifer (Seberry) Wallis. | Corrected in the paper and README. |
| "Changes the sign of $r$" cannot be checked, since the paper fixes $r$ only up to sign. | Replaced by a proof: $LL^T=qI-J\pm2RQ$, and the change of root replaces $L(x)$ by $L(\eta x)$ with $\eta$ a nonsquare, which reverses the sign. The coordinator confirmed the sign criterion at seven primes. |
| For prime powers that are not primes, $q=s^2+4r^2$ is not unique. | The paper now requires $s\equiv1\pmod4$ and $\gcd(s,q)=1$, which selects the working representation at 125 and 2197. |
| Section 4's last sentence no longer fits 829, now a check row. | Reworded. |
| "For $p\ge7$" lost its reason in the cut. | One clause restored: at $p=3$ her bound includes orders 3 and 6. |
| "Prime power congruent to 9 modulo 16" is redundant in the class 5 modulo 8. | Dropped in the paper and README. |
| The census–catalogue reconciliation at 761 was cut. | Restored. |
| `prior-work.md` opened "The twelve comparisons"; the Seberry–Mitrouli manuscript is a draft; README conference links lacked archived copies. | Corrected. |

The paper is now ten pages; the last holds part of the bibliography. Section 5 merges the comparison with Seberry's Theorem 3 and the statement that no result here uses her Theorem 2.
