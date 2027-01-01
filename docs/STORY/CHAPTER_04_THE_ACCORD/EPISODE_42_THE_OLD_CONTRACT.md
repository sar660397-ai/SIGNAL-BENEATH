# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 42: "THE OLD CONTRACT"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Downtown municipal archive; retired procurement office; public library records room  
**Cast:** Rey, Juno, Mara, Elara, archivist Imani Vale, former procurement officer Daniel Cho, Halden (remote call), Kenji (remote only)  
**Learning objective:** Read procurement records and distinguish negligence, conflicts of interest, and deliberate concealment.

## Premise
The team traces Green Engine infrastructure contracts through public procurement records. A recurring template allowed subcontractors to reuse technical specifications without adequate independent review. Some officials acted negligently; others benefited from weak oversight; one small group knowingly concealed a failed review. The evidence does not support blaming every contractor or public servant.

## State contract
**Reads:** `CH4_GUARANTEE_DRAFT`, `CH4_COST_SHARING`, `CH4_ASHEN_AUTHORITY_EVIDENCE`, all earlier state.  
**Writes:** `CH4_CONTRACT_PATTERN` = `template_reuse_confirmed | partial`; `CH4_RESPONSIBILITY_MAP` = `mixed`; `CH4_DELIBERATE_OMISSION` = `documented | unproven`; `CH4_PUBLIC_RECORD_REQUEST` = boolean; `CH4_ASHEN_AUTHORITY_CORROBORATION` = boolean.  
**Downstream:** Episode 43 tests the findings with an independent visitor community; E60 may confirm the distributed three-role model only if this corroboration and E39's three-record evidence are both present.

## Scene S01 — "The Index" (4 min)
Imani shows the public contract index.
**IMANI:** Same template, different projects. That alone is not misconduct.
**ELARA:** We need approval history and review notes.
**Interaction:** Filter records by date, approving office, and review status. A cross-reference to E39's three authorization references reveals three distinct role labels in the public provenance trail: logistics/communications, site operation, and records custody. The records-custody authority is a rotating institutional office, not a named individual.

## Scene S02 — "Three Kinds of Failure" (5 min)
Daniel explains that a rushed approval, a conflict of interest, and a knowingly omitted review are different findings.
**DANIEL:** I signed one file without reading the annex. That was negligence. I did not know what the annex contained.
**MARA:** Will you correct the record?
**DANIEL:** Yes, if the correction includes the full timeline.
**Interaction:** Classify evidence without collapsing every failure into conspiracy.

## Scene S03 — "The Missing Review" (5 min)
A dated memo shows that one contractor knew an independent review had failed but submitted the older approval anyway.
**REY:** This is stronger than a pattern. It is a documented omission.
**ELARA:** For this contract only. Don't extend it to every project.
**Interaction:** Attach the memo to the specific contract and mark scope limitations. The Anchor site's operation record maps to the site-operation stream; Brannock's documented records map only to logistics/communications. The third stream is records custody. No one record authorizes all three functions.

## Scene S04 — "Who Benefited?" (5 min)
The team maps payment approvals and decision rights.
**JUNO:** Some companies benefited from weak controls. That doesn't prove every worker knew.
**MARA:** We name the decision chain, not an entire workforce.
**Interaction:** Separate institutional benefit, individual knowledge, and unproven intent.

## Scene S05 — "The Public Request" (4 min)
Mara files a narrow request for the missing review history.
**HALDEN:** There may be lawful redactions.
**MARA:** Then explain them. Don't erase the record.
**Interaction:** Choose a request that protects private employee data while seeking decision records.

**State update:** Set CH4_ASHEN_AUTHORITY_CORROBORATION=true only when the three roles are separately supported by the source records; otherwise false.

## Scene S06 — "A Reply from the Marsh" (4 min)
A community liaison from the Swamp Outskirts asks to meet about an independent visitor presence.
**REY:** We'll listen without assuming the contract explains everything.
**End card:** EPISODE 42 COMPLETE.


## Playable sequence — Contract Provenance Trail (6 min)

**Objective:** Reconstruct how a repeated procurement template moved through several organizations.  
**Player actions:** Search three authorized public-record locations, compare document versions, and connect matching clause numbers to their issuing custodian.  
**Choice:** Register the missing approval as a documented omission or leave intent unproven while requesting another record.  
**Recovery:** If one archive copy is unavailable, a certified public index provides the next valid lead.  
**Consequence:** The player distinguishes template reuse from proof of a deliberate conspiracy. The evidence board updates without naming an unsupported ultimate author.

## Continuity
- Responsibility is mixed and evidence-specific.
- One documented omission does not prove a global conspiracy.
- No collective blame of workers or national populations.
- Kenji remains remote-only.

## Production notes
Use a readable contract timeline and source provenance markers. No hacking or unauthorized archive access. Narrative design only.

## Production-grade mission architecture — Research revision

### Player loop and playable contract
This episode is experienced through player verbs, not dialogue alone: orient in space, identify an objective, inspect or interact with evidence, make a bounded decision, observe a consequence, and receive a recoverable next step. Every scene states its gameplay purpose, entry state, exit state, and transition.

### Agency and state semantics
A choice is meaningful only when it changes information, a character's trust or mandate, the public record, optional access, later scene order, or persistent campaign state. Cosmetic choices are labelled presentation-only. Preserve uncertainty: testimony is attributed, a pattern is not a source identity, and procedural agreement is not scientific consensus.

### Production requirements
Every playable beat defines spatial objective, player action, feedback, completion condition, optional discovery, failure condition, recovery path, and accessibility alternative. Use a distinct gameplay verb; do not repeat a generic hearing-and-document loop. Dialogue scenes require character objectives, subtext, listening reactions, and a deliberate return to gameplay. Runtime includes all scenes and playable sequences.

### Continuity boundary
State writes match the campaign registry; previous chapter flags and character availability persist. Kenji remains remote-only. Formal national decisions are made only by Presidents; advisers provide technical support. No country, population, flag, or nationality is assigned to a positive or negative network. This is a design specification, not evidence of implementation.

### Episode-specific mission sequence — Contract provenance trail
The player visits three authorized public-record stations, aligns repeated contract clauses, and reconstructs one approval timeline. The evidence board separates institutional benefit, individual knowledge, negligence, conflict of interest, and documented omission. The player can register a narrowly scoped omission or leave intent unproven while requesting another record. Daniel's admission applies only to his own action. No branch blames an entire workforce or institution without evidence.

## Production expansion
See [Chapter 4 Episode Production Expansion](../CHAPTER_04_EPISODE_PRODUCTION_EXPANSION.md) for the scene-by-scene player loop, choice consequences, failure recovery, character beats, and production handoffs for this episode.
