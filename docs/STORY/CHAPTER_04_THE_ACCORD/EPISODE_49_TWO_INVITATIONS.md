# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 49: "TWO INVITATIONS"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Shirvan Darreh-Si authorized visitor area; Ardabil records office; separate undisclosed urban venue exterior  
**Cast:** Rey, Juno, Mara, Laleh, Parisa, Sirani, Sera, Kenji (remote only)  
**Learning objective:** Understand independent verification, consent, and the difference between a neutral handoff and a political meeting.

## Premise
The team receives two authenticated invitations. One asks for a neutral evidence handoff in the Shirvan region; the other concerns a separate private meeting in Vespera Bay. The team chooses to verify the documentary trail at Shirvan first. Local guides and conservation staff direct all movement along authorized visitor routes. The evidence handoff confirms that two separate human networks have been arranging dialogue with different visitor communities, but the names and affiliations remain concealed.

## State contract
**Reads:** `CH4_PRIVATE_CHANNELS`, `CH4_COUNTERCLAIM_STATUS`, `CH4_PROVENANCE_REVIEW`, `CH4_SIRANI_MANDATE`.  
**Writes:** `CH4_INVITATION_A` = `verified_neutral_handoff`; `CH4_INVITATION_B` = `verified_separate_meeting`; `CH4_NETWORKS_DISTINCT` = boolean; `CH4_MEMBERSHIP_REVEAL` = `deferred`; `CH4_SHIRVAN_CONSENT` = boolean. Preserve prior state.  
**Downstream:** Episode 50 stages two separate meetings.

## S01 — "The Local Protocol" (4 min)
**ROYA:** We meet at the designated visitor shelter. No one leaves the marked route.
**REY:** We are here for a document handoff, not an expedition.
**Interaction:** Confirm local access and consent rules.

## S02 — "The Envelope" (5 min)
Sirani's liaison provides a sealed, non-sensitive record of the invitation's provenance.
**SIRANI:** We verify that the invitation came through a separate channel. We do not endorse its sender.
**MARA:** That distinction will remain in the record.
**Interaction:** Validate signature, timestamp, and custodian without opening unrelated personal material.

## S03 — "The Two Trails" (5 min)
Laleh compares the two invitation metadata sets.
**LALEH:** Different custodians, different authorization chains, different meeting windows.
**ELARA:** Strong evidence of separate arrangements. Still no proof of who belongs to either.
**Interaction:** Build the two-channel diagram.

## S04 — "The Independent Objection" (4 min)
Sirani refuses to attend either meeting unless the invitation explicitly protects independent status.
**SIRANI:** We will not be counted as a member because we are present.
**REY:** Your absence or presence is yours to decide.
**Interaction:** Record the condition.

## S05 — "The Urban Venue" (5 min)
The team verifies the second venue's public booking record from the civic office. They do not enter the venue.
**JUNO:** Another confirmed room. Still no names.
**MARA:** That's enough for this step.
**Interaction:** Distinguish venue verification from participant identification.

## S06 — "Tomorrow, Two Tables" (4 min)
Two time windows are confirmed for separate meetings. The team agrees not to merge their records.
**REY:** Two tables. Two records. No assumptions.
**End card:** EPISODE 49 COMPLETE.


## Playable sequence — Two Invitations, Two Routes (6 min)

**Objective:** Track the two invitations as separate events and preserve local consent.  
**Player actions:** Use the campaign map to connect the neutral handoff route, the separate meeting route, and the Shirvan consent record. Confirm that the venues and custodians are distinct without revealing the attendees.  
**Choice:** Accept one invitation, defer one, or request clarification from the neutral custodian.  
**Recovery:** A declined or delayed invitation remains a valid outcome; the player can continue with the evidence already available.  
**Consequence:** The two networks remain distinct, but no membership or national affiliation is inferred from the invitation routes.

## Continuity
- Shirvan is a neutral evidence handoff, not a secret military site.
- Local guides and conservation staff control access.
- Two distinct meeting arrangements are verified.
- Membership and objectives remain concealed until Episode 50.
- Independent visitors are not automatically aligned.
- Kenji remains remote-only.

## Production notes
All movement stays on approved accessible routes. No off-trail or hazardous terrain gameplay. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.
