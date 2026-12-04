# Citation and prior-art audit (read-only), 2026-12-03

Scope: paper/main.tex (bibliography and every pinpoint), README.md, prior-work.md, commit 927efa2 of the draft.
Nothing in the repository was edited. Scratch files are under
<session scratchpad>/ (audit-cp/ and audit-cp-*.py).
Status labels: VERIFIED (checked against the source text or an authoritative record), NOT CHECKED (could not obtain the source), WRONG.

## Summary of findings

| # | Severity | Finding |
|---|---|---|
| F1 | **blocker** | Odd parts 829 and 877 already have skew order 8p (exponent 3) from classical results (Wallis-Whiteman 1972; Momihara-Xiang 2018, Cor. 1.7). Listed on the same Seberry p.260 page the paper cites. The paper's rows 14 and 12 are not improvements on the literature; the hedge "could give a smaller exponent" understates a verifiable fact. |
| F2 | should-fix | Seberry 1978 page range is 255-275, not 255-276. |
| F3 | should-fix | The Seberry-Mitrouli link serves the Editorial Manager draft (CCDS-56R3), not the published article. The note added in proof is verified only there. Wording "De Launey reported" is stronger than the source. |
| F4 | should-fix | Seberry-Yamada 2020 Theorem 11.10 p.244 and Delsarte-Goethals-Seidel Corollary 2.2: NOT CHECKED (publisher paywalls). Blatt-Szekeres Theorems 1-2 pp.1319-1320: NOT CHECKED. |
| F5 | should-fix | ticmeet.com host has a TLS hostname mismatch. All three conference links (abstract book, manuscript, Kotsireas) are unreachable for `curl` and for strict browsers; Wayback snapshots exist and should be added. |
| F6 | nit | Several small bibliographic and wording items (section "Nits"). |

## 1. Bibliography table (paper/main.tex \bibitem)

URL check = `curl -sIL` follow redirects. Metadata check = Crossref/arXiv API or the source itself.

| Key | URL/DOI | Metadata (authors, title, venue, vol, year, pages) | Status |
|---|---|---|---|
| cp | arXiv abs and pdf v2: 200 | Cati, Pasechnik; "A database of constructions of Hadamard matrices"; v2 dated 2025-08-30 (arXiv API). Preprint only: the arXiv comment says accepted to Special Matrices, then withdrawn by the authors. | VERIFIED. Nit: say "preprint". |
| cr | doi.org 200 | R. Craigen, JCTA 71 (1995) 241-254, title correct (Crossref) | VERIFIED |
| dgs | doi.org 200 | Delsarte, Goethals, Seidel, "Orthogonal matrices with zero diagonal. II", Canad. J. Math. 23 (1971) 816-832 (Crossref) | VERIFIED (metadata). Corollary 2.2 pinpoint NOT CHECKED (Cambridge returns HTML, no PDF). |
| ds25 | us.ticmeet.com: TLS hostname mismatch (curl rc 000) | Authors, title, Sevilla 26-30 May 2025, p.24 match the local PDF (printed p.24 = PDF p.29) | URL NOT CHECKED (TLS). Content VERIFIED from the local copy of the book of abstracts. Wayback has both files (snapshots 2026-05-20). |
| li | hdl.handle.net/1993/8915: 200 | Livinskyi, "Asymptotic existence of Hadamard matrices", M.Sc., Univ. of Manitoba, 2012-09-21. Chapters 3-5 (signed-group HMs from sequences; zero-autocorrelation sequences; asymptotic results) exist in the PDF | VERIFIED |
| rs | uow.edu.au PDF: 200 | Robinson, Seberry, Ars Combin. 4 (1977) 43-57; first page header says "pp. 43-57"; last page printed 57 | VERIFIED |
| sw | doi.org 200 | J. Seberry Wallis, JCTA 21 (1976) 188-195 (Crossref) | VERIFIED |
| sk | uow.edu.au PDF: 200 | Seberry, "On skew Hadamard matrices", Ars Combin. 6 (1978). First-page header "pp. 255-275"; PDF has 21 pages; last printed page "275" | **WRONG pages: bib says 255-276, should be 255-275** (F2) |
| update | generalised.si page: 200; GitHub tree/blob links at the pinned SHA: 200 | Page headline is "We construct skew-Hadamard matrices of order 4v for 106 odd v < 2500, and symmetric ones for 85, each listed as undecided in the 2025 census", report GSI-R-0002; the bib title "Skew and symmetric Hadamard matrices" is the URL slug, not the title. The page says the manuscript was submitted to arXiv on 2026-11-07, "not yet announced". No arXiv record found today. | VERIFIED existence; title nit |
| sz69 | doi.org -> e-periodica 200 | Szekeres, Enseign. Math. (2) 15 (1969) 269-278 (e-periodica meta: vol 15, issue 1, pp. 269-278) | VERIFIED |
| bs | doi.org 302; Cambridge page 200 | Blatt, Szekeres, Canad. J. Math. 21 (1969) 1319-1322 (Crossref) | VERIFIED (metadata). Pinpoint NOT CHECKED. |
| sm10 | CCDS-56.pdf: 200 | Seberry, Mitrouli, Cryptogr. Commun. 2 (2010) 293-306 (Crossref DOI 10.1007/s12095-010-0036-9) | metadata VERIFIED; the linked file is the Editorial Manager draft (F3) |
| sy92 | uow.edu.au PDF: 200 | Seberry, Yamada, chapter 11 of "Contemporary Design Theory: A Collection of Surveys" (eds. Dinitz, Stinson), Wiley 1992, pp. 431-560. Chapter first page 431, last reference page 560, Section 7 "Constructions for skew Hadamard matrices" starts p.492 | VERIFIED. Nit: editors omitted. |
| sy20 | doi.org -> Wiley 403 | Seberry, Yamada, "Asymptotic existence of Hadamard matrices", ch. 11, Wiley 2020 (Crossref: pages 233-244; no per-chapter authors in the record) | URL NOT CHECKED (403). Metadata consistent. Theorem 11.10 NOT CHECKED. |

