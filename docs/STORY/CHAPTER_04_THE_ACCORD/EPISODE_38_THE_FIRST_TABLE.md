# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 38: "THE FIRST TABLE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 29–33 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center main chamber; observer gallery; interpretation suite  
**Cast:** Rey Calder, Mara Voss, Director Halden, the ten fictional national Presidents, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, Kenji Ashford (remote only)  
**Learning objective:** Understand negotiation positions, common ground, and the difference between consensus on process and consensus on conclusions.

## Dramatic premise
All ten Presidents meet for the first formal session. Advisers may provide technical support but do not occupy national seats or speak on behalf of a President. The dialogue is in English, with interpretation available for public access. Each leader has a distinct concern and no one is reduced to a national stereotype. The group does not agree on the origin of the signal or on whether visitor testimony is sufficient. They do agree that evidence custody, civilian protection, and a process for disagreement must be addressed. Rey is called only to explain the chain of evidence he personally handled.

## State contract
**Reads:** `CH4_ARRIVAL_VERIFICATION`, `CH4_PROTOCOL_RECORD`, `CH4_WITNESS_SCOPE`; preserve all prior states.  
**Writes:** `CH4_PROCESS_CONSENSUS` = boolean; `CH4_ORIGIN_CONSENSUS` = `none | limited`; `CH4_LEADER_POSITIONS` = ten position tags; `CH4_WITNESS_TESTIMONY` = `given | withheld`.  
**Downstream:** Episode 39 tests the integrity of the minutes.

## Scene S01 — "The Opening Rule" (4 min)
**HALDEN:** We are not here to vote on what the universe contains. We are here to agree on how evidence and people are treated.
**WARD (US):** Then the record must be reviewable.
**VALE (UK):** And the safeguards must apply equally.
**LAURENT (France):** The scientific question cannot be settled by diplomatic pressure.
**ADLER (Germany):** Nor can an agreement survive without measurable obligations.
**Interaction:** Player selects the opening principles for the minutes: equal standing, evidence limits, civilian safety, and review.

## Scene S02 — "Ten Positions" (8 min)
The leaders state distinct positions:
- **President Eleanor Ward (United States):** supports a transparent evidence registry, with careful protection of vulnerable witnesses.
- **President Adrian Vale (United Kingdom):** wants strict limits on premature public claims and a review process for sensitive disclosures.
- **President Camille Laurent (France):** insists that scientific review remain independent from political conclusions.
- **President Markus Adler (Germany):** asks for measurable commitments, audit trails, and correction procedures.
- **President Lin Wei (China):** emphasizes sovereignty, originator consent, and non-interference.
- **President Alexei Morozov (Russia):** warns that verification could be selectively applied and demands reciprocal standards.
- **President Anika Rao (India):** prioritizes civilian services, public trust, and equitable access to benefits.
- **President Haruto Senda (Japan):** supports reproducibility and careful technical exchange under clear consent.
- **President Marina Costa (Brazil):** insists that affected communities and independent observers have a voice.
- **President Darya Mehr (Iran):** argues that evidence must remain connected to the researchers and communities who collected it.
All dialogue is in English. Each position is a leader's authored view, not a statement about all people in that country.

## Scene S03 — "Rey's Evidence" (5 min)
**REY:** I can confirm the chain of custody for the archive copy I received. I cannot confirm who created the signal.
**PRESIDENT WARD:** Did anyone alter the copy?
**REY:** Not while it was in my care. The transfer log records each handoff.
**PRESIDENT LAURENT:** That is useful testimony, but it does not answer the origin question.
**REY:** Correct.
**Interaction:** Rey answers only questions within his knowledge. Unsupported answers reduce witness credibility but do not block progression.

## Scene S04 — "A Narrow Agreement" (5 min)
The leaders agree to a common evidence registry pilot, independent review, civilian-protection principles, and a mechanism to record dissent. They do not agree on the cause of the signal or the status of every visitor claim.
**PRESIDENT ADLER:** We can agree on the audit without agreeing on the interpretation.
**PRESIDENT RAO:** And the public should be able to see where we disagree.
**Interaction:** Build a process agreement with four clauses and a dissent appendix.

## Scene S05 — "The Private Objection" (4 min)
A delegate argues that even a limited registry creates risks. Mara asks that the objection be recorded rather than hidden.
**MARA:** A disagreement in the record is not a failure of the record.
**HALDEN:** Then we preserve it.
**Interaction:** Choose whether the objection is recorded verbatim or summarized with the delegate's approval. Both preserve the objection.

## Scene S06 — "A Gap" (4 min)
A clerk reports that one attachment referenced in the signed minutes is missing from the public copy.
**SERA:** The main record is intact, but the attachment index has a gap.
**REY:** Don't fill it with a guess.
**End card:** EPISODE 38 COMPLETE.


## Playable sequence — Three-Station Negotiation Map (6 min)

**Objective:** Build a balanced first-session record from evidence, originator consent, and civilian safeguards.  
**Player actions:** Move between three chamber stations: evidence provenance, contact consent, and civilian protection. Match each proposal to its source and identify which statements are confirmed, attributed, or unresolved.  
**Choice:** Prioritize rapid agreement on process or preserve a longer record of dissent before voting.  
**Recovery:** Incorrect matches return to the source card with a plain-language explanation; they do not erase the President's stated position.  
**Consequence:** The final board updates process consensus and witness testimony while preserving every President's individual position.

## Branch and continuity
- The ten-country list and order remain fixed.
- Leader dialogue is English.
- No leader is treated as speaking for an entire population.
- Process consensus is distinct from scientific consensus.
- Rey's testimony stays within firsthand knowledge.
- Kenji remains remote-only.

## Production and accessibility
Show speaker names, interpretation subtitles, and a persistent dissent marker. The player can inspect the difference between agreed process and unresolved conclusions. This is a narrative design script.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene must state its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus. Never silently upgrade an unresolved claim.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Negotiation map
The chamber is divided into evidence, consent, civilian safeguards, and review stations. The player links each President's stated position to its exact source and distinguishes process consensus from conclusions about the signal. Rey's testimony options include a truthful limit-of-knowledge response. The final board permits a faster process agreement or a fuller dissent record; neither path manufactures origin consensus. Every national seat is occupied by a President; experts remain in a separate advisory area.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
