# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## Master Story Outline: Episodes 11–20

**Studio:** HIROSEE STUDIOS  
**Status:** Narrative design baseline for scenario writing; not an implemented game system.  
**Chapter position:** Official Chapter 2, directly following Chapter 1 — SAHARA (Tasila).  
**Episode range:** 11–20 (ten episodes).  
**Target platforms:** Windows PC and Android.  
**Language:** All scenario text, scene headings, dialogue, UI labels, state identifiers, and production notes must be written in English.  
**Target episode length:** Approximately 24–30 minutes each, subject to scenario pacing.  
**Primary source contracts:**  
- `docs/CANON_DECISION_REGISTER.md`
- `docs/GAME_DESIGN.md`
- `docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_CONTINUITY_MASTER.md`
- `docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md`
- `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md`

---

## 1. Chapter purpose

Chapter 2 is the direct aftermath of the Tasila events. It must not behave like a new campaign, reset the protagonist's relationships, or turn the Chapter 1 mystery into an already-understood public event.

The chapter has five dramatic jobs:

1. **Pay off Sahara:** show credible consequences of the Anchor decision, the dam response, the investigation route, and the people Rey helped or alienated.
2. **Reframe the infrastructure mystery:** reveal that the Anchor is connected to a much wider pattern of energy and infrastructure anomalies, without explaining the full extraterrestrial history.
3. **Make the title meaningful:** “The Green Engine” is first a human label for a distributed energy-and-infrastructure pattern, not a single magical machine or a fully understood alien device.
4. **Start the disclosure arc carefully:** evidence begins to escape institutional control, but public attention, verified knowledge, and proof of extraterrestrial life remain three different things.
5. **Bridge Tasila to Vespera Bay:** the investigation earns the move through records, witnesses, and a traceable logistics trail. No instantaneous location jump.

At the end of Episode 20, Rey should understand that Tasila was one point in a much larger pattern. He should not yet understand who designed the pattern, who controls it, how many extraterrestrial civilizations are involved, or which human institutions are aligned with which interests.

## 2. Chapter promise and tone

**Core question:** Is the emerging energy network a tool for shared resilience, or a system through which someone can quietly control the conditions of ordinary life?

**Dramatic engine:** Every apparent technical answer creates a governance question. Who owns the records? Who can authorize access? Who receives reliable service first? Who is allowed to speak publicly? Who benefits when uncertainty lasts?

**Tone:** grounded character drama, investigative mystery, institutional satire, restrained science-fiction unease, and occasional dry humor. Do not turn the story into a lecture or make every institution uniformly corrupt.

**Player fantasy:** Rey is an observant, physically capable courier-investigator who connects people, records, and locations. He is not a qualified engineer, clinician, hacker, or government commander. Specialists make technical and safety decisions; Rey chooses what to investigate, whom to trust, what evidence to disclose, and how to handle competing claims.

## 3. Canonical chapter structure

| Episode | Title | Primary location | Narrative function |
|---|---|---|---|
| 11 | The Morning After | Tasila Dam, town, field command room | State-driven aftermath; establish the Chapter 1 save handoff |
| 12 | The Green Ledger | Tasila civic records office, pumping-service district | Connect energy, water, and service-allocation records |
| 13 | The Second Motor | Pump House 2 records annex, old quarter | Revisit the second-motor clue and distinguish physical fact from inference |
| 14 | A Quiet Frequency | Old Telegraph Station, Ashen evidence archive | Corroborate a recurring signal pattern without explaining its origin |
| 15 | Terms of Recovery | Tasila civic hall, regional coordination office | Introduce the political and commercial contest over recovery |
| 16 | The Cost of Green | Solar Field, town service points | Show the human consequences of energy policy and incomplete evidence |
| 17 | The Witness Problem | Tasila press room, records repository | Bring Mara Voss into the investigation and begin a responsible disclosure conflict |
| 18 | Coastal Transfer | Tasila transit corridor, coastal freight terminal | Earn the move toward Vespera Bay through a traceable records lead |
| 19 | A Face in the Crowd | Vespera Bay Harbor, repair district | Introduce Juno Pike and a concealed visitor presence without a public reveal |
| 20 | Signal Beneath the City | Vespera Bay Harbor, restricted civic meeting site | Private first contact with Vael; establish the larger network and the Chapter 3 handoff |