README links: Seberry 1978, Robinson-Seberry 1977, DGS, Szekeres, Cati-Pasechnik, 3044 tree, Seberry-Mitrouli: all 200. The two ticmeet links: NOT CHECKED (TLS). prior-work.md extras all returned 200 except the ro.uow.edu.au landing page (HTTP 202, treated NOT CHECKED) and the ticmeet links (TLS); the Wiley chapter DOI returns 403.

## 2. Pinpoint citations

| Citation in text | Result | Status |
|---|---|---|
| Seberry p.255: odd-part conjecture | Abstract, printed p.255: "for every odd integer q there exists an integer t so that there is a skew-Hadamard matrix of order 2^t q" | VERIFIED |
| Seberry p.256: type (A) = (1,1,1,1,2,2,4,4,...,2^{t-2},2^{t-2}) | Printed p.256 list, item (A) | VERIFIED |
| Seberry p.257 (A1): all designs (1,1,a,b,c), a+b+c+2=2^t exist in order 2^t | Printed p.257, (A1) exactly as stated. Covers the paper's (1,1,b,c,c+R). | VERIFIED |
| Seberry p.260 Summary 2, SIII = 2(q+1), q = 5 mod 8 prime power | Printed p.260 | VERIFIED. The same page lists SVII = 4(q+1), q = 9 mod 16 prime power (see F1). |
| Seberry pp.263-265 Theorem 2 | Statement starts p.263 (bottom), proof pp.264-265. Eq. (1) a(p+1)+b(p-3)=2^t, threshold t >= floor(2 log2(p-2)). With K=J-2I (p.262) the J-coefficient is (p+1)a+(p-3)b-h+2 = 2 under (1), as the paper says; mod-4 obstruction argument correct (p = 3 mod 4). | VERIFIED |
| Seberry pp.265-266 Theorem 3 | Printed pp.265-266: design (1,a,b,c,c+|r|), 2^t = 1+a+b+|r|+2c, t >= floor(2 log2(q-2)) - 1; eq. (2) a(q+1)+b(q-3)=2^t | VERIFIED |
| Robinson-Seberry p.53 Cor. 14 (i), (ii) | Printed p.53 = PDF p.11. (i) type (1,1,1,1,2,2,4,4,...,2^{t-2},2^{t-2}), "Proved by Robinson [7]"; (ii) (1,1,2,1,2,4,8,...,2^{t-3},3,6,12,...,3.2^{t-3}), not credited to Robinson. Matches the paper's type A and B. | VERIFIED |
| Szekeres p.277 Theorem 6 | Printed p.277: "For q prime power = 5 (mod 8) there exists a skew Hadamard matrix of order 2(q+1)" | VERIFIED |
| Blatt-Szekeres pp.1319-1320 Theorems 1-2 | Full text unobtainable (Cambridge and CMS return HTML) | NOT CHECKED. Consistent with Szekeres' own Theorem 5 and Corollary p.277. |
| Seberry-Yamada 1992 p.497 Theorem 7.4 | Printed p.497: "Theorem 7.4 (Seberry [77]). Let q = 5 (mod 8) be a prime power and p = (q+1)/2 be a prime. Then there is a skew Hadamard matrix of order 2^t p, where t <= [2 log2(p-2)]." Table SI-SXI on the same page, SIII included. | VERIFIED (the "upper bound" reading in the paper is what is printed) |
| Seberry-Yamada 2020 p.244 Theorem 11.10 | Chapter pages 233-244 (Crossref) are consistent with "closes the chapter", but the text was not available | NOT CHECKED |
| Cati-Pasechnik Section 6, Table 5, Theorem 13 | Section 6 / 6.1 present; Table 5 on PDF p.19; Theorem 13 (no Paley-type matrices of order 2^m 509203, any m; symmetric and skew) on PDF p.11 | VERIFIED |
| Cati-Pasechnik Table 5 values, all 12 parts | 311(26), 337(18), 347(18), 491(46), 643(47), 659(800516), 709(69), 733(19), 739(107), 761(22), 829(53), 877(13). Identical in v1 and v2. As an independent check, the least Paley exponent q = 2^a p - 1 prime (computed here) reproduces the table value for 311, 347, 491, 643, 709, 733, 739, 761, 829, 877; 337 has no Paley exponent below 400 (table value 18 comes from another route); 659 (800516) not testable here. | VERIFIED (12/12 text; 10/12 recomputed) |
| Seberry-Mitrouli "note added in proof" | Reads: "Warwick de Launey [6] indicated that he has found an asymptotic existence theorem for skew Hadamard matrices." Ref [6] is a private email to Seberry, February 2010. Present in the linked R3 draft, which is 17 pages dated June 2010. | VERIFIED in the draft; published text NOT CHECKED (F3) |
| ds25 p.24 | Printed p.24 (PDF p.29): "In addition an existence theorem for asymptotic skew Hadamard matrices is given for prime powers = 3 mod 4 and those = 5 mod 8." Joint work with A. Bahmanian. | VERIFIED |
| Census manuscript: 12 odd parts undecided for skew 4v | Section 3 list of "737 undecided cases" contains 311, 337, 347, 491, 643, 659, 709, 733, 739, 761, 829, 877 (also 107, 283). "asymptotic" does not occur in the text. | VERIFIED (text extraction; page-count and date claims in prior-work.md not rechecked) |
| Catalogue: "122 distinct orders; of 128 orders ... only 3044" | skew/README.md has 122 order rows (121 skew directories plus hadamard/3732); HEAD is the pinned commit d885022144 (2026-11-06), no later commit. Computed all 128 orders 2^e p, 2 <= e <= bound for the 12 parts: only 3044 = 4.761 appears. | VERIFIED |
| Report: "twelve reductions", 761 absent | gs page lists 12 odd v (191, 225, 277, 299, 543, 579, 589, 611, 817, 897, 899, 909); none of the 12 odd parts here | VERIFIED |
| 659: p 2^e - 1 >= (p-2)^2 forces e >= 10 | 659.2^9-1 = 337407 < 657^2 = 431649 <= 659.2^10-1 = 674815 | VERIFIED (arithmetic) |
| Orders column | All 12 products p.2^e recomputed and match | VERIFIED |

