# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 44: "THE PUBLIC RECORD"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay broadcast center; public newsroom; Conference Center media room  
**Cast:** Mara, Rey, Juno, Elara, Halden, Parisa, Imani, Tomas Rell, Kenji (remote only)  
**Learning objective:** Practice source verification, corrections, attribution, and responsible reporting under uncertainty.

## Premise
Mara prepares a summit report while public pressure grows. A leaked draft claims the ten leaders secretly agreed on visitor origins, but the document is an early agenda note misrepresented as a final decision. The team verifies the document's provenance, interviews on-record sources, and publishes a correction before the false claim spreads further. The report includes dissent, redactions, and a clear distinction between verified process and unresolved science.

## State contract
**Reads:** `CH4_PUBLIC_EXPLANATION`, `CH4_AUDIT_GAP`, `CH4_INDEPENDENT_TESTIMONY`, `CH4_PROCESS_CONSENSUS`.  
**Writes:** `CH4_MARA_REPORT` = `balanced | delayed`; `CH4_FALSE_LEAK_STATUS` = `corrected | unresolved`; `CH4_SOURCE_ATTRIBUTION` = boolean; `CH4_PUBLIC_TRUST` = integer 0–3. Preserve prior state.  
**Downstream:** Episode 45 public statements reflect what the report can substantiate.

## S01 — "The Screenshot" (4 min)
A cropped image circulates online.
**MARA:** It has no page number, no version, and no signature.
**ELARA:** It may be a real draft, but the caption is not evidence.
**Interaction:** Identify missing provenance fields.

## S02 — "The Original" (5 min)
Imani locates the authorized draft. It contains an agenda question, not an adopted conclusion.
**IMANI:** The line asks whether origin evidence should be discussed. It does not state that origin was agreed.
**REY:** Then the leak changes the meaning by removing context.
**Interaction:** Compare full document with cropped excerpt.

## S03 — "On the Record" (5 min)
Mara interviews Parisa and Halden separately.
**PARISA:** We agreed on a process registry. We did not agree on the signal's origin.
**HALDEN:** The minutes show the unresolved points.
**Interaction:** Choose precise quotations and preserve each speaker's context.

## S04 — "The Correction" (5 min)
Mara publishes a correction and explains what the draft actually was.
**MARA:** We can correct the claim without insulting the people who shared it.
**JUNO:** And without hiding why the confusion happened.
**Interaction:** Assemble a correction with link to source version, date, and clear explanation.

## S05 — "The Protected Paragraph" (4 min)
A source asks Mara to remove a detail that could identify them.
**MARA:** The public interest does not require that detail.
**REY:** Remove it and log the change.
**Interaction:** Apply data minimization and maintain a transparent editorial note.

## S06 — "The Narrow Headline" (4 min)
The report goes live: summit process advances, origin remains unresolved, and visitor communities retain separate mandates.
**KENJI (remote):** The report's correction link is visible and the source documents are indexed.
**MARA:** Then the public can check our work.
**End card:** EPISODE 44 COMPLETE.


## Playable sequence — Public Record Correction Desk (5–6 min)

**Objective:** Correct a misleading public claim without publishing a protected source identity.  
**Player actions:** Compare the disputed headline, the source document, the custodian's summary, and the independent witness record. Select which statements are supported and prepare a plain-language correction.  
**Choice:** Publish a balanced correction now or delay until the remaining attribution question is resolved.  
**Recovery:** The player can reopen the comparison panel and revise any unsupported wording before release.  
**Consequence:** Public trust and source attribution change only according to evidence actually available; no false leak is treated as fact.

## Continuity
- No claim that leaders agreed on extraterrestrial origin.
- Public report preserves dissent and uncertainty.
- Protected sources remain protected.
- Kenji remains remote-only.

## Production notes
Newsroom interactions teach provenance and correction rather than social-media manipulation. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