The location list is a proposed story sequence, not a completed map. Exact distances, travel times, and city geography remain subject to an approved location bible. Use clear travel transitions and do not imply instantaneous travel.

## 4. Chapter-wide continuity rules

### 4.1 Chapter 1 save is authoritative

Episode 11 must load, display, and preserve the Chapter 1 state. Use the state-consumption contract as a mandatory checklist. In particular:

- `ANCHOR_STATE` must change the opening presentation and the status/access of the Anchor site. The three values are not interchangeable.
- `CHAPTER_1_OUTCOME` must affect the town's service status and the way officials describe the dam response. The dam remains standing in every branch.
- `DMITRI_RESCUED` remains true. `DMITRI_INJURED` remains false unless a separately authored later event changes it; this chapter does not need such an event.
- Preserve Brannock's custody and escape as separate facts. Never stage him physically if he is in custody. Never infer his location from an escape flag alone.
- Preserve Viktor's mutually exclusive route flags. If `VIKTOR_SOLO=true`, he is not suddenly present in the field party. If `VIKTOR_LEADS=true`, his return to the team is plausible and authored.
- Kenji remains remote-only throughout this chapter.
- Keep all Chapter 1 evidence provenance. A clue, a witness statement, a hypothesis, and a confirmed fact must remain distinct.
- Educational completion flags update the codex; they do not determine a character's morality, medical treatment, public safety, or access to essential services.

### 4.2 Branching design philosophy

Do not write ten wholly separate episodes for every possible save combination. Use a **shared spine with authored branch presentation**:

- Opening scenes in E11 should contain the strongest save-dependent variations.
- Episodes 12–16 should carry selected variations through dialogue, evidence confidence, access, and service conditions.
- Episodes 17–20 should allow prior choices to affect what can be proven, who will cooperate, what can be disclosed, and how the team reaches Vespera Bay.
- Every branch must reconverge on the same essential chapter facts without erasing the player's earlier choice.
- If a prior flag has no meaningful consequence in this chapter, preserve it in the archive rather than inventing a forced callback.

### 4.3 Evidence discipline

Every important discovery must be tagged in the scenario as one of:
- **Observed:** directly seen or recorded by the team.
- **Documented:** present in a record whose origin is identified.
- **Attributed:** stated by a named witness or source.
- **Corroborated:** supported by at least two independent sources.
- **Confirmed:** established to the standard required by the story.

A decoded pattern is not proof of who created it. A contractor logo is not proof of ultimate ownership. A witness's silence is not proof of guilt. A journalist publishing a claim does not make it true.

### 4.4 Safety and competence boundaries

- No player-operated sabotage, explosives, weapons instruction, electrical intervention, hazardous laboratory handling, or unauthorized access to restricted infrastructure.
- Any technical inspection, repair, medical care, site isolation, or emergency response is performed or authorized by qualified personnel.
- Rey may observe, compare records, ask questions, preserve evidence, choose routes, and support authorized personnel.
- Keep action scenes non-graphic. Use suspense, time pressure, pursuit, access constraints, and social conflict rather than graphic injury.

## 5. Episode-by-episode story design

### EPISODE 11 — THE MORNING AFTER

**Purpose:** Convert the Chapter 1 ending into a living world state. This episode is the save-handoff test for the writers, not a recap that ignores player choices.

**Opening:** Later on the day of the Chapter 1 finale. Tasila is functioning, but not back to normal. Officials are documenting the dam response, service teams are assessing infrastructure, and the investigation is being divided between local authorities and external oversight.

**Main sequence:**
1. Open with a short, playable return to a recognizable Tasila location. Environmental details reflect `CHAPTER_1_OUTCOME`, `FEED_SOURCE`, `PUMP_2_REPAIRED`, and `WATER_PRICING`.
2. Deliver a concise recap through a briefing board and character dialogue. Do not replay all ten episodes.
3. Establish the Anchor's current status from `ANCHOR_STATE`. Access is controlled and professionally supervised. The player does not operate the device.
4. Show Dmitri's recovery and reunion context. He is rescued and uninjured at the end of Chapter 1; do not retroactively change this.
5. Establish investigation authority and evidence access from `CASE_ROUTE`, `NADIR_TESTIFIES`, `REINHARDT_ALLY`, and Brannock's actual custody status.
6. A new discrepancy appears: separate public-service records refer to matching energy irregularities at sites that were not part of the Tasila investigation.

