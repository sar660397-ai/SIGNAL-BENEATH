# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 36: "THE DELEGATION FILES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; civic records annex; public observer gallery  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Director Halden, Sera Holt, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand agenda-setting, evidence standards, public minutes, and the difference between an observer and a decision-maker.

## Dramatic premise
Rey accepts the invitation as an evidence witness, subject to clear limits. The ten Presidents are the sole national representatives for the summit. Their clerks and advisers submit agenda requests only as supporting staff and cannot occupy national seats or make commitments. Halden wants a narrow, manageable meeting; Mara argues that a narrow agenda must still include public accountability. Parisa proposes an evidence registry with originator consent and independent custody. The player helps reconcile the procedural documents before the leaders arrive.

## State contract
**Reads:** `CH3_SUMMIT_CONFIRMED`, `CH3_REY_WITNESS_ROLE`, `CH3_DISCLOSURE_LEVEL`; preserve all prior flags.  
**Writes:** `CH4_WITNESS_SCOPE` = `evidence_only | observer | declined`; `CH4_AGENDA` = `four_topics | narrowed`; `CH4_PUBLIC_MINUTES` = boolean; `CH4_INDEPENDENT_CUSTODIAN` = boolean.  
**Downstream:** Episode 37 uses the confirmed protocol to stage arrivals. No hidden faction identities are revealed.

## Scene S01 — "The Witness Terms" (4 min)
**Location:** Observer gallery.
**HALDEN:** You are not here to negotiate for a country or a visitor community.
**REY:** I can confirm the route an item took, and say where my knowledge ends.
**MARA:** That boundary belongs in the record.
**ELARA:** A witness should be able to correct a transcription without changing the underlying evidence.
**Interaction:** Select witness scope. The accepted scope prevents Rey from making policy decisions or speaking for others.

## Scene S02 — "Ten Agendas" (5 min)
**Location:** Records annex.
Clerks and technical advisers submit draft requests covering sovereignty, scientific review, public safety, infrastructure continuity, and visitor consent. These are working papers for the Presidents; the staff do not represent the countries in the decision session.
**PARISA:** These are not identical priorities. We need an agenda that does not erase any of them.
**BROOKS:** Public safety must be explicit.
**SATO:** Reproducibility must be explicit.
**WEBER:** So must custody and audit.
**MARA:** And public correction.
**Interaction:** Group requests into four agenda tracks: evidence, civilian safeguards, contact consent, and governance. The player may narrow the agenda only if omitted topics remain formally docketed.

## Scene S03 — "Who Holds the Record?" (5 min)
**Location:** Records annex.
**SERA:** The originating institution keeps its lawful original. A neutral custodian holds a verified copy and a transfer log.
**ELARA:** No single delegation should be able to rewrite the common record.
**REY:** And every correction needs a version history.
**Interaction:** Assemble a chain-of-custody policy: originator retains original, neutral custodian receives verified copy, access is logged, corrections are appended, not silently overwritten.

## Scene S04 — "The Public Window" (4 min)
**Location:** Public observer gallery.
**MARA:** Closed sessions may protect sensitive testimony. They cannot become a blank space.
**HALDEN:** We can publish agenda, attendance, non-sensitive minutes, and a decision summary.
**PARISA:** With an independent review window for withheld material.
**Interaction:** Choose the public record schedule. Correct choice includes reasoned redactions and later review.

## Scene S05 — "The Empty Chair" (5 min)
**Location:** Conference chamber.
A separate chair is reserved for independent visitor communities, but no one is presumed to accept.
**ELARA:** An invitation is not consent.
**REY:** Nor does Vael represent everyone.
**HALDEN:** We will wait for each community to choose its own representative.
**Interaction:** Confirm separate invitation and representation rules.

## Scene S06 — "Tomorrow's Flags" (4 min)
**Location:** Harbor-facing conference terrace.
Juno checks the public arrival map; flags are verified against official protocol artwork.
**JUNO:** Ten delegations, ten distinct arrivals. No generic parade.
**MARA:** And no invented flag variants.
A final briefing confirms the fixed order of the ten Presidential seats: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth; Turkey is excluded.
**End card:** EPISODE 36 COMPLETE.


## Playable sequence — The Agenda Route (5–6 min)

**Objective:** Reconcile the summit agenda without erasing a submitted concern.  
**Player actions:** Move between the public observer gallery, records annex, and agenda board. Compare duplicate requests, attach the correct source record, and place each topic under evidence, civilian safeguards, contact consent, or governance.  
**Choice:** Publish a full agenda immediately or publish a narrowed agenda with omitted topics formally docketed.  
**Recovery:** If a document is missed, the clerk supplies a certified summary at the final board. The player cannot invent or delete a country's request.  
**Consequence:** The selected agenda and public-minutes state determine which topics are addressed first in Episode 38. This is a civic investigation route, not a menu-only scene.

## Branch and continuity
- Rey's role is evidence witness, never head of delegation.
- The ten official national seats are held only by the ten Presidents, in the fixed order; Iran is tenth and Turkey is excluded.
- Clerks and advisers remain supporting staff and cannot substitute for a President.
- No secret alignment disclosed.
- Kenji remains remote-only.
- All closed-session records remain subject to review.

## Production and accessibility
Use readable agenda cards, accessible document navigation, speaker labels, and a plain-language summary. This is a narrative design script, not an implemented governance system.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene must state its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus. Never silently upgrade an unresolved claim.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Agenda route
The playable route connects the observer gallery, records annex, and agenda board. The player tags each submission as a request, evidence item, or decision; compares duplicate wording against source and date; then assembles four agenda tracks. Deferred issues must remain in a public docket with a return date. The final action confirms Rey's witness scope. Publishing the full agenda improves immediate transparency; narrowing it improves session focus but creates a follow-up obligation. A missed source is recoverable from a certified summary labelled secondary evidence.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
