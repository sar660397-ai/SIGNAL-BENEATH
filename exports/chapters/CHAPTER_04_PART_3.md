# CHAPTER 4 — THE ACCORD (PART 3: EPISODES 53–60)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_53_THE_QUIET_DEFEAT.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 53: "THE QUIET DEFEAT"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Harbor; public research exchange office; community hall  
**Cast:** Rey, Juno, Mara, Parisa, Ward (remote), Arel, Vael, Sirani, Nima Rahimi, Kenji (remote only)  
**Learning objective:** Understand how trust, consent, and scientific credibility can be affected by a setback without collapsing an entire partnership.

## Premise
After the replication correction, one peaceful visitor partner pauses its participation. Arel explains that their community needs time to review whether the exchange exposed them to political pressure. The Iranian civilian contact, Nima, also steps back from public-facing work to protect colleagues. The Open-Exchange Network loses access to a planned dataset transfer. The setback is consequential: the coalition's timeline slips and its credibility is strained. The team must not pressure either partner to return.

## State contract
**Reads:** `CH4_CLAIM_REVIEW`, `CH4_METHOD_CORRECTION`, `CH4_OPEN_EXCHANGE_CREDIBILITY`.  
**Writes:** `CH4_PARTNER_PAUSE` = `active`; `CH4_DATA_TRANSFER` = `delayed`; `CH4_NIMA_ROLE` = `private_adviser`; `CH4_NONCOERCION_TEST` = `passed | failed`; `CH4_TIMELINE_SLIP` = boolean. Preserve prior state.  
**Downstream:** Episode 54 explores mediation through the independent civilization.

## S01 — "The Pause" (5 min)
**AREL:** We are pausing the transfer. We need to review the pressure around our participation.
**REY:** You do not owe us a deadline.
**PARISA:** The protocol must protect your right to pause.
**Interaction:** Confirm the pause without penalty or retaliation.

## S02 — "The Empty Slot" (4 min)
A scheduled exchange is cancelled. The team loses a key comparison window.
**JUNO:** That's a real loss.
**MARA:** We should say so, not pretend it is a minor delay.
**Interaction:** Update the project timeline honestly.

## S03 — "Nima's Boundary" (5 min)
**NIMA:** I will continue as a private adviser, but I cannot expose other researchers.
**PARISA:** Your choice is respected.
**REY:** No one will ask you to name them.
**Interaction:** Update the consent record and remove public-facing duties.

## S04 — "The Opposing Offer" (4 min)
Keth offers access to a restricted archive if the team accepts centralized review.
**ELARA:** That might produce data, but the terms are unacceptable.
**REY:** We can negotiate safeguards, not surrender independent oversight.
**Interaction:** Reject exclusivity while inviting a reciprocal audit.

## S05 — "What Remains" (5 min)
Vael says the pause does not mean the Open-Exchange Network has failed permanently.
**VAEL:** Trust is not a resource you can demand.
**SIRANI:** A pause can be responsible. Let it be one.
**Interaction:** Preserve the partnership channel without pressure.

## S06 — "The Open Hand" (4 min)
Sirani offers to mediate a conversation between the two principal movements, provided independence is guaranteed.
**REY:** We accept the offer on those terms.
**End card:** EPISODE 53 COMPLETE.


## Playable sequence — Respect the Pause (5–6 min)

**Objective:** Respond to a partner's pause without pressuring them to return.  
**Player actions:** Meet the authorized contact through a consented channel, review the transfer status, and choose which independent records can continue the investigation while the partner is absent.  
**Choice:** Keep the partner's identity private, publish only the limited reason they authorized, or withhold the explanation entirely.  
**Recovery:** If the player requests more than the consent permits, the contact declines and the record defaults to private.  
**Consequence:** The partner pause remains active. The story progresses through independent evidence rather than coercion.

## Continuity
- Open-Exchange Network experiences a meaningful setback and loses a planned data transfer.
- Arel's community may return only by its own choice.
- Nima is not pressured to disclose colleagues.
- Opposing offer is not accepted on exclusive terms.
- Kenji remains remote-only.