**Player choices:**
- Prioritize the Anchor evidence, the town-service records, or the Ashen case archive for the first review.
- Choose whether the first briefing is strictly official, includes independent investigators, or is limited to a small evidence group. This should build on `CASE_ROUTE`, not overwrite it.

**Learning concept:** Infrastructure resilience and the difference between a system being operational, stable, and fully understood.

**End beat:** A map of service records shows that the Tasila anomaly is not isolated. The map is incomplete; it is a lead, not proof of a global network.

**Required state reads:** All four mandatory opening states plus the full state-consumption contract. Do not create a new flag for every cosmetic variation.

### EPISODE 12 — THE GREEN LEDGER

**Purpose:** Make the “Green Engine” concept legible through records and human consequences rather than a giant unexplained machine.

**Main sequence:**
1. Rey and Elara review a set of municipal energy, water, and maintenance records with authorized staff.
2. The team compares the recorded service behavior with the Chapter 1 outcomes: power distribution, pump status, water pricing, and verified supply decisions.
3. A ledger contains a repeated three-line mark or related notation. The mark is not automatically attributed to the Anchor's builders.
4. The team discovers that several independent operators used a common reporting template. The template may indicate a shared contractor, shared software, or a copied document; the cause remains uncertain.
5. A public meeting shows that residents care less about the mystery than about predictable water and power service. Give civilians distinct, reasonable viewpoints.

**Player choices:**
- Share the verified service findings with residents through an authorized briefing, or keep the initial release limited while provenance is checked.
- Select which discrepancy receives priority in the next investigation: service allocation, maintenance records, or the repeated mark.

**Learning concept:** How electrical grids balance supply and demand; distinguish generation, transmission, distribution, and storage at a conceptual level. Do not turn this into a real-world electrical procedure.

**End beat:** One record references a second motor or auxiliary system that does not appear in the public equipment summary. The team has a reason to investigate, not proof of a concealed alien machine.

### EPISODE 13 — THE SECOND MOTOR

**Purpose:** Resolve the status of the Chapter 1 second-motor clue without invalidating the player's prior discovery.

**Main sequence:**
1. If `SECOND_MOTOR_KNOWN=true`, begin with the team's existing notes and ask what independent source can corroborate them. If false, let the record discrepancy lead the team to the possibility for the first time.
2. Review authorized maintenance documentation and archived diagrams with Elara and a qualified infrastructure specialist.
3. Establish what the second motor is documented to do, what remains unverified, and whether it is physically present, removed, renamed, or merely represented in an old plan. Do not settle the answer through an unsupported assumption.
4. A missing approval chain reveals that the documentation passed through more than one organization.
5. The team finds a shipping or maintenance reference that points outside the immediate Tasila region.

**Player choices:**
- Preserve the complete document chain, or request a limited certified extract for faster external review.
- Treat the missing approval as an administrative irregularity pending corroboration, or formally register it as a suspected governance breach. Neither choice makes guilt a confirmed fact.

**Learning concept:** Redundancy and backup systems: why a second component may exist, and why redundancy does not guarantee resilience.

**End beat:** The second-motor records share a metadata pattern with the earlier three-line mark. The connection is meaningful but not yet attributed.

### EPISODE 14 — A QUIET FREQUENCY

**Purpose:** Turn the recurring signal motif into a rigorous investigation, not a hacking mission.

**Main sequence:**
1. Return to the Old Telegraph Station or its archived records. Kenji supports remotely and remains off-site.
2. Compare the signal-learning material from Chapter 1 with independently preserved time-stamped records.
3. Separate the player's completed learning sequence (`SIGNAL_DECODED`) from what the evidence independently proves.
4. The team identifies a recurring interval or structure across records from separate infrastructure sites. It is not decoded into a full alien message.
5. A discrepancy in the archive suggests that someone curated which records were retained. The person or institution responsible is unknown.

