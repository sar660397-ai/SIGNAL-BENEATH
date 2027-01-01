# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 52: "THE PRICE OF PROOF"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Downtown evidence center; university review room; public data gallery  
**Cast:** Rey, Mara, Elara, Dr. Amara Sen, Laleh Farzan, independent reviewers, Arel, Keth (statement), Kenji (remote only)  
**Learning objective:** Understand preregistration, independent replication, uncertainty, and why a failed hypothesis can improve a research program.

## Premise
A central claim in the friendly exchange—that two historical records share a stable timing relationship—is submitted for independent review. The first reviewer reproduces part of the pattern but finds that one data normalization step was under-documented. The second reviewer cannot reproduce the strongest version of the claim. The Open-Exchange Network accepts a downgrade from "replicated" to "partially supported." This is a meaningful setback, but the dataset still contains a narrower reproducible feature.

## State contract
**Reads:** `CH4_POLICY_COMPARISON`, `CH4_EXCHANGE_REPLICATION`, `CH4_OPEN_EXCHANGE_DISSENT`.  
**Writes:** `CH4_CLAIM_REVIEW` = `partial_support | not_reproduced`; `CH4_METHOD_CORRECTION` = boolean; `CH4_OPEN_EXCHANGE_CREDIBILITY` = `maintained | strained`; `CH4_RESEARCH_PAUSE` = boolean. Preserve prior state.  
**Downstream:** Episode 53 uses the correction to create a real cost for the Open-Exchange Network.

## S01 — "The Preregistered Question" (4 min)
**DR. SEN:** We define the claim before opening the second dataset.
**ELARA:** That prevents us from changing the target after seeing the result.
**Interaction:** Select the exact hypothesis and acceptance criteria.

## S02 — "The First Replication" (5 min)
The first team reproduces a narrow interval but flags a normalization ambiguity.
**REVIEWER 1:** The pattern is present under one documented transformation. We need the original method notes to judge the broader claim.
**Interaction:** Distinguish raw data from transformed data.

## S03 — "The Second Result" (5 min)
A second independent team does not reproduce the strongest correlation.
**REVIEWER 2:** We cannot support the broad claim at this stage.
**MARA:** Does that invalidate the entire archive?
**DR. SEN:** No. It narrows what we can responsibly say.
**Interaction:** Update the confidence label without discarding valid raw records.

## S04 — "The Correction" (5 min)
Arel accepts the downgrade.
**AREL:** If the method was incomplete, the claim must change.
**PARISA:** The correction will be public and traceable.
**KETH (statement):** This is why centralized control is safer.
**ELARA:** It is also why independent review matters.
**Interaction:** Publish a correction with method details and limitations.

## S05 — "The Cost" (4 min)
The Open-Exchange Network pauses one proposed exchange until the missing method note is reconstructed.
**WARD:** We lose time, but not the standard.
**REY:** A setback is real. Hiding it would make the next failure worse.

## S06 — "A Narrow Signal" (4 min)
A smaller feature remains reproducible. It is not enough to establish origin, but enough to justify continued research.
**KENJI (remote):** The updated record clearly separates the confirmed interval from the unresolved interpretation.
**End card:** EPISODE 52 COMPLETE.


## Playable sequence — Independent Replication Review (6–7 min)

**Objective:** Test the timing claim using the documented method and identify the missing normalization note.  
**Player actions:** Compare the two source records, align the timestamps, and select the correct normalization assumptions. The player sees that one version of the pattern is reproducible while the strongest claim is not.  
**Choice:** Report partial support or state that the strongest claim was not reproduced.  
**Recovery:** A method card allows a second attempt; it does not reveal a false positive.  
**Consequence:** Credibility is updated honestly. The episode treats a scientific setback as meaningful rather than hiding it to preserve a network's reputation.

## Continuity
- Open-Exchange Network suffers a meaningful scientific setback.
- Correction is public; no fabricated success.
- The broad claim is downgraded; a narrower feature remains reproducible.
- No faction is declared scientifically proven.
- Kenji remains remote-only.

## Production notes
The review puzzle should reward honest revision. Avoid treating failed replication as a villainous act. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