## Production notes
Show consequences in the timeline and dialogue, not through punishment of civilian characters. Narrative design only.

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_54_THE_OPEN_HAND.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 54: "THE OPEN HAND"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Fictional independent visitor sanctuary; Harbor mediation room; public nature interpretation center  
**Cast:** Rey, Mara, Elara, Sirani, Vael, Arel, Keth, Juno, Kenji (remote only)  
**Learning objective:** Understand mediation, neutrality, and the difference between facilitating dialogue and endorsing an outcome.

## Premise
Sirani convenes a carefully bounded mediation meeting at a fictional independent visitor sanctuary. The sanctuary is not a military site and is not located inside a real protected habitat. Sirani's community refuses to become a voting bloc. Both principal movements are invited to present one concern and one verifiable concession. The Open-Exchange Network offers independent review of its data methods; the Controlled-Disclosure Network offers a time-limited audit of one restricted decision. The meeting does not resolve the conflict, but it creates a channel that neither side controls.

## State contract
**Reads:** `CH4_PARTNER_PAUSE`, `CH4_NONCOERCION_TEST`, `CH4_INDEPENDENT_TESTIMONY`.  
**Writes:** `CH4_MEDIATION` = `opened | declined`; `CH4_OPEN_EXCHANGE_CONCESSION` = `method_audit`; `CH4_CONTROLLED_DISCLOSURE_CONCESSION` = `limited_decision_audit | none`; `CH4_INDEPENDENT_NEUTRALITY` = boolean. Preserve prior state.  
**Downstream:** Episode 55 uses the limited audit and remaining institutional leverage.

## S01 — "The Sanctuary Rule" (4 min)
**SIRANI:** We host the meeting. We do not decide for either side.
**REY:** Your neutrality is not a resource we can claim.
**Interaction:** Accept the rules: no recruitment, no coercion, no private recordings, right to withdraw.

## S02 — "One Concern Each" (5 min)
**AREL:** Our concern is that secrecy will block independent science.
**KETH:** Our concern is that disclosure can expose communities before safeguards exist.
**SIRANI:** Both concerns are legitimate. Neither settles the policy.
**Interaction:** Match each concern to a concrete risk.

## S03 — "One Concession Each" (5 min)
The Open-Exchange Network offers a method audit by an independent team. The Controlled-Disclosure Network offers a time-limited audit of one restricted decision, without revealing personal data.
**ELARA:** The audit must have a scope and a deadline.
**KETH:** We can agree to one review, not blanket access.
**Interaction:** Draft the audit terms.

## S04 — "The Boundary" (4 min)
**SIRANI:** Our community is not joining either group.
**VAEL:** Understood.
**REY:** That boundary remains in every public summary.
**Interaction:** Confirm no-alignment clause.

## S05 — "A Channel Opens" (5 min)
The parties agree to a follow-up meeting under the neutral custodian's rules. The friendly partner pause remains in effect; no one treats mediation as automatic consent to resume the exchange.
**MARA:** We have a channel, not a settlement.
**Interaction:** Record the limited outcome.

## S06 — "The Last Lever" (4 min)
A notice arrives that the Controlled-Disclosure Network still controls access to several institutional records needed for the audit.
**JUNO:** They still hold the keys to the paperwork.
**REY:** Then we need another lawful route to the same facts.
**End card:** EPISODE 54 COMPLETE.


## Playable sequence — Neutral Mediation (6 min)

**Objective:** Give each network one concern and one verifiable concession under neutral rules.  
**Player actions:** Set the speaking order, select a non-leading question for each participant, and place the proposed concession beside the evidence needed to verify it.  
**Choice:** Open mediation, defer it, or stop when a participant withdraws consent.  
**Recovery:** A withdrawn participant is not penalized; the mediator records the limit and continues only with consenting parties.  
**Consequence:** The mediation state records whether the channel opened and which limited concessions were offered. Sirani's independent status is preserved.

## Continuity
- Independent civilization remains neutral and unaffiliated.
- Mediation creates a channel, not a settlement.
- Friendly partner pause remains respected.
- Controlled-Disclosure Network offers a limited audit, not full transparency.
- Kenji remains remote-only.