## 3. Search log (all 2026-12-03; no personal data sent)

GitHub (`gh search`, authenticated as the local user, so private repositories of the author also appear):

| Id | Query | Count | Notes |
|---|---|---|---|
| r1 | repos "skew Hadamard" | 10 | 9 are the author's own repos; plus adrianmaciasquintero/weighing-matrices (unrelated) |
| r2 | repos "skew-Hadamard" | 11 | same plus an unrelated crypto repo |
| r3 | repos "skew Hadamard" updated >= 2026-01-01 | 10 | same |
| r4 | repos "Hadamard exponent odd part" | 0 | |
| r5 | repos "Seberry conjecture Hadamard" | 0 | |
| c1 | code "skew Hadamard 659" | 0 | |
| c2 | code "skew Hadamard 674816" | 0 | |
| c3 | code "skew Hadamard odd part" | 0 | |
| c4 | code "Seberry conjecture skew" | 0 | |
| c5 | code "skew Hadamard" | 100 (cap) | 18 in vatskishan03/Hadamard; eliottcassidy2000/math (13, tournament notes; paths triaged, contents NOT read); sagemath etc. noise |
| c6 | code "800516" | 50 | noise (numeric strings) |
| c7 | code "skew-Hadamard 2^e" | 0 | |
| c8 | code "skew Hadamard exponent" | 0 | |
| c9 | code "Cati Pasechnik skew" | 0 | |
| c10 | code "674816" | 50 | noise |

