# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 45: "THE DEPARTURE ORDER"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center; harbor departure boulevard; civic press steps  
**Cast:** Rey, Mara, Juno, Halden, all ten fictional national Presidents, delegation advisers, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Understand diplomatic signaling, public statements, and the difference between a failed meeting and a continuing negotiation channel.

## Premise
The summit closes without a final agreement. The leaders leave in distinct, authored sequences. Public statements are measured; private assessments reveal different reasons for dissatisfaction. A small group of technical advisers keeps a narrow evidence channel open. No hidden faction identities are revealed yet. The episode ends with Rey finding a second, unlisted meeting invitation that proves separate private channels may exist, but not who attends them.

## State contract
**Reads:** `CH4_MARA_REPORT`, `CH4_GUARANTEE_DRAFT`, `CH4_LEADER_POSITIONS`, `CH4_PUBLIC_TRUST`.  
**Writes:** `CH4_SUMMIT_OUTCOME` = `no_final_agreement`; `CH4_TECHNICAL_CHANNEL` = `open | closed`; `CH4_DEPARTURE_RECORD` = integer 0–10; `CH4_UNLISTED_INVITATION` = boolean. Preserve all earlier state.  
**Downstream:** Episode 46 investigates the invitation without prematurely naming participants.

## Scene S01 — "No Signature" (4 min)
**HALDEN:** There is no final agreement today.
**MARA:** Will you call it a failure?
**HALDEN:** We did not resolve the central dispute. We did preserve a process and a record.
**REY:** Then say both.

## Scene S02 — "Ten Departures" (12 min)
Distinct sequences, not a repeated montage:
1. **United States — President Eleanor Ward:** leaves through the riverside gate after a short conversation with civilian observers; says, "The channel remains open, but the proof must travel with it."
2. **United Kingdom — President Adrian Vale:** departs via the north service court, pausing to review the public correction notice; says, "A cautious process is still a process."
3. **France — President Camille Laurent:** exits from the east garden steps with the scientific adviser; says, "The question remains open, and must remain scientific."
4. **Germany — President Markus Adler:** walks through the central colonnade beside the standards envoy; says, "We have not agreed on the result, but we can still audit the record."
5. **China — President Lin Wei:** leaves by the south fountain route after a formal host exchange; says, "Sovereignty remains a necessary condition."
6. **Russia — President Alexei Morozov:** departs from the west archive steps following a brief press statement; says, "Reciprocity has not yet been secured."
7. **India — President Anika Rao:** takes the harbor garden walkway and speaks with local service representatives; says, "People will judge what changes in their daily lives."
8. **Japan — President Haruto Senda:** leaves through the east transit pavilion with the reproducibility team; says, "The next comparison must be independent."
9. **Brazil — President Marina Costa:** departs along the south quay after meeting community observers; says, "No one should mistake silence for consent."
10. **Iran — President Darya Mehr:** leaves last through the north garden arch with the civilian science delegation; says, "The evidence remains connected to the people who gathered it."
Each official vehicle displays its correct national flag. Each leader's closed symbolic command case is carried by a protocol aide as a non-operational diplomatic prop. No operational security details are shown.

## Scene S03 — "Private Assessments" (5 min)
Advisers offer distinct explanations: cost, sovereignty, public pressure, verification, and fear of premature disclosure. None is treated as a national consensus.
**PARISA:** The independent Ardabil evidence protocol can continue without pretending the summit succeeded.
**REY:** Keep it narrow and documented.

## Scene S04 — "The Open Channel" (4 min)
A technical working group agrees to continue independent review.
**ELARA:** This is not a secret alliance. It is a documented technical channel.
**Interaction:** Confirm its scope and public audit rules.

## Scene S05 — "The Unlisted Invitation" (4 min)
A sealed invitation is delivered to the evidence custodian. Its venue and participants are withheld, but the provenance is verified.
**MARA:** We know the invitation exists. We do not know who sent it.
**REY:** Then that is all we say.

## Scene S06 — "Two Lines" (3 min)
The team sees two separate calendar references, both authentic but redacted.
**JUNO:** Two meetings?
**ELARA:** Or two proposed channels. We need more evidence.
**End card:** MOVEMENT II COMPLETE.


## Playable sequence — Presidential Departure Record (6 min)

**Objective:** Complete the public departure record in the established ten-President order.  
**Player actions:** Move through the public concourse and observation points, match each President's distinct departure presentation to the correct record, and verify the flags and order. The scene focuses on public protocol, not tactical security arrangements.  
**Choice:** Close the record with all verified departures or retain a correction notice for any unresolved entry.  
**Recovery:** A missed departure is checked against the official public manifest. No adviser or minister substitutes for a President.  
**Consequence:** The departure record and technical-channel status determine how the next private invitation is handled.

## Continuity
- Summit ends without final agreement.
- Distinct departures preserve the exact ten-country order, Iran tenth.
- No faction membership is revealed.
- The technical channel is not the same as the later secret meetings.
- Kenji remains remote-only.

## Production notes
Departure sequences use distinct camera routes and character beats. Avoid tactical detail. This is a narrative design script.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Presidential departure record
The player records the summit's no-final-agreement outcome, then follows public observation points for ten distinct Presidential departures in the fixed order. Each departure has a different public interaction, camera composition, route, and closing line. The player classifies statements as commitment, reservation, or general comment. A separate technical channel is verified without being called a secret alliance. The unlisted invitation is authenticated, but its sender and attendees remain unknown.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