**Player choices:**
- Prioritize independent corroboration or seek a source who can explain the archive's handling.
- Preserve the full archive for later review or submit a certified subset to the official case file. The complete source must remain recoverable.

**Learning concept:** Signal, noise, sampling, and source provenance. A repeated pattern can be real without revealing its cause.

**End beat:** An independently sourced record points toward a coastal freight route. The lead is documentary and must be verified in the next episodes.

### EPISODE 15 — TERMS OF RECOVERY

**Purpose:** Introduce the institutional and commercial conflict over the recovery effort. Avoid a simplistic “all officials are villains” portrayal.

**Main sequence:**
1. A regional coordination office convenes a recovery briefing. Officials, service providers, and community representatives disagree over who should control the records and how quickly service decisions should be made.
2. Director Halden may first appear through an official remote briefing or a properly staged in-person meeting if the travel timeline supports it. His first appearance must establish how he learned about Tasila; he is not omniscient.
3. A proposed recovery framework promises investment, maintenance coordination, and faster service restoration in exchange for centralized oversight and restricted disclosure.
4. The proposal contains legitimate benefits and material risks. Give each side a credible argument.
5. Rey notices that the proposal cites the same reporting template found in the Green Ledger.

**Player choices:**
- Recommend independent oversight, conditional cooperation, or a limited information-sharing agreement.
- Decide whether Mara Voss (if already introduced in a brief earlier contact) receives a meeting, or whether the team waits for corroboration. If Mara has not appeared, do not imply a prior relationship.

**Learning concept:** Public-private governance, conflict of interest, and the difference between transparency and unrestricted disclosure.

**End beat:** The recovery framework lists a coastal logistics office as the custodian of original records. That office becomes the next verifiable lead.

### EPISODE 16 — THE COST OF GREEN

**Purpose:** Give the infrastructure mystery a human cost without making civilians passive props.

**Main sequence:**
1. Revisit a service area affected by the Chapter 1 power and water decisions. The conditions must match the carried flags; do not reset the distribution policy.
2. Residents, technicians, and local administrators disagree about what counts as a fair allocation. No single resident speaks for the whole town.
3. Elara explains the technical limits of the available records. A service interruption is not automatically sabotage.
4. A maintenance schedule and a shipping manifest appear to have been reconciled after the fact. The team must determine whether this is an ordinary correction, poor recordkeeping, or deliberate concealment.
5. A local source offers a document copy but asks that their identity not be made public. The team must consider consent, safety, and evidentiary value.

**Player choices:**
- Prioritize a transparent public explanation or protect the source while obtaining independent corroboration.
- Record the service-allocation dispute as a policy conflict, not as proof of the wider conspiracy.

**Learning concept:** Energy access, demand management, and the social trade-offs of infrastructure policy.

**End beat:** The document copy independently points to the coastal freight corridor, strengthening the case for a field investigation outside Tasila.

### EPISODE 17 — THE WITNESS PROBLEM

**Purpose:** Introduce the public-disclosure dilemma through a journalist who understands the difference between a compelling story and a provable one.

**Character entrance:** Mara Voss makes her first on-screen appearance in this chapter. Her introduction must explain how she obtained a legitimate lead and what she does not know. She is not already familiar with Rey or the full Chapter 1 case unless an authored contact establishes it.

**Main sequence:**
1. Mara approaches the investigation through a specific public record or a source who has consented to contact. She does not magically know the hidden facts.
2. She asks Rey to distinguish what the team can prove from what it suspects.
3. The player reviews a proposed story package: service records, the repeated mark, the signal pattern, and the logistics trail. Each item has a source and confidence level.
4. A second source corroborates the coastal records but cannot identify the ultimate decision-maker.
5. Mara refuses to publish an unsupported claim that extraterrestrial life has been publicly confirmed. She may publish a narrower, accurate report about unexplained infrastructure coordination and restricted records.

**Player choices:**
- Authorize a limited, evidence-backed disclosure; delay publication for further corroboration; or provide a public-interest summary without sensitive source details.
- Decide whether Rey will speak on record, remain an attributed source, or decline comment. This affects trust and public perception, not the truth of the evidence.