arXiv API (export.arxiv.org, all fields as stated):

| Id | Query | Total | Dated >= 2025 |
|---|---|---|---|
| a1 | all:"skew Hadamard" | 40 | 5: 2610.33976 (weighing matrices), 2606.13536 (difference sets, non-abelian), 2602.16089 (explicit skew order 1252), 2509.14463 (ETFs), 2509.01753 |
| a2 | all:"skew-Hadamard" | 40 | same 5 |
| a3 | abs "skew Hadamard" AND asymptotic | 0 | |
| a4 | abs skew, Hadamard, "odd part" | 0 | |
| a5 | all Seberry, skew, Hadamard | 0 | |
| a6 | abs "skew Hadamard" AND exponent | 3 | none >= 2025 |
| a7 | abs Hadamard AND "asymptotic existence" | 4 | none >= 2025 |
| a8 | all "skew Hadamard" AND "orthogonal design" | 0 | |
| a9 | all:"census" AND "skew-Hadamard" | 0 | |
| a10 | au:Momihara AND all:skew; au:Xiang AND au:Momihara | 20 each | found 1801.08776 (read; see F1) |

OpenAlex (no key, no email):

| Id | Query | Count | Relevant results |
|---|---|---|---|
| oa1 | Cati-Pasechnik work id (W4405029843), 11 citations | | |
| oa2 | works citing it | 11 | Egan-Kotsireas-London-O Cathain 2610.27175 (read; see below); 2602.16089 (skew 4.313); the rest unrelated |
| oa3 | "skew Hadamard" asymptotic, from 2025 | 20 | nothing on skew exponents |
| oa4 | "skew Hadamard matrices", from 2025-06 | 43 | the author's own Zenodo records; Thermal Science 2026 "infinite class of Hadamard matrices of order 4(q+1) of Goethals-Seidel type" (abstract: q = 1 mod 4, ordinary, no skew claim) |
| oa5 | "skew-Hadamard" "odd part", from 2024 | 5 | author's own records |
| oa6 | Seberry conjecture skew Hadamard exponent | 10 | nothing new |
| oa7 | Seberry Bahmanian Hadamard, from 2024-06 | 1 | unrelated |
| oa8 | asymptotic existence skew Hadamard prime power, from 2024 | 91 | nothing relevant |
| oa9 | de Launey skew Hadamard asymptotic | 34 | only ordinary-Hadamard work |
| oa10 | Dokovic Seberry census skew Hadamard | 2 | the author's own 2120 record |

Zenodo API (extra): "skew Hadamard", 17 records, 2 pages. Non-author items are unrelated. The author's own 2026-12 records (quaternary conference matrices; orders 6424, 9928; odd powers) were not re-read for overlap with the 12 odd parts (NOT CHECKED).