## Production notes
The sanctuary is fictional and separate from protected real-world habitats. Dialogue emphasizes consent and neutrality. Narrative design only.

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_55_THE_LAST_LEVER.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 55: "THE LAST LEVER"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center; civic records annex; Harbor public archive desk  
**Cast:** Rey, Juno, Mara, Elara, Halden, Parisa, Imani, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, Keth, unidentified Controlled-Disclosure advisers, Kenji (remote only)  
**Learning objective:** Understand institutional access, public-record procedures, and how to build a lawful alternative when one party controls a bottleneck.

## Premise
The Controlled-Disclosure Network uses its influence over several institutional archives to delay the limited audit. It does not destroy evidence; it slows access through procedural objections and fragmented custody. Rey and the team map which records are independently held, request review through public channels, and propose a neutral escrow copy with originator consent. The network gains temporary leverage, but the team develops a lawful counterproposal. The episode ends with all ten Presidents agreeing to convene a drafting session in Ardabil; independent researchers and civilian advisers provide technical support.

## State contract
**Reads:** `CH4_MEDIATION`, `CH4_CONTROLLED_DISCLOSURE_CONCESSION`, `CH4_PARTNER_PAUSE`, `CH4_AUDIT_GAP`.  
**Writes:** `CH4_RECORD_ACCESS` = `delayed | partial`; `CH4_BOTTLENECK_MAP` = `complete`; `CH4_ESCROW_PROPOSAL` = `accepted_for_draft | rejected`; `CH4_FOUR_GUARANTEES_DRAFT` = boolean; `CH4_PRESIDENTIAL_DRAFT_SESSION` = `scheduled | deferred`. Preserve prior state.  
**Downstream:** Episode 56 drafts the four guarantees with all ten Presidents; technical advisers support the session but do not replace national leaders.

## S01 — "The Delay" (4 min)
**IMANI:** The records are preserved, but access is delayed by separate review requests.
**MARA:** That is a real barrier, even if no one destroyed anything.
**REY:** Map the process. Don't accuse beyond the evidence.
**Interaction:** Trace custody and identify which records have independent copies.

## S02 — "The Bottleneck" (5 min)
Elara finds that one custodian controls the release schedule for multiple related files.
**ELARA:** This is a structural bottleneck.
**JUNO:** It gives one office too much leverage.
**Interaction:** Distinguish legal custody from discretionary release authority.

## S03 — "The Lawful Route" (5 min)
Parisa proposes a neutral escrow copy with originator consent, audit logging, and a review panel.
**PARISA:** No one loses ownership. No one gains unilateral control.
**PRESIDENT ADLER:** We can verify access without publishing sensitive contents.
**Interaction:** Assemble escrow safeguards.

## S04 — "The Objection" (5 min)
Keth argues that escrow could still expose sensitive knowledge.
**KETH:** A copy is a new risk.
**PRESIDENT SENDA:** Then minimize what is copied and record every access.
**PRESIDENT WARD:** Reciprocal review applies to everyone.
**Interaction:** Add scope limitation, independent custodian, access log, and sunset review.

## S05 — "Temporary Leverage" (4 min)
The Controlled-Disclosure Network wins a delay, but the proposal receives enough support to move into drafting.
**HALDEN:** We have not removed the bottleneck. We have made a route around it that can be audited.
**MARA:** That distinction belongs in the public record.

## S06 — "Ardabil" (4 min)
All ten Presidents confirm the Ardabil drafting session, with secure live-link participation available if travel is not possible. Arel's community is invited separately and may decline.
**REY:** This is the next step. Not a victory speech—a draft.
**End card:** MOVEMENT IV COMPLETE.


## Playable sequence — Records Bottleneck Investigation (6 min)

**Objective:** Identify where public-record access is delayed and propose a lawful alternative.  
**Player actions:** Trace the request, custodian receipt, review queue, and release schedule on a records-flow board. Compare which copies are independently held and where the bottleneck occurs.  
**Choice:** Request a neutral escrow copy, seek a narrower certified extract, or wait for the custodian's review.  
**Recovery:** If the player misidentifies the bottleneck, the public request history reveals the next documented step. No unauthorized access or bypass is available.  
**Consequence:** The escrow proposal and presidential drafting-session status update from the lawful record trail.

## Continuity
- The Controlled-Disclosure Network gains temporary leverage through information access.
- Team uses lawful requests and independent custody, never unauthorized access.
- All ten Presidents move to draft the guarantees; no country is assigned to either concealed network.
- Friendly partner pause remains respected.
- Kenji remains remote-only.