**Learning concept:** Media literacy, source verification, attribution, and the distinction between a lead and a confirmed claim.

**End beat:** The strongest documentary trail leads to a coastal terminal in Vespera Bay. The move is justified by records, not coincidence.

### EPISODE 18 — COASTAL TRANSFER

**Purpose:** Move the campaign from Tasila toward Vespera Bay with credible travel, logistics, and character motivation.

**Main sequence:**
1. The team prepares an authorized transfer of selected evidence copies and a limited field party. The original Chapter 1 archive remains preserved.
2. The player chooses the order in which the evidence is formally handed over: public-service records, shipping documents, or the signal archive. This affects who can review which material first.
3. The travel sequence shows a real transition from the Tasila region toward the coast. Do not invent precise travel duration or geography until approved.
4. At the coastal terminal, the team encounters conflicting versions of a freight record. One is an official summary; another is a maintenance copy. Neither should be declared fraudulent until compared.
5. Establish Vespera Bay as a functioning city with ordinary workers, civic routines, and competing interests. Do not make the whole city aware of extraterrestrial activity.

**Player choices:**
- Follow the authorized records office route or seek a consenting local contact who can explain the terminal's normal procedures.
- Preserve both versions of the freight record and register the discrepancy, rather than choosing one as true without evidence.

**Learning concept:** Chain of custody, document versioning, and logistics traceability.

**End beat:** The records point to a harbor repair district and a mechanic who has seen unusual maintenance requests. This is the reason to meet Juno Pike.

### EPISODE 19 — A FACE IN THE CROWD

**Purpose:** Introduce Juno Pike and plant the first controlled, human-scale sign that an extraterrestrial visitor may be present in Vespera Bay.

**Character entrance:** Juno Pike appears on-screen for the first time. He is a male harbor mechanic in his late 30s, sturdy and practical. His competence comes from experience, not exposition. His previous professional connection with Elara must be staged as a specific, unresolved history; do not invent who was right in their old disagreement.

**Main sequence:**
1. Rey and the team meet Juno through the verified maintenance-record lead.
2. Juno recognizes a mismatch between the paperwork and the harbor's ordinary work practices. He can explain routine maintenance, not the origin of the anomaly.
3. Elara and Juno's shared history surfaces through restrained dialogue and professional tension. Their past disagreement is not fully resolved here.
4. A person in the public crowd draws Rey's attention because their behavior is unusually deliberate. This is not proof of an alien.
5. The person appears to be an ordinary human and may be seen in a different everyday appearance later. Do not reveal the transformation yet or imply multiple alien identities.
6. A harbor maintenance record references a private meeting site elsewhere in Vespera Bay.

**Player choices:**
- Ask Juno to verify the maintenance discrepancy through normal records, or ask him to introduce a second independent harbor witness.
- Address Elara and Juno's disagreement directly or keep the conversation focused on the case. This affects relationship texture, not the objective evidence.

**Learning concept:** Preventive maintenance, inspection records, and why a maintenance anomaly needs corroboration.

**End beat:** Rey receives a narrowly scoped invitation to a private meeting. The invitation's source is not fully authenticated.

### EPISODE 20 — SIGNAL BENEATH THE CITY

**Purpose:** Deliver the Chapter 2 climax and a restrained first direct encounter with Vael, while preserving the larger mystery for Chapters 3 and 4.

**Character entrance:** Vael makes the first confirmed on-screen appearance. Vael initially uses an ordinary human disguise to move through the public environment. The disguise is a presentation of one individual, not a separate character. The first reveal must establish one consistent canonical non-human face and must be controlled, uncanny, and non-graphic.

**Main sequence:**
1. The private meeting site is reached through the invitation and the verified harbor lead. The scene must explain who controls access and why Rey is admitted.
2. Rey encounters the same person first noticed in Episode 19. The person speaks with unusual precision and demonstrates knowledge of the signal pattern, but does not claim to know every Chapter 1 event.
3. A private reveal establishes that the visitor is not human. Vael identifies themself as an envoy, but withholds the full identity, history, and political structure of their civilization.
4. Vael explains only a narrow, verifiable point: the Anchor is one node in a broader infrastructure pattern. The “Green Engine” is a human label for the pattern, not the full name or explanation of an alien super-device.
5. Vael warns that public disclosure without context could trigger panic, exploitation, or institutional overreach. Vael does not demand blind trust and does not present their own faction as unquestionably benevolent.
6. A new record or signal confirms that other nodes exist beyond Tasila and Vespera Bay. It does not identify their locations, owners, or alignments.
7. The episode ends with a decision about the next step: verify Vael's claim independently, seek a controlled dialogue, or preserve the encounter while withholding public attribution.

