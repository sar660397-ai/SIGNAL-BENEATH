# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 58: "THE FINAL OBJECTION"

**Runtime:** 29–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center main chamber; public observer gallery; remote Ardabil link  
**Cast:** Rey, Mara, Halden, all ten national Presidents—Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr—Parisa, Arel, Vael, Keth, Sirani, Kenji (remote only)  
**Learning objective:** Test a policy proposal against its strongest objections and revise safeguards rather than dismiss criticism.

## Premise
The Controlled-Disclosure Network presents its strongest case: uncontrolled disclosure could expose vulnerable communities, destabilize public services, encourage exploitation, and create incentives for powerful institutions to seize visitor knowledge. The Open-Exchange Network must answer with enforceable safeguards, not slogans. The debate is difficult because some objections are valid. The four guarantees are revised to include staged disclosure, emergency service continuity, independent review of secrecy, and remedies for misuse. The Controlled-Disclosure Network is not erased or humiliated; its members are offered a monitored route into the agreement. No country or President is identified as a member of either network.

## State contract
**Reads:** all four guarantee flags, `CH4_WITNESS_NETWORK`, `CH4_CAUSE_STATUS`, `CH4_POLICY_COMPARISON`.  
**Writes:** `CH4_FINAL_OBJECTION` = `answered_with_safeguards | partly_unanswered`; `CH4_STAGED_DISCLOSURE` = boolean; `CH4_EMERGENCY_CONTINUITY` = boolean; `CH4_SECRECY_REVIEW` = boolean; `CH4_CONTROLLED_DISCLOSURE_ENTRY` = `monitored_path | declined`. Preserve prior state.  
**Downstream:** Episode 59 negotiates the final Accord session.

## S01 — "The Strongest Case" (6 min)
**KETH:** You ask for transparency, but who protects a small community when the public demands answers? Who prevents a powerful institution from taking what it wants? Who keeps essential services running if fear spreads?
**PRESIDENT VALE:** Those are not imaginary risks.
**PRESIDENT COSTA:** But permanent secrecy also creates power without consent.
**Interaction:** Identify the legitimate risks without accepting centralized permanent control as the only answer.

## S02 — "Staged Disclosure" (5 min)
**MARA:** Information can be released in stages, with clear reasons and review dates.
**PRESIDENT LAURENT:** Scientific methods must remain independent.
**Interaction:** Add disclosure tiers with sunset review and appeal.

## S03 — "Civilian Continuity" (5 min)
**PRESIDENT RAO:** Essential services must remain protected regardless of the political dispute.
**JUNO:** Infrastructure operators need clear civilian procedures, not secret ownership.
**Interaction:** Add service continuity plans, public contact points, and independent incident review.

## S04 — "Reviewing Secrecy" (5 min)
**PRESIDENT ADLER:** Every restriction needs a reason, an owner, a review date, and a route of appeal.
**PRESIDENT LIN:** Originator consent must remain protected.
**Interaction:** Build a secrecy review process that protects personal data while preventing indefinite withholding.

## S05 — "The Monitored Path" (5 min)
Keth asks whether the Controlled-Disclosure Network can enter the Accord without admitting every past decision.
**PARISA:** Participation does not erase accountability. It creates obligations going forward and preserves independent review of past conduct.
**PRESIDENT WARD:** No immunity, no collective punishment.
**Interaction:** Offer monitored participation with audit, correction, and remedy clauses.

## S06 — "The Objection Remains" (4 min)
Keth does not endorse the draft but agrees to submit it to the Controlled-Disclosure Network for review.
**REY:** We answered the objection. We did not make it disappear.
**End card:** EPISODE 58 COMPLETE.


## Playable sequence — Objection-to-Safeguard Builder (6 min)

**Objective:** Answer the strongest Controlled-Disclosure objections with safeguards that can be inspected.  
**Player actions:** Match each risk—civilian exposure, service disruption, exploitation, or indefinite restriction—to a specific control, appeal route, review date, and remedy.  
**Choice:** Accept the safeguards as sufficient or leave a clearly documented objection unresolved.  
**Recovery:** The player can reopen any clause and revise it before the Presidents consider the final instrument.  
**Consequence:** The final objection and entry path are recorded without treating any country as a member of either network.

## Continuity
- Controlled-Disclosure arguments are treated seriously.
- Safeguards answer risks without granting permanent secrecy.
- The Controlled-Disclosure Network is offered a monitored path, not erased.
- No country is assigned to either network.
- Independent visitor civilization retains autonomy.
- Kenji remains remote-only.

## Production notes
Debate choices should revise clauses visibly. No forced consensus. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Guarantee drafting, witness-route review, objections, and ratification records must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
