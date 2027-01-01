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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Two invitations, two routes
The player receives an explicit Vespera Bay-to-Ardabil travel transition, then meets a local guide at an authorized Shirvan visitor area. A sealed provenance record confirms one neutral handoff. A separate public civic record confirms the urban venue. The player maps two distinct custodians and time windows without inferring nationality or affiliation from geography. The choice to accept, defer, or clarify either invitation does not reveal its participants.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