**Player choices:**
- Record the encounter in the evidence archive, keep a private copy, or defer formal disclosure pending corroboration. Do not allow a choice to erase the encounter from the canonical story.
- Agree to a second meeting, request independent verification first, or decline immediate cooperation. Vael's presence and the wider network remain facts in the player's experience; the choice affects access and trust.

**Learning concept:** Scientific uncertainty, independent verification, and the ethics of first contact.

**Final cliffhanger:** A second, independent source confirms that the infrastructure pattern extends beyond the two known regions. A public inquiry is being prepared, but no public authority has confirmed extraterrestrial contact. Chapter 3 — STREET DIPLOMACY begins with the tension between what Rey knows, what can be proved, and what the public is being told.

## 6. Core character usage across the chapter

| Character | Chapter 2 use | Guardrail |
|---|---|---|
| Rey Calder | Central protagonist throughout | Observes, investigates, negotiates, and makes disclosure choices; not an all-purpose technical expert |
| Elara Quinn | Primary technical/investigation partner | Distinguishes observation from inference; no unauthorized technical intervention |
| Viktor Kane | Conditional field/security partner | Availability follows `VIKTOR_LEADS` / `VIKTOR_SOLO`; never silently reset |
| Dmitri Kane | Recovery and family continuity | Rescued and uninjured at Chapter 1 close; use with sensitivity and purpose |
| Kenji Ashford | Remote data/signal support | Remote-only; no field appearances |
| Brannock | Custody/escape consequences and Ashen records | No physical appearance if captured; escape does not reveal location |
| Hamid, Reinhardt, Nadir, Tariq | Selective callbacks where their flags matter | Do not force all Chapter 1 cast into every episode |
| Director Halden | Institutional oversight and controlled information | Not omniscient or a cartoon villain; establish his source of knowledge |
| Mara Voss | First on-screen appearance in E17 | Investigative, not omniscient; publishes only what can be supported |
| Juno Pike | First on-screen appearance in E19 | Male harbor mechanic; shared professional history with Elara is unresolved |
| Vael | First confirmed appearance and private reveal in E20 | One individual, multiple human disguises, one consistent original face; do not reveal all alien factions |

## 7. Chapter 2 state design — proposed new outputs

The scenario writers should use existing Chapter 1 flags as read-only inputs unless a new state is explicitly authored. Proposed Chapter 2 flags below are new outputs and must be registered in the continuity master before scripts are finalized.

| Proposed flag | Type / values | Purpose |
|---|---|---|
| `GREEN_LEDGER_STATUS` | Enum: `partial`, `corroborated`, `sealed` | Tracks the quality/access status of the cross-site records |
| `SECOND_MOTOR_EVIDENCE` | Enum: `unverified`, `documented`, `independently_confirmed` | Separates the old Chapter 1 clue from new corroboration |
| `SIGNAL_PATTERN_STATUS` | Enum: `single_source`, `cross_checked`, `unresolved` | Tracks signal evidence without implying an alien translation |
| `RECOVERY_OVERSIGHT` | Enum: `independent`, `shared`, `centralized` | Records the player's preferred oversight framework |
| `DISCLOSURE_POLICY` | Enum: `limited_release`, `delay`, `public_summary` | Records the Chapter 2 disclosure choice |
| `MARA_RELATIONSHIP` | Numeric score | Tracks professional trust with Mara after her introduction |
| `JUNO_RELATIONSHIP` | Numeric score | Tracks professional trust with Juno after his introduction |
| `VAEL_CONTACT` | Enum: `recorded`, `private`, `deferred` | Records the player's handling of the first encounter; never deletes the encounter |
| `VAEL_COOPERATION` | Enum: `second_meeting`, `verify_first`, `declined` | Determines the Chapter 3 opening access path |
| `CHAPTER_2_OUTCOME` | Enum: `verified_disclosure`, `controlled_disclosure`, `private_confirmation` | Summarizes the chapter ending without changing the objective fact of first contact |

