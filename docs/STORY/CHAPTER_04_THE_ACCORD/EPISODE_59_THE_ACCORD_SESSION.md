# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 59: "THE ACCORD SESSION"

**Runtime:** 30–35 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; Ardabil delegation room via live link; independent observer gallery  
**Cast:** Rey, Mara, Halden, all ten national Presidents—Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr—Arel, Vael, Keth, Sirani, Laleh, Parisa, Kenji (remote only)  
**Learning objective:** Understand treaty clauses, verification, implementation milestones, and the difference between signing principles and accepting monitored obligations.

## Premise
The final Accord session convenes with all ten Presidents in attendance or connected by secure live link. The four guarantees are placed before the full summit. Participants raise final objections and negotiate reviewable transparency provisions. The agreement is not a declaration of universal trust; it is a binding framework with staged implementation, independent oversight, civilian protections, and remedies for breach. Each President's position is recorded individually. Visitor civilizations retain the right to remain outside the agreement.

## State contract
**Reads:** all `CH4_GUARANTEE_*`, `CH4_WITNESS_NETWORK`, `CH4_FINAL_OBJECTION`, `CH4_CONTROLLED_DISCLOSURE_ENTRY`, `CH4_PUBLIC_MINUTES`. The entry value maps to `CH4_NETWORK_REVIEW_STATUS`: `monitored_path` becomes `accepted`; `declined` remains `declined`.  
**Writes:** `CH4_ACCORD_STATUS` = `adopted | provisional`; `CH4_ACCORD_SIGNATORIES` = [ten national Presidents, voluntary visitor signatories]; `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_NETWORK_REVIEW_STATUS` = `accepted | pending | declined`; `CH4_INDEPENDENT_AUTONOMY` = boolean; `CH4_IMPLEMENTATION_PHASE` = `phase_one_full | phase_one_limited`; `CH4_REMEDY_MECHANISM` = boolean. Preserve prior state.

**Ratification rule:** Set `adopted` only when all four guarantees are complete and all ten Presidents ratify the core Accord. If one or more guarantee clauses remain incomplete but all ten Presidents accept an interim instrument, set `provisional`; the interim instrument protects non-coercion, civilian safety, and independent review while the incomplete clauses remain under a dated review process. All reservations are recorded by President and clause.  
**Downstream:** Episode 60 shows the Accord taking effect and resolves the main conflict.

## S01 — "The Four Guarantees" (5 min)
Parisa reads the four guarantees into the record:
1. Non-coercion: no forced contact, recruitment, disclosure, or exchange.
2. Verifiable exchange: documented provenance, independent review, reproducible methods where possible, and visible uncertainty.
3. Civilian protection: privacy, non-retaliation, service continuity, complaints, and remedy.
4. Shared oversight: independent custodians, reciprocal audits, public summaries, and review of restrictions.
**Interaction:** Confirm each clause has an accountable owner and review measure.

## S02 — "The Final Objections" (6 min)
**KETH:** We still believe some information must remain restricted.
**PRESIDENT WARD:** Restrictions can exist, but they must be justified and reviewed.
**PRESIDENT LIN:** Originator consent remains essential.
**PRESIDENT COSTA:** Communities need a way to challenge decisions.
**PRESIDENT MEHR:** No country or visitor group owns the process.
**Interaction:** Add a narrowly defined, reviewable restriction clause.

## S03 — "The Monitored Commitment" (5 min)
The participants accept the monitored transparency provisions after the safeguards are specified. Their decision is recorded as an individual or separately mandated commitment, not as membership in a national bloc.
**PRESIDENT VALE:** We accept the audit and review process.
**PRESIDENT LAURENT:** We reserve our position on the disclosure timetable.
**PRESIDENT MOROZOV:** The reciprocal standard must apply to every signatory.
**PRESIDENT RAO:** Civilian service protections must be measurable.
**Interaction:** Record each reservation and its review date.

## S04 — "Independent by Choice" (4 min)
Sirani confirms that their civilization will remain outside the agreement while observing its implementation.
**SIRANI:** We retain our autonomy. We may cooperate on specific matters without becoming a signatory.
**REY:** That is respected.
**Interaction:** Confirm the independent-autonomy clause.

## S05 — "The Signatures" (6 min)
**If `CH4_ACCORD_STATUS = adopted`:** All ten Presidents ratify and sign the four core guarantees after their reservations and implementation conditions are entered in the public record. Voluntary visitor signatories sign under their own mandates.

**If `CH4_ACCORD_STATUS = provisional`:** All ten Presidents sign an interim instrument covering non-coercion, civilian protection, and independent review. The incomplete guarantee clauses remain open, with named review owners and a fixed follow-up date; the script must not describe the full Accord as ratified.

In either branch, individuals from either concealed network may accept the review framework, but no network signs on behalf of a country.
**MARA:** This is not the end of disagreement.
**ELARA:** It is the beginning of obligations that can be checked.
**Interaction:** Review signatory scope and the public summary.

## S06 — "Phase One" (4 min)
If `CH4_ACCORD_STATUS = adopted`, the Accord enters full Phase One: independent custody, staged disclosure review, civilian complaint channel, and first audit schedule. If `provisional`, the interim instrument enters limited Phase One: independent custody, non-coercion protections, a civilian complaint channel, and review of the outstanding clauses before full activation.
**HALDEN:** It takes effect under the published timetable.
**REY:** Then the work begins.
**End card:** EPISODE 59 COMPLETE.


## Playable sequence — Presidential Ratification Ledger (7 min)

**Objective:** Record each President's decision on the same core instrument and preserve every reservation.  
**Player actions:** Move through the public ratification ledger, match each President's signature or recorded reservation to the correct clause, and verify the ten-country order. Visitor signatories appear in a separate voluntary register.  
**Choice:** Full ratification or an interim instrument, based on the completeness of all four guarantees and the Presidents' recorded decisions.  
**Recovery:** An incomplete record remains provisional; the player cannot auto-fill a missing signature or erase a reservation.  
**Consequence:** The adopted/provisional branch is explicit and carries into Episode 60.

## Continuity
- All ten Presidents sign either the fully ratified Accord or the clearly labelled interim instrument; the status is never collapsed into a single outcome.
- The adopted branch activates all four guarantees. The provisional branch activates the interim protections only and retains unresolved clauses for review.
- Visitor participation remains voluntary and separately mandated.
- No country is classified as positive or negative, and no secret network is represented as a national bloc.
- Independent civilization remains autonomous and outside the Accord unless it later chooses otherwise.
- Reservations remain visible and reviewable.
- Kenji remains remote-only.

## Production notes
Make the Accord document readable and let the player inspect signatory scope and reservations. No instant utopia. Narrative design only.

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