Not performed: WebSearch/Google Scholar, MathSciNet, zbMATH (no access). arXiv, OpenAlex and GitHub searches miss unposted work.

Direct reads for prior art: Egan et al. 2610.27175 (text grep: no skew-exponent table; the "twelve orders settled in 2026", including 311, 347, 491, are ordinary Hadamard orders 4p by Goethals-Seidel arrays, not skew); Momihara-Xiang arXiv 1801.08776v2; catalogue README/NOTES/NOVELTY/FRONTIER at the pinned commit.

Result of the rescan: no earlier or concurrent source found giving a smaller exponent than ours at 311, 337, 347, 491, 643, 659, 709, 733, 739. At 761, 829, 877 smaller exponents exist (F1). No source found giving explicit exponents for the classes 3 mod 8 or 7 mod 16. For 5 mod 8, Seberry 1978 Theorem 3 gives an explicit threshold conditional on design existence (acknowledged in the paper). The Dokovic-Seberry class theorem still appears only as the one-sentence abstract (no arXiv/OpenAlex/Zenodo/GitHub hit).

## 4. Findings

### F1 (blocker) 829 and 877 have a classical exponent 3

- Wallis and Whiteman (Bull. Austral. Math. Soc. 7 (1972) 233-249) give skew Hadamard matrices of order 4(q+1) for prime powers q = 9 mod 16. Momihara and Xiang (arXiv:1801.08776, Cor. 1.7) extend this to 4(q^e+1), any e >= 1. Verified directly in the Momihara-Xiang text: "Let q be a prime power such that q = 9 (mod 16) and e be an arbitrary positive integer. Then there exists a skew Hadamard matrix of order 4(q^e+1)."
- The same family is item SVII on Seberry 1978 printed p.260 and in Seberry-Yamada 1992 printed p.497, i.e. on the exact pages the paper cites for SIII. SVII cites ref [113] = Wallis-Whiteman 1972 (1992 reference list, p.559).
- Computation: 2.829-1 = 1657 and 2.877-1 = 1753 are primes, both = 9 mod 16 (script audit-cp-fam.py, Miller-Rabin). So skew orders 4.1658 = 8.829 = 6632 and 4.1754 = 8.877 = 7016 exist: exponent 3, against our 14 and 12 and Table 5's 53 and 13.
- The paper's own cited catalogue records this: NOTES.md at the pinned commit, line 1493-1495, "Table 5 omissions. Cati-Pasechnik's Table 5 never applies Wallis-Whiteman or Momihara-Xiang's Corollary 1.7 ... for (q+1)/2 = ... 829 ... 877 ..., where Table 5 has exponents ... 53 ... 13".
- Systematic check of the other 10 parts against all Summary-2 families (Paley q+1; 2(q+1) with q = 2p-1; 4(q+1); 4(q^2+q+1); (n-1)^u+1 for n up to 2000, u odd up to 39): no further hit. 2p-1 is a prime power only for p = 337 (673 = 1 mod 16), 829, 877. No hit for 659.
- Effect: the statements "lowers eleven of those entries" and "Eleven lower entries in Table 5" remain true of the printed table, but two of the eleven are not improvements on known results. Against the literature found, nine stand (311, 337, 347, 491, 643, 659, 709, 733, 739), subject to unknown unknowns. The paper's sentence "An earlier construction, or a special case of a general theorem, could give a smaller exponent than ours at some of these odd parts" is a fact here, not a possibility.
- Suggested fix: mark 829 and 877 with the same dagger as 761 (known at exponent 3, Table 5 omits it), rewrite the abstract-level counts ("eleven entries of Table 5, nine of them below every earlier construction we found"), cite Wallis-Whiteman and Momihara-Xiang, and drop 829 as a headline example in the 5 mod 8 smaller-exponent table (the 829 row, log2 h = 17).

### F2 (should-fix) Seberry 1978 pages

Bib: 255--276. The article's own first-page footer reads "ARS COMBINATORIA, Vol. 6 (1978), pp. 255-275", the PDF has 21 pages and the last printed page is 275. Use 255--275.

