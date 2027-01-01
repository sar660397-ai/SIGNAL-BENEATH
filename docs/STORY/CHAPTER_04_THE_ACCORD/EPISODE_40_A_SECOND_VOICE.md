# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 40: "A SECOND VOICE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center dialogue room; public visitor reception suite; Harbor information center  
**Cast:** Rey Calder, Vael, independent envoy Sirani, Mara Voss, Elara Quinn, Halden, Dr. Parisa Mehr, Kenji Ashford (remote only)  
**Learning objective:** Understand representation, consent, and why testimony from one member of a group cannot automatically stand for an entire community.

## Dramatic premise
Sirani accepts a separate hearing under conditions negotiated by their own community. Vael welcomes the opportunity but is uncomfortable when the summit's draft language describes him as "the visitor representative." Sirani explains that their civilization has different history, governance, and priorities. The two envoys disagree about disclosure, but neither is framed as inherently right or wrong. The summit adopts a representation rule: every community chooses its own speaker and may decline participation.

## State contract
**Reads:** `CH4_MISSING_ATTACHMENT`, `CH4_AUDIT_GAP`, `CH3_E33_SIRANI_CONTACT`; preserve prior states.  
**Writes:** `CH4_VISITOR_REPRESENTATION` = `separate_mandates | unresolved`; `CH4_VAEL_MANDATE` = `limited_to_own_community`; `CH4_SIRANI_MANDATE` = `independent | declined`; `CH4_HEARING_CONSENT` = boolean.  
**Downstream:** Episode 41 uses separate mandates in guarantee negotiations.

## Scene S01 — "The Label" (4 min)
**Location:** Conference Center dialogue room.
**VAEL:** The draft calls me the visitor representative.
**REY:** That is too broad.
**VAEL:** I represent the people who authorized me. No more.
**MARA:** Then the record must say so.
**Interaction:** Replace universal language with a precise mandate statement.

## Scene S02 — "Sirani's Conditions" (5 min)
Sirani's liaison presents conditions: no recording of private cultural material, no demand for allegiance, right to pause, and separate consent for every disclosure.
**SIRANI:** We are not a branch of Vael's community.
**ELARA:** Your testimony will be attributed to your delegation only.
**Interaction:** Confirm all consent conditions. The hearing does not proceed without them.

## Scene S03 — "Two Histories" (5 min)
**SIRANI:** Our contact with human societies began through different channels. We do not share Vael's political history.
**VAEL:** And my people do not control their decisions.
**REY:** Do either of you claim to speak for the signal's origin?
**SIRANI:** No.
**VAEL:** Neither can I.
**Interaction:** Tag claims as attributed testimony, not verified history.

## Scene S04 — "The Disagreement" (5 min)
Vael favors earlier public exchange; Sirani prefers staged disclosure after independent safeguards.
**VAEL:** Secrecy has protected some people, but it has also enabled control.
**SIRANI:** Unprepared disclosure can expose communities that never consented.
**MARA:** Those positions can conflict without either side being a villain.
**Interaction:** Build a disagreement record with both arguments and no forced resolution.

## Scene S05 — "The Representation Rule" (5 min)
Parisa proposes a formal rule: every visitor community chooses its own representative, defines the scope, and may withdraw.
**HALDEN:** The summit can recognize that as a procedural principle.
**REY:** It also means no one gets to claim a mandate they were not given.
**Interaction:** Adopt the separate-mandate clause.

## Scene S06 — "The Next Question" (4 min)
Sirani asks for a civilian-protection guarantee before further testimony.
**SIRANI:** If you want trust, protect those who have the least power in the room.
**REY:** Then the next negotiation starts there.
**End card:** EPISODE 40 COMPLETE.


## Playable sequence — Separate Mandate Interviews (5–6 min)

**Objective:** Record each visitor representative's mandate without treating either as a spokesperson for all visitors.  
**Player actions:** Conduct two separate consent-based interviews. Choose questions about authority, scope, data use, and the right to withdraw. Review the transcript with each participant before it enters the record.  
**Choice:** Record a limited statement, request a follow-up, or accept a declined interview.  
**Recovery:** A declined interview remains declined; the player may continue using existing public evidence.  
**Consequence:** Vael's and Sirani's mandates are stored separately. No invitation is treated as consent to join the Accord.

## Branch and continuity
- Vael represents only his authorized community.
- Sirani's civilization remains independent.
- Neither envoy confirms the origin of the Green Engine.
- Separate consent and mandate rules are adopted.
- Kenji remains remote-only.

## Production and accessibility
Use distinct visual and audio identities without coding one civilization as good or evil. Provide transcript and clear consent prompts. This is a narrative design script.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene must state its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus. Never silently upgrade an unresolved claim.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Separate mandate interviews
Vael and Sirani are interviewed separately. The player chooses non-leading questions about who authorized each envoy, what topics are in scope, and what can be withdrawn. Each participant reviews their own transcript before release. A participant may approve a limited statement, request follow-up, or decline. The two mandates remain separate. Vael accepts a narrower mandate rather than claiming authority he does not have.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
