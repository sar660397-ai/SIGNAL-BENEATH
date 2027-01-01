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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Independent replication review
The player preregisters the exact timing hypothesis, inspects raw records, identifies an under-documented normalization step, and compares two independent results. The broad claim is downgraded; a narrower interval may remain reproducible. A correction is published with method limitations. No choice can turn a failed replication into proof of origin. The setback carries forward into E53 as a real pause and schedule cost.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