### F3 (should-fix) Seberry-Mitrouli

- The URL CCDS-56.pdf is the Editorial Manager "Manuscript Draft" (CCDS-56R3, June 2010, 17 pages), not the journal article. Add the DOI 10.1007/s12095-010-0036-9, state that the note was read in the author manuscript, and verify against the published text before release (NOT CHECKED).
- Wording: the source says de Launey "indicated that he has found" a theorem (reference: private email, February 2010). "De Launey reported an asymptotic existence theorem ... in 2010" is stronger than a relayed private communication; prefer "Seberry and Mitrouli recorded de Launey's private indication in 2010 that he had found one".

### F4 (should-fix) Pinpoints not verified

Seberry-Yamada 2020 Theorem 11.10 p.244 (paper claims it states the upper bound and closes Chapter 11), Delsarte-Goethals-Seidel Corollary 2.2, Blatt-Szekeres Theorems 1-2. Obtain a copy or soften the pinpoint (cite the chapter without theorem and page). The surrounding claims are supported indirectly: 1992 survey p.497 for the upper-bound form, Seberry 1978 p.264 and 1992 p.497 for the DGS statement.

### F5 (should-fix) Conference host

us.ticmeet.com fails hostname verification. Add Wayback links, e.g. web.archive.org/web/20260520063423/https://us.ticmeet.com/assets/archivos/d6f1d9b8-d39f-4888-925a-7eb81c4905cc/Book_of_abstracts.pdf and ...20260520074638/.../jenni-paper.pdf (both returned "available" from the Wayback API), so referees can open the sources.

### F6 Nits

- sy92 bib: add editors J. H. Dinitz and D. R. Stinson; the chapter is Chapter 11 of the volume.
- sy20 bib: add pages 233-244 and the authors' order as in the book (Seberry, Yamada).
- update bib: use the real page title or the report id GSI-R-0002; the manuscript is not on arXiv as of today.
- cp bib: say "preprint" (journal acceptance withdrawn per the arXiv comment).
- README "Earlier work": "Robinson and Seberry constructed the designs of types A and B" - Robinson-Seberry credit type A (Cor. 14(i)) to Robinson; the paper's text is correct, the README sentence is looser.
- Priority sentence "In the classes 3 mod 8 and 7 mod 16 the earlier published proofs we found cover only members with an extra arithmetic condition, such as 2p-1 being a prime power [sz69]": accurate for what was found; add Whiteman, Wallis-Whiteman, Momihara-Xiang (same type of condition, 2p-1 = q^e).
- README/paper "explicit exponents for the class 5 mod 8": Seberry 1978 Theorem 3 already states an explicit threshold (conditional on the design). The paper says so; keep "unconditional" next to "explicit" in the README bullet, and note the unconditional exponent u+2 is generally much larger than her conditional threshold.
- Paper sentence on De Launey: see F3.

## 5. Priority sentences, verdicts

| Sentence | Verdict |
|---|---|
| "lowers eleven of those entries" / "eleven lower entries in Table 5" | True relative to printed Table 5 v2 (all values verified). Overstated as state of the art at 829 and 877 (F1). |
| "At p = 659 the exponent falls from 800516 to 10" | True relative to Table 5. No smaller classical exponent found. |
| "with the exceptional block used there no smaller exponent is possible" | Correctly qualified; inequality checked. |
| "761 as a check; earlier matrix already gives exponent 2" | True (catalogue skew/3044; only catalogue hit among 128 orders). |
| "As far as we found, neither [de Launey, Dokovic-Seberry] has appeared with a proof or an exponent" | Consistent with every search today; dated and hedged properly. |
| "We make no priority claim for class-level existence"; "new content is explicit exponents and complete proofs" | Fair. |
| "An earlier construction ... could give a smaller exponent" | Understates: it does at 829 and 877 (F1). |
| "The census lists order 4p undecided at all twelve" | True. |
| "Seberry's Theorem 2 has a gap" (Section 5) | The J-coefficient computation and mod-4 argument check out against p.264 with K = J - 2I (p.262). |
