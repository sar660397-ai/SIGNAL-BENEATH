# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 41: "THE PRICE OF GUARANTEE"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center negotiation chamber; public observer gallery  
**Cast:** Rey, Mara, Halden, Parisa Mehr, Evelyn Brooks, Ren Sato, Lukas Weber, ten national Presidents, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Build a policy compromise from competing requirements and identify who is responsible when a safeguard fails.

## Premise
The summit moves from broad principles to enforceable guarantees. Delegations disagree over verification costs, data ownership, and what happens when a party breaches a commitment. The player assembles a compromise that includes reciprocal audits, shared costs, civilian remedy, and a pause mechanism. No delegation gets everything it wants.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_VISITOR_REPRESENTATION`, `CH4_PUBLIC_EXPLANATION`.  
**Writes:** `CH4_GUARANTEE_DRAFT` = `balanced | incomplete`; `CH4_COST_SHARING` = `reciprocal | unresolved`; `CH4_BREACH_REVIEW` = boolean; `CH4_DISSENT_RECORDED` = boolean. Preserve all earlier state.  
**Downstream:** Episode 42 investigates the old contracts that could undermine the guarantees.

## Scene S01 — "Who Pays?" (5 min)
**PRESIDENT WARD:** Verification cannot depend on the wealth of the institution being reviewed.
**PRESIDENT MEHR:** Nor should the originating community lose its data because it cannot fund an audit.
**PRESIDENT ADLER:** A shared fund and reciprocal review can distribute the burden.
**PRESIDENT COSTA:** Include local observers. Communities should not pay to prove that they deserve protection.
**Interaction:** Choose a pooled, independently administered review fund with public accounting.

## Scene S02 — "What Counts as a Breach?" (5 min)
**PRESIDENT SENDA:** A missed deadline is not the same as deliberate falsification.
**PRESIDENT MOROZOV:** And an accusation must not become a penalty before review.
**PRESIDENT LAURENT:** Then use a graduated response: notice, independent assessment, remedy, and only then suspension.
**Interaction:** Arrange a fair breach-review sequence.

## Scene S03 — "The Civilian Guarantee" (5 min)
**PRESIDENT RAO:** A system that protects archives but leaves residents without recourse is not a safeguard.
**SIRANI:** Our communities must have a way to refuse contact without losing access to neutral protection.
**VAEL:** Agreed. Consent cannot be traded for assistance.
**Interaction:** Add a civilian complaint channel, non-retaliation rule, and independent remedy.

## Scene S04 — "The Cost of Delay" (4 min)
Halden warns that extensive review may delay urgent exchanges.
**HALDEN:** We need a narrow emergency pathway.
**ELARA:** Emergency cannot become a permanent exception.
**PARISA:** Set a short duration, written reason, and automatic independent review.
**Interaction:** Draft a time-limited exception with public audit.

## Scene S05 — "The Compromise" (5 min)
The ten Presidents accept the framework in principle, while recording reservations on implementation cost and scope.
**MARA:** The dissent belongs beside the agreement.
**REY:** A guarantee is meaningful only if people can see where it is contested.
**Interaction:** Finalize a balanced draft or mark it incomplete. Both paths continue; the quality of later negotiations changes.

## Scene S06 — "An Old Signature" (4 min)
A public contract index shows that several Green Engine infrastructure agreements used the same procurement template.
**JUNO:** The paperwork may explain how the system spread.
**REY:** Then we follow the contracts, not assumptions.
**End card:** EPISODE 41 COMPLETE.


## Playable sequence — Guarantee Cost Model (6 min)

**Objective:** Assemble a fair funding and breach-review model for the proposed guarantees.  
**Player actions:** Compare three fictional audit scenarios, distribute the review burden across a pooled fund, and test whether a small originating community can still request an audit.  
**Choice:** Use a pooled review fund, reciprocal in-kind contributions, or mark the funding model unresolved.  
**Recovery:** The model displays who would be excluded by an unbalanced option and allows a revised allocation before submission.  
**Consequence:** Cost-sharing and breach-review states reflect the selected safeguards. No President's country is treated as inherently more responsible or more capable.

## Continuity
- The guarantees are a draft, not yet the final Accord.
- No national bloc is publicly identified.
- Independent visitor communities retain separate consent.
- Kenji remains remote-only.

## Production notes
Negotiation choices should show trade-offs and preserve dissent. No single "perfect" answer removes all cost. Narrative design only; no system implementation claimed.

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
