# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 51: "THE TERMS THEY HID"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Public evidence gallery; two separate secure conference links; Vespera Bay Harbor  
**Cast:** Rey, Mara, Juno, Elara, Parisa (independent researcher), Vael, Arel, Keth, Sirani, anonymous Open-Exchange participants, anonymous Controlled-Disclosure participants, Kenji (remote only)  
**Learning objective:** Compare policy proposals by their safeguards, incentives, and consequences rather than by slogans.

## Premise
The team compares the two meeting summaries. The Open-Exchange Network favors consent-based research, responsible knowledge-sharing, civilian protection, and shared oversight. The Controlled-Disclosure Network favors staged disclosure, centralized coordination, and restricted access, arguing that these limits can prevent instability. Both networks contain internal disagreement: some Open-Exchange members fear premature exposure, while some Controlled-Disclosure members want limited independent review. The player builds a side-by-side policy matrix and identifies where negotiation is possible. No position is attributed to a country or President.

## State contract
**Reads:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_OPEN_EXCHANGE_VISITOR_CONTACT`, `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT`.  
**Writes:** `CH4_POLICY_COMPARISON` = `complete | partial`; `CH4_OPEN_EXCHANGE_DISSENT` = boolean; `CH4_CONTROLLED_DISCLOSURE_DISSENT` = boolean; `CH4_NEGOTIABLE_CLAUSES` = integer 0–4. Preserve prior state.  
**Downstream:** Episode 52 tests a key scientific claim independently.

## S01 — "The Open-Exchange Terms" (5 min)
**AREL:** We support shared research only when the originator consents and independent reviewers can reproduce the result.
**OPEN-EXCHANGE PARTICIPANT A:** Civilian protection cannot be optional.
**OPEN-EXCHANGE PARTICIPANT B:** No exclusive control over a method or dataset.
**OPEN-EXCHANGE PARTICIPANT C:** Every transfer must be audited.
**PARISA:** As an independent researcher, I support preserving the originator's voice and the public record.
**Interaction:** Record the four pillars: non-coercion, verifiable exchange, civilian protection, shared oversight.

## S02 — "The Controlled-Disclosure Terms" (5 min)
**KETH:** Unrestricted disclosure creates risks. We propose a review authority that can temporarily restrict sensitive material.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** That may prevent immediate harm, but it can also concentrate power.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** Scientific independence must survive any security review.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Restrictions need an appeal route and a clear expiry date.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Affected communities need a way to challenge decisions.
**Interaction:** Map the proposal's benefits, risks, and accountability gaps without caricature.

## S03 — "Dissent at Both Tables" (5 min)
An Open-Exchange researcher asks to delay publication of a sensitive method. A Controlled-Disclosure adviser proposes independent review of every long-term restriction.
**MARA:** Neither table is unanimous.
**REY:** Record dissent as part of the real structure.
**Interaction:** Add dissent statements to both summaries.

## S04 — "The Common Ground" (5 min)
The player identifies clauses both sides can accept: no coercive contact, civilian emergency protections, evidence provenance, and a review date for restrictions.
**ELARA:** These are not the whole agreement, but they are a start.
**Interaction:** Select up to four common clauses.

## S05 — "The Unanswered Question" (4 min)
Arel asks whether the Controlled-Disclosure Network will accept a public audit.
**AREL:** If no one can inspect the rules, how can anyone trust them?
**KETH:** An audit can become exposure.
**REY:** Then define what is auditable without exposing private people.
**Interaction:** Propose a redacted but independently reviewable audit.

## S06 — "A Claim Worth Testing" (4 min)
The Controlled-Disclosure Network challenges one of the Open-Exchange dataset's central timing claims.
**MARA:** We can answer that scientifically.
**REY:** Then the next episode belongs to the evidence.
**End card:** EPISODE 51 COMPLETE.


## Playable sequence — Policy Matrix Negotiation (6 min)

**Objective:** Find clauses that can be negotiated without pretending either network is unanimous.  
**Player actions:** Compare the two proposals across originator consent, civilian protection, independent audit, data access, and review dates. Mark each clause as shared, negotiable, or unresolved.  
**Choice:** Submit up to four common clauses or preserve a minority objection for the public record.  
**Recovery:** The matrix explains why a clause cannot be marked shared when the source summaries disagree.  
**Consequence:** The number of negotiable clauses and each network's dissent state update independently.

## Continuity
- Both networks' aims are clear, but neither is unanimous.
- Open-Exchange proposals emphasize consent, responsible exchange, and independent review.
- Controlled-Disclosure proposals emphasize staged access and safeguards against destabilizing disclosure, with internal calls for stronger independent review.
- No network is attributed to a country or national population.
- Independent civilization remains unaffiliated.
- Kenji remains remote-only.

## Production notes
Use a readable policy matrix with plain-language summaries and accessible navigation. Narrative design only.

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