## Production notes
Use a document-flow puzzle with transparent access rights. No hacking or bypass mechanics. Narrative design only.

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_56_THE_FOUR_GUARANTEES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 56: "THE FOUR GUARANTEES"

**Runtime:** 29–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Ardabil regional dialogue center; remote conference suite; Sabalan foothills civic research campus (fictional)  
**Cast:** Rey, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, independent researchers Parisa Mehr and Laleh Farzan, Arel, Vael, Mara, Elara, Kenji (remote only)  
**Learning objective:** Translate broad ethical principles into measurable, reviewable commitments.

## Premise
All ten Presidents join a formal drafting session in Ardabil, supported by independent researchers and civilian technical advisers. The session drafts four enforceable guarantees: non-coercion, verifiable exchange, civilian protection, and shared oversight. Each President speaks only for their own office and records individual reservations. Visitor observers endorse selected principles only under their own mandates; no visitor community is treated as a national or political bloc. The document is a proposed framework open to public scrutiny.

## State contract
**Reads:** `CH4_FOUR_GUARANTEES_DRAFT`, `CH4_ESCROW_PROPOSAL`, `CH4_POLICY_COMPARISON`, `CH4_PARTNER_PAUSE`.  
**Writes:** `CH4_GUARANTEE_1_NONCOERCION` = boolean; `CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE` = boolean; `CH4_GUARANTEE_3_CIVILIAN_PROTECTION` = boolean; `CH4_GUARANTEE_4_SHARED_OVERSIGHT` = boolean; `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_VISITOR_ENDORSEMENT` = `principles_only | deferred`. Preserve prior state.  
**Downstream:** Episode 57 builds the consent-based witness network that can verify the guarantees.

## S01 — "Ten Presidents, Separate Mandates" (4 min)
President Ward opens the session with all nine other Presidents present or connected by secure link.
**PRESIDENT WARD:** The United States supports a framework with limits that can be checked.
**PRESIDENT VALE:** The United Kingdom requires a review process for every restriction.
**PRESIDENT LAURENT:** France supports independent scientific review without diplomatic pressure.
**PRESIDENT ADLER:** Germany requires measurable standards and a correction process.
**PRESIDENT LIN:** China requires originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia requires verification to apply equally to every signatory.
**PRESIDENT RAO:** India requires civilian services and public remedies to remain protected.
**PRESIDENT SENDA:** Japan supports reproducibility and independent technical review.
**PRESIDENT COSTA:** Brazil requires affected communities to have a meaningful voice.
**PRESIDENT MEHR:** Iran requires the evidence to remain connected to the researchers and communities who gathered it.
**REY:** Then the record will preserve each mandate separately. No President speaks for another country.

## S02 — "Guarantee One: Non-Coercion" (5 min)
**AREL:** No community should be forced to disclose, join, or accept contact.
**VAEL:** No agreement should trade aid for access.
**PARISA:** Consent can be withdrawn without retaliation.
**Interaction:** Draft no-coercion, no-recruitment, and withdrawal clauses.

## S03 — "Guarantee Two: Verifiable Exchange" (5 min)
**PRESIDENT SENDA:** Every shared result needs provenance and a reproducible method where possible.
**LALEH:** A claim may remain uncertain. The agreement must allow that.
**PRESIDENT WARD:** Independent reviewers must have access under agreed safeguards.
**Interaction:** Add versioned records, independent replication, method disclosure by consent, and explicit uncertainty labels.

## S04 — "Guarantee Three: Civilian Protection" (5 min)
**PARISA:** Civilian safety cannot depend on political alignment.
**AREL:** Our communities must retain control over their own participation.
**REY:** Include privacy, non-retaliation, public complaint channels, and remedy.
**Interaction:** Assemble protections and identify a responsible review body.

## S05 — "Guarantee Four: Shared Oversight" (5 min)
**PRESIDENT ADLER:** No single state, visitor group, or company controls the registry.
**ELARA:** Oversight must include independent reviewers and public reporting.
**MARA:** With redactions explained and reviewed later.
**Interaction:** Create a multi-party board, rotating custody, audit logs, and a public annual report.

