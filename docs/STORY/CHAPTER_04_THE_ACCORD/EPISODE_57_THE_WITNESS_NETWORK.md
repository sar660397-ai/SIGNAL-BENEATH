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

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Consent-based witness network
Witnesses choose their own scope before any interview. The player travels through an explicit Ardabil/Sabalan/Shirvan transition with authorized local guides. Sabalan archive custody and Shirvan environmental context are reviewed separately. Each witness is linked only to claims they can support. The public register shows role, consent, claim status, and review status while keeping contact details restricted. Signal cause remains unresolved.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