**State design warning:** These are proposals, not implemented variables. Review for overlap with the existing save schema and state registry before implementation. Use numeric scores only where thresholds have a clear authored purpose. Do not create separate flags for every line variation.

## 8. Chapter 3 handoff requirements

At the end of Episode 20, preserve:

- The complete Chapter 1 save and evidence archive.
- The player's Chapter 2 oversight and disclosure choices.
- The actual provenance and confidence of every piece of evidence.
- The status of the Green Ledger, second-motor documentation, and signal-pattern corroboration.
- Mara and Juno relationship values, if introduced and used.
- Vael's first-contact status and the player's cooperation choice.
- The fact that the Anchor mystery is not fully solved.
- The fact that no public, verified first-contact announcement has yet occurred.

Chapter 3 should expand into public-facing human/visitor relations, media pressure, competing human interests, and concealed extraterrestrial agendas. Vespera Bay becomes a major recurring setting. Do not reveal the hidden summit membership or the later two-movement structure in this chapter. Do not introduce the Episode 50 secret-meeting framework early.

## 9. Scenario-writing template for Episodes 11–20

Each episode script should include these sections in English:

1. **Episode Header:** title, episode number, target runtime, platforms, chapter, learning concept.
2. **Continuity Inputs:** exact Chapter 1 and Chapter 2 flags read by the episode.
3. **Timeline:** relative chapter day and time-of-day; no invented exact dates or travel durations.
4. **Location IDs:** existing canonical IDs or proposed new IDs with a short description.
5. **Character Roster:** physically present, remote, absent, and conditional appearances.
6. **Episode Summary:** one-paragraph dramatic purpose.
7. **Scene List:** scene number, location, time, objective, characters, transition.
8. **Playable Sequence:** player objective, interaction, investigation, and recovery path.
9. **Dialogue and Cinematics:** English dialogue, subtext, performance direction, and camera intent.
10. **Choices and Branches:** options, conditions, immediate consequence, later callback.
11. **Evidence Ledger:** each clue's source, confidence, attribution, and corroboration status.
12. **State Writes:** exact new flags, type, valid values, defaults, and write condition.
13. **Learning Sequence:** concept, short interaction, correct explanation, codex entry.
14. **End Beat:** reveal or unresolved question that motivates the next episode.
15. **Continuity Audit:** save preservation, character knowledge, geography, safety, and unresolved mysteries.

## 10. Writer's non-negotiable checklist

Before accepting any Episode 11–20 scenario:

- Does it continue from Episode 10 without resetting the save?
- Does it read the relevant Chapter 1 state instead of assuming one branch?
- Does it preserve the dam standing and Dmitri's Chapter 1 rescue/uninjured status?
- Does it respect Viktor's route and Brannock's actual custody state?
- Is Kenji remote-only?
- Is every character's knowledge justified by a scene, record, or credible source?
- Are observation, testimony, inference, and confirmation clearly separated?
- Does every location transition make geographic and narrative sense?
- Does the episode advance the Green Engine mystery without solving the entire alien mystery?
- Does public disclosure remain gradual and evidence-led?
- Are technical, medical, and safety decisions left to qualified personnel?
- Does each meaningful choice have a defined consequence or a deliberate cosmetic designation?
- Are new state variables registered and typed?
- Does the episode end with a clear reason to continue?

## 11. Deliberately unresolved questions

Do not invent answers while writing individual episodes. Escalate these for a deliberate canon decision if the scenario requires them:

- The exact physical nature and origin of the Green Engine pattern.
- The full relationship between the Sirani, the Anchor, Seraphine, Thalen, and Malachar.
- The ultimate Ashen leadership and whether it is human, extraterrestrial, or mixed.
- The exact ownership and governance of the wider infrastructure network.
- The precise travel geography between Tasila and Vespera Bay.
- The full political structure of Vael's civilization and any rival civilizations.
- The eventual public disclosure mechanism and the later secret summit structure.

**End of Chapter 2 Master Story Outline.**