## S06 — "The Draft Is Not the Accord" (4 min)
Arel endorses the principles but does not restart the paused data transfer.
**AREL:** We support these guarantees. Our separate review remains necessary.
**REY:** Endorsement is not consent to every future exchange.
**End card:** EPISODE 56 COMPLETE.


## Playable sequence — Four-Guarantee Drafting Table (7 min)

**Objective:** Turn the four guarantees into measurable obligations with named owners and review dates.  
**Player actions:** At the drafting table, match non-coercion, verifiable exchange, civilian protection, and shared oversight to an audit measure, responsible office, public summary, and remedy.  
**Choice:** Mark each clause complete or preserve a reservation where the evidence or enforcement mechanism is incomplete.  
**Recovery:** The clause checklist explains the missing requirement and allows revision before the Presidents record their positions.  
**Consequence:** All ten Presidents retain separate position and reservation records. No technical adviser signs or speaks for a country.

## Continuity
- Four guarantees are drafted in a session attended by all ten Presidents; technical advisers support but do not replace them.
- Visitor delegates endorse principles only; independent review remains.
- Partner pause remains respected.
- No country is assigned to a positive or negative faction. The Presidents' positions are individual and issue-specific.
- Kenji remains remote-only.

## Production notes
Show the four guarantees as readable clauses with measurable obligations. This is a proposed fictional framework, not real policy. Narrative design only.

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_57_THE_WITNESS_NETWORK.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 57: "THE WITNESS NETWORK"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay civic archive; Ardabil research center; Shirvan Darreh-Si authorized visitor area; remote observer rooms  
**Cast:** Rey, Mara, Juno, Parisa, Laleh, Tomas Rell, Nadiya Bell, Sirani, Arel, independent scientists, local residents, Kenji (remote only)  
**Learning objective:** Understand consent-based testimony, independent observation, and how a network can verify evidence without pressuring witnesses.

## Premise
The team builds a voluntary witness network to review the four guarantees. It includes scientists, local residents, journalists, and independent observers from Vespera Bay and the Ardabil region. Sabalan and Shirvan records receive independent review by qualified researchers. No resident is asked to endorse the Accord or disclose private experiences. Sirani's community participates only as an independent observer and keeps its separate status. The network finds that the older signal archive has a reliable custody trail, while the cause remains unresolved.

## State contract
**Reads:** all four `CH4_GUARANTEE_*` flags, `CH4_VISITOR_ENDORSEMENT`, `CH4_PARTNER_PAUSE`, `CH3_E32_ARCHIVE_ACCESS`, `CH3_E33_ACOUSTIC_CONTROLS`.  
**Writes:** `CH4_WITNESS_NETWORK` = `consent_based | incomplete`; `CH4_SABALAN_REVIEW` = `custody_verified | pending`; `CH4_SHIRVAN_REVIEW` = `context_verified | pending`; `CH4_CAUSE_STATUS` = `unresolved`; `CH4_LOCAL_CONSENT` = boolean. Preserve all prior state.  
**Downstream:** Episode 58 uses the network's findings to answer the strongest objection.

## S01 — "No One Is Recruited" (4 min)
**MARA:** Participation is voluntary. No one is asked to support the agreement.
**TOMAS:** I can confirm what I saw at the harbor, not what the visitors intended.
**NADIYA:** I can explain the wetland survey, not speak for every resident.
**REY:** That's exactly what the record needs.
**Interaction:** Confirm consent and role limits for each witness.

## S02 — "The Sabalan Review" (5 min)
Laleh's independent colleagues verify the archive's custody and calibration notes.
**REVIEWER:** The record is authentic as an archived measurement. Its cause is not established.
**LALEH:** That is a meaningful result.
**Interaction:** Separate record authenticity from causal interpretation.

## S03 — "The Shirvan Context" (5 min)
Local experts review the fictional acoustic recording against environmental notes.
**SAMAN:** The landscape and weather can shape sound. The second layer is present in the supplied recording, but its source remains unknown.
**ELARA:** We should not turn an unresolved source into a location myth.
**Interaction:** Confirm the environmental context and preserve uncertainty.

## S04 — "The Independent Observer" (4 min)
**SIRANI:** We will observe the process. We do not endorse either political network.
**MARA:** That status will be printed beside your statement.
**Interaction:** Record observer-only participation.

