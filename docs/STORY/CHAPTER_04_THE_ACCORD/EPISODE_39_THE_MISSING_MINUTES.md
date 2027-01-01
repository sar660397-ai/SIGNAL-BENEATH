# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 39: "THE MISSING MINUTES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 26–29 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center records office; public document desk; civic archive annex  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Sera Holt, Halden, archivist Imani Vale, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand version control, document provenance, audit trails, and how to investigate a discrepancy without unauthorized access.

## Dramatic premise
The signed summit minutes reference an attachment that does not appear in the public copy. Rumors quickly suggest deliberate deletion. The team traces the document's version history through authorized records and discovers that the attachment was withheld from the public release because it contains personal contact details of civilian witnesses. The omission was lawful in intent but poorly explained and not logged clearly enough. The team corrects the record and creates a stronger redaction protocol.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_PUBLIC_MINUTES`, `CH4_INDEPENDENT_CUSTODIAN`; preserve prior flags.  
**Writes:** `CH4_MISSING_ATTACHMENT` = `redacted_contact_list | unresolved`; `CH4_AUDIT_GAP` = `corrected | open`; `CH4_PUBLIC_EXPLANATION` = boolean; `CH4_CIVILIAN_PRIVACY` = `protected` only; `CH4_ASHEN_AUTHORITY_EVIDENCE` = `three_separate_records | pending`. The three-record state is set only when the preserved version history independently references three authorization streams; their roles are not yet mapped.  
**Downstream:** Episode 40 uses the corrected record and highlights the need for multiple visitor voices.

## Scene S01 — "The Rumor" (4 min)
**Location:** Public document desk.
**MARA:** The rumor says a whole page vanished.
**JUNO:** Do we know that?
**SERA:** We know the public copy has an attachment reference and no attachment.
**REY:** Then we investigate the record, not the rumor.
**Interaction:** Sort claims into documented discrepancy, speculation, and unknown.

## Scene S02 — "Version History" (5 min)
**Location:** Records office.
Imani shows the authorized release log. A draft attachment was removed from the public packet before publication, but the redaction reason was not carried into the summary.
**IMANI:** The internal copy is preserved. The public copy was incomplete in its explanation.
**ELARA:** That is a governance failure, not proof of a secret decision.
**Interaction:** Compare version numbers and timestamps. The player identifies the missing explanatory entry.

## Scene S03 — "The Protected List" (4 min)
The attachment contains names and contact details for civilian observers.
**MARA:** Publishing it would expose people who did not consent.
**REY:** Then the redaction is justified, but the reason must be visible.
**IMANI:** We can publish the category of material withheld and the review date.
**Interaction:** Choose data minimization and a public redaction note. The game never displays private details.

## Scene S04 — "The Correction" (5 min)
**HALDEN:** We should have logged the redaction reason.
**MARA:** A correction is not an admission that every rumor was true.
**ELARA:** It is an admission that our public record was incomplete.
**Interaction:** Draft a correction: identify the missing attachment category, explain privacy grounds, state that the preserved original remains with the custodian, and set a review date.

## Scene S05 — "Who Can Verify?" (5 min)
A second custodian reviews the version history.
**SERA:** The second custodian confirms that the preserved original matches the recorded checksum.
**REY:** Now we have an independent check.
**JUNO:** And a public explanation people can understand.
**Interaction:** Match checksum verification, custodian signature, and redaction note to their purposes.

**State update:** Set CH4_ASHEN_AUTHORITY_EVIDENCE to three_separate_records only if all three independent references are visible in the certified copy; otherwise leave it pending.

## Scene S06 — "Another Voice" (4 min)
A message arrives from a visitor representative who is not Vael. They request a separate hearing.
**VOICE:** One envoy cannot speak for all communities.
**REY:** We know. We'll make room for your account.
**End card:** EPISODE 39 COMPLETE.


## Playable sequence — Missing-Minutes Reconstruction (6 min)

**Objective:** Determine what is missing from the public minutes without exposing protected personal data.  
**Player actions:** Compare the public summary, version history, attachment register, and custodian receipt. Reconstruct the document chain and mark the exact point where the attachment becomes unavailable.  
**Choice:** Publish a qualified explanation now or wait for a second custodian review.  
**Recovery:** If the player misidentifies the missing version, the archive timeline allows a reset using the original timestamps.  
**Consequence:** The player can close the audit gap only when the source record supports it; private contact identities remain protected.

## Branch and continuity
- No private civilian data is revealed.
- The missing attachment is a redacted contact list, not proof of conspiracy.
- The audit gap is corrected publicly.
- Vael is not treated as universal representative.
- Kenji remains remote-only.

## Production and accessibility
Document comparison must work with keyboard, controller, and touch. Redactions are explained in plain language. No hacking or unauthorized access mechanics. This is a narrative design script.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene must state its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus. Never silently upgrade an unresolved claim.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Missing-minutes reconstruction
The player reconstructs the document timeline from signed minutes, public packet, attachment index, and custodian receipt. The withheld attachment is classified without displaying personal details. The player drafts a redaction note with category, privacy reason, preserved-source location, and review date. Publishing before the second custodian review is allowed only with a pending-verification label. No route exposes civilian contact details. The finding is a poorly explained redaction, not proof of a wider conspiracy.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
