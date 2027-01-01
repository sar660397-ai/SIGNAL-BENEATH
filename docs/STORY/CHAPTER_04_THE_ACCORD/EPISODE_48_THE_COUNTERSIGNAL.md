# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 48: "THE COUNTERSIGNAL"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay restricted records annex; public evidence desk; Conference Center media room  
**Cast:** Rey, Mara, Juno, Elara, Halden, Sera, Arel (secure statement), unidentified Controlled-Disclosure intermediary, Kenji (remote only)  
**Learning objective:** Evaluate competing claims, detect selective quotation, and preserve the distinction between criticism and disinformation.

## Premise
The Controlled-Disclosure Network attempts to discredit the peaceful exchange. A public statement claims the dataset was altered and that the Open-Exchange Network seeks control of human research. The statement contains one legitimate criticism—the dataset's provenance needs further independent review—mixed with unsupported accusations. The team verifies the available metadata, acknowledges the real limitation, and rejects claims that cannot be substantiated. The Controlled-Disclosure Network's full membership remains concealed.

## State contract
**Reads:** `CH4_OPEN_EXCHANGE_STATUS`, `CH4_EXCHANGE_REPLICATION`, `CH4_OPEN_EXCHANGE_AIMS`. The legacy aliases `CH4_FRIENDLY_EXCHANGE` and `CH4_FRIENDLY_AIMS` are deprecated and must not be written.  
**Writes:** `CH4_COUNTERCLAIM_STATUS` = `mixed_validity`; `CH4_PROVENANCE_REVIEW` = `expanded | pending`; `CH4_CONTROLLED_DISCLOSURE_IDENTITY` = `concealed`; `CH4_PUBLIC_RESPONSE` = `evidence_led`. Preserve all prior state.  
**Downstream:** Episode 49 compares two invitation trails without revealing all participants.

## S01 — "The Statement" (4 min)
**MARA:** The statement has a valid question and an unsupported conclusion.
**ELARA:** We answer the question, not the insinuation.
**Interaction:** Separate the claim about incomplete provenance from the allegation of deliberate alteration.

## S02 — "Metadata Review" (5 min)
The team checks version history and finds that one transfer note was omitted from the first public summary, but the underlying dataset is unchanged.
**SERA:** The omission is a documentation weakness. It is not evidence of tampering.
**REY:** We publish both facts.
**Interaction:** Compare checksums, timestamps, and custody notes from the authorized copies.

## S03 — "Arel's Reply" (4 min)
**AREL:** We accept independent review. We do not accept ownership claims or forced disclosure.
**MARA:** Can you identify who issued the counterstatement?
**AREL:** No. We have no verified attribution.
**Interaction:** Preserve attribution limits.

## S04 — "The Strongest Criticism" (5 min)
Elara lists what remains unproven: original collection conditions, independent replication across institutions, and the dataset's full historical context.
**JUNO:** That's enough work to do without inventing a villain.
**Interaction:** Build an expanded review plan.

## S05 — "The Shadow of a Second Table" (5 min)
An intermediary requests a closed discussion on the grounds that uncontrolled disclosure could cause social harm.
**HALDEN:** That argument may be sincere, strategic, or both.
**REY:** We don't know who sent it.
**Interaction:** Log the request without assigning an identity.

## S06 — "The Two Invitations" (4 min)
The team receives two independently authenticated invitation notices. One references a neutral evidence handoff in the Shirvan region; the other references a separate urban venue. No meeting is staged inside protected habitat.
**End card:** EPISODE 48 COMPLETE.


## Playable sequence — Counterclaim Evidence Audit (6 min)

**Objective:** Separate a valid criticism from unsupported accusations in the public counterclaim.  
**Player actions:** Compare the original dataset, the normalization note, and the public statement. Mark each claim as supported, partly supported, or unsupported.  
**Choice:** Publish a correction that acknowledges the provenance gap or wait for the expanded independent review.  
**Recovery:** The evidence board allows the player to revisit each claim and inspect the source before submission.  
**Consequence:** The network identity remains concealed; the public response is evidence-led and does not label any country or population.

## Continuity
- Controlled-Disclosure Network seeks concealment and control, but its identity and membership remain hidden.
- Its critique contains a legitimate provenance concern.
- The Open-Exchange dataset remains partially replicated, not fully validated.
- Kenji remains remote-only.

## Production notes
Avoid a simplistic misinformation meter. The player must preserve valid criticism while rejecting unsupported claims. Narrative design only.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Counterclaim evidence audit
The player decomposes a public counterclaim into a valid provenance criticism, an allegation of tampering, and an unsupported claim about network intent. Authorized copies, timestamps, and custody notes are compared. The valid criticism is acknowledged in the public response; unsupported attribution is withheld. The player can publish a qualified correction or wait for expanded review. This is not a simplistic misinformation meter: the player must preserve the strongest valid criticism.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