## S05 — "The Network Map" (5 min)
The player links each witness to the exact claim they can support. No one witness is used as universal proof.
**REY:** The network is strong because each person knows their limit.
**Interaction:** Complete a source-to-claim map.

## S06 — "A Public Register" (4 min)
A public register is published with consent status, claim scope, and review status. Private contact details remain with designated custodians.
**KENJI (remote):** The public copy and the restricted custody copy are separate.
**End card:** EPISODE 57 COMPLETE.


## Playable sequence — Sabalan–Shirvan Witness Route (7 min)

**Objective:** Build a consent-based evidence chain across the Sabalan archive and Shirvan field context.  
**Player actions:** Travel with authorized local guides between the fictional research point, the approved archive desk, and a marked Shirvan observation area. Match the archive custody record, geological context, and a consented local witness account.  
**Choice:** Publish a limited context summary or keep the local testimony private while the independent review continues.  
**Recovery:** If one source is unavailable, the player records the gap and continues with the remaining independent sources.  
**Consequence:** Sabalan and Shirvan review states are written separately; no community is pressured to endorse the Accord.

## Continuity
- Witness network is voluntary and consent-based.
- Sabalan custody and Shirvan context are independently reviewed.
- Cause of the signal remains unresolved.
- Local communities are not pressured to endorse the Accord.
- Sirani remains independent.
- Kenji remains remote-only.

## Production notes
The source map should be accessible and non-color-dependent. No witness-tracking mechanics or private identity exposure. Narrative design only.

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_58_THE_FINAL_OBJECTION.md -->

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_59_THE_ACCORD_SESSION.md -->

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


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_60_SIGNAL_BENEATH.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 60: "SIGNAL BENEATH"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 32–36 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay; Conference Center; Harbor public archive; final epilogue in the Sabalan foothills, Iran  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Director Halden, Dr. Parisa Mehr, Professor Laleh Farzan, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, Arel, Vael, Keth, Sirani, Kenji Ashford (remote support only), civic witnesses and independent observers  
**Learning objective:** Understand how transparent governance, independent verification, and consent-based cooperation turn a negotiated agreement into accountable practice.  
**Tone:** Hopeful, earned resolution, restrained wonder, open-ended continuation.

## Dramatic premise
The adopted Accord—or the interim instrument, if ratification remains provisional—takes effect after all ten Presidents confirm their respective obligations. The adopted branch activates all four guarantees; the provisional branch activates the interim protections while unresolved clauses remain under dated review. Both branches establish independent oversight and civilian protections without assigning any country to a faction. The two concealed human networks lose the ability to control the process outside independent review, but their members are not erased or attributed to national populations. Independent visitor civilizations retain autonomy and may cooperate selectively or remain outside the agreement.

The main conflict is resolved through enforceable commitments, public records, and shared oversight—not military victory or forced unity. The final epilogue returns to the Sabalan foothills. A new signal appears, distinct from the known visitor civilizations. It does not undo the Accord or reopen the resolved conflict; it opens a new story.

## Episode state contract
**Reads:** `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, all four guarantee flags, `CH4_REMEDY_MECHANISM`; preserve every prior campaign flag.  
**Writes:** `CH4_ACCORD_ACTIVE` = true only if `CH4_ACCORD_STATUS = adopted`; `CH4_INTERIM_FRAMEWORK_ACTIVE` = true only if `provisional`; `CH4_FOUR_GUARANTEES_ACTIVE` = true only if `adopted`; `CH4_GUARANTEE_SCOPE` = `full | interim`; `CH4_PUBLIC_AUDIT_ACTIVE` = boolean; `CH4_CIVILIAN_REMEDY_ACTIVE` = boolean; `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY` = `ended`; `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS` = `monitored_participant | external`; `CH4_INDEPENDENT_CIVILIZATIONS` = `autonomous`; `CH4_NEW_SIGNAL` = `detected_unclassified`; `CAMPAIGN_MAIN_CONFLICT` = `resolved`; `CAMPAIGN_CONTINUATION_HOOK` = `new_civilization_signal`. Preserve the adopted/provisional branch; never force both into the same full-Accord state.

**Branch mapping:** `CH4_PUBLIC_AUDIT_ACTIVE = true` and `CH4_CIVILIAN_REMEDY_ACTIVE = true` in both branches. Map `CH4_NETWORK_REVIEW_STATUS = accepted` to `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS = monitored_participant`; map `declined` or `pending` to `external` until acceptance is verified.

## Scene S01 — "The First Audit" (5 min)
**Location:** Vespera Bay public archive.
The independent custodian publishes the first audit summary. If `CH4_ACCORD_STATUS = adopted`, it covers all four guarantees and the full access-review schedule. If `provisional`, it covers the interim protections only and lists the clauses still awaiting review. It confirms that the evidence registry has not been altered and that the first access review was completed.

**SERA:** The audit confirms custody and access logs. It does not certify every scientific interpretation.
**ELARA:** That distinction stays visible.
**MARA:** The public can inspect the summary and submit a correction request.
**REY:** Good. Accountability begins with what the audit actually checked.

**Interaction:** Review the audit's scope and select which statements are supported: registry integrity, access logging, and completion of the review. The player cannot mark the signal's origin as confirmed.

## Scene S02 — "The Four Guarantees in Practice" (6 min)
**Location:** Conference Center public chamber.
All ten Presidents announce implementation milestones. If the Accord is adopted, the four guarantees enter full Phase One. If the status is provisional, the Presidents confirm the interim protections and publish the outstanding clauses, review owners, and follow-up date.

**PRESIDENT MEHR:** Iran confirms participation through its authorized civilian and scientific representatives. Local researchers retain their rights and their voice.
**PRESIDENT WARD:** The United States confirms reciprocal review and public reporting under the agreed safeguards.
**PRESIDENT SENDA:** Japan confirms the independent reproducibility program and the right to publish negative results.
**PRESIDENT ADLER:** Germany confirms the standards registry, audit schedule, and correction process.
**PRESIDENT VALE:** The United Kingdom confirms that every restriction will have an appeal route and a review date.
**PRESIDENT LAURENT:** France confirms the independence of scientific review and the right to publish qualified findings.
**PRESIDENT LIN:** China confirms originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia confirms that verification standards apply equally to every signatory.
**PRESIDENT RAO:** India confirms civilian service continuity and accessible public remedies.
**PRESIDENT COSTA:** Brazil confirms community participation and the right to challenge implementation.
**AREL:** Our peaceful community confirms participation in the agreed scientific exchange. We retain control of our own records.
**VAEL:** My community confirms its separate mandate. I do not speak for every visitor civilization.

**Interaction:** Match each guarantee to its first implementation milestone. The player sees that the commitments have owners, dates, and review measures.

## Scene S03 — "The Other Table" (5 min)
**Location:** Conference Center dialogue room.
Individuals associated with the Controlled-Disclosure Network respond. Some accept monitored participation under the Accord; others choose to remain outside it. Their decisions are recorded individually and are not attributed to any country. No one is forcibly removed.

**KETH:** We no longer control the only channel through which information can pass. We will decide whether to participate under the review rules.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** We accept monitored transparency provisions, with our reservations recorded.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** We will continue to challenge the disclosure timetable through the review process.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Sovereignty remains a valid concern, but it cannot cancel reciprocal commitments already accepted.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Civilian service continuity will be measured, not assumed.
**CONTROLLED-DISCLOSURE PARTICIPANT E:** Communities will retain the right to question implementation.

**REY:** The old monopoly is over. What replaces it is a choice under rules.
**Interaction:** Record which delegates enter monitored participation and which remain external. Both paths preserve the Accord's core operation.

## Scene S04 — "The Independent Choice" (4 min)
**Location:** Harbor public information center.
Sirani confirms that their civilization will remain autonomous. They may observe audits and cooperate on specific matters, but do not sign the Accord.

**SIRANI:** We have not joined the Accord. We have chosen to observe a process that now has checks.
**MARA:** We will report that exactly.
**REY:** No one has to surrender independence to be treated fairly.
**Interaction:** Confirm the independent status in the public registry.

## Scene S05 — "A City Changes Slowly" (5 min)
**Location:** Vespera Bay Harbor and Downtown.
A montage shows practical changes: a public complaint desk opens, researchers publish a corrected methods note, local residents attend a service-continuity meeting, and Mara posts an accessible audit summary. Juno returns to her repair work with new transparency requirements for civic contracts. Halden submits to an independent review of earlier decisions.

**JUNO:** It isn't a perfect city.
**MARA:** It is a city where the paperwork can be challenged.
**ELARA:** And where a failed test can be published without ending the work.
**REY:** That is a better beginning than a promise.

**Interaction:** The player selects one community-facing implementation milestone to follow. All choices lead to the same core Accord outcome while changing a closing character exchange.

## Scene S06 — "Sabalan: The New Signal" (7 min)
**Location:** Fictional civilian research terrace in the Sabalan foothills, Iran.
The final scene returns to the region where the historical archive first widened the story. Laleh and Rey review the public record of the Accord. The real mountain landscape is shown with care and respect; the research terrace and monitoring device are fictional and placed in an appropriate civilian setting.

**LALEH:** The archive is still open. The review team has published its methods. The local community has chosen how much it wants to participate.
**REY:** And the Accord?
**LALEH (if adopted):** Active in full. Not perfect, not finished—but enforceable.
**LALEH (if provisional):** The interim protections are active. The remaining clauses still have to pass review before the full Accord takes effect.
A new signal appears on a separate monitor. Its interval does not match the Green Engine, the Sabalan archive layer, or the known visitor records.

**KENJI (remote):** I checked the reference set. It does not match any of the catalogued patterns.
**ELARA (secure call):** Don't assign an origin.
**VAEL:** It is not from my community.
**AREL (message):** It is not ours.
**SIRANI (message):** We do not recognize it.
A final text record is created: `ORIGIN: UNKNOWN`, `CIVILIZATION: UNCLASSIFIED`, `STATUS: FIRST OBSERVATION`.

**REY:** We know how to begin this time. We ask, we verify, and we do not claim ownership of the answer.

The camera holds on the Sabalan foothills as the new signal repeats once. Cut to black.

**End card:** SIGNAL BENEATH — CHAPTER 4 COMPLETE.  
**Post-credit text:** "A new signal has been detected beyond the known visitor civilizations."


## Playable sequence — Accord Implementation Walk (7 min)

**Objective:** See the practical effect of the adopted Accord or provisional interim instrument in the city and at the Sabalan epilogue.  
**Player actions:** Visit the public audit desk, civilian complaint point, and one community-selected implementation milestone. Review the status of each guarantee and then return to the Sabalan research terrace through an explicit travel transition.  
**Choice:** Follow the public audit, community remedy, or independent research milestone first.  
**Recovery:** All three milestones remain accessible from the journal after the first visit.  
**Consequence:** The finale preserves the adopted/provisional branch, keeps visitor civilizations autonomous, and introduces the new signal without undoing the resolved main conflict.

## Final branch and continuity resolution
- The main conflict over secrecy monopoly and unaccountable control is resolved.
- If adopted: all four guarantees are active—non-coercion, verifiable exchange, civilian protection, and shared oversight.
- If provisional: interim non-coercion, civilian-protection, and independent-review measures are active; the remaining guarantees stay pending.
- All ten Presidents confirm the core Accord, with individual reservations and implementation duties preserved.
- The two concealed networks can no longer control disclosure outside the independent review framework; their members choose monitored participation or external status as individuals, not as national blocs.
- Independent civilizations retain autonomy and are not forced into the Accord.
- Scientific uncertainty remains where evidence is incomplete; the new signal's origin is unknown.
- The Sabalan epilogue is a fictional research setting in a real landscape. No real Iranian institution is represented as having discovered extraterrestrial technology.
- All Chapter 1 choices and all prior state flags remain preserved. No earlier ending is overwritten.
- Kenji remains remote-only throughout the campaign.

## Production and accessibility notes
- Make all four guarantees inspectable in the final interface.
- Provide a plain-language audit summary, captions, speaker labels, and non-color-dependent status icons.
- The epilogue is contemplative, not a dangerous traversal challenge.
- Do not imply that the new signal is a threat or that the main conflict was a false victory.
- This is a narrative design script. It does not establish that a playable implementation, cinematic, or technical system exists.

## Research notes
Verify all real Sabalan landscape depictions with regional and geological consultants. All research infrastructure, signal events, visitor characters, and diplomatic proceedings are fictional.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---
