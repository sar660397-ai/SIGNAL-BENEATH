# CHAPTER 3 — STREET DIPLOMACY (PART 1: EPISODES 21–28)



<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_21_TERMS_OF_CONTACT.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 21: "TERMS OF CONTACT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; municipal civic annex; Juno's workshop; public meeting room  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, municipal liaison Sera Holt, Kenji Ashford (remote support only)  
**Learning objective:** Apply informed consent, evidence provenance, confidentiality limits, and accountable communication to a first-contact situation.  
**Tone:** Diplomatic tension, civic realism, character-driven uncertainty.  
**Continuity:** Begins immediately after Episode 20. Rey has privately met Vael. The meeting is not public proof of extraterrestrial life.

---

## Dramatic premise

Rey returns to the core team with the fact of the meeting and the limits of what Vael said. The team must decide how to maintain contact without allowing a private conversation to become a secret channel controlled by one person. Vael agrees to a second meeting under a written civilian protocol: a neutral location, an agreed participant list, a record of what may be shared, and a clear right for either side to stop.

The episode's central question is not whether Rey believes Vael. It is whether the team can build a process that remains accountable even when the evidence is extraordinary.

**Player-facing objective:** Debrief the team, establish a consent-based contact protocol, and record which claims are directly observed, attributed, or still unknown.

## Episode state contract

### Reads
- `CH2_E20_VAEL_MET`: boolean
- `CH2_E20_FIRST_CONTACT_RECORD`: `private_observed | private_observed_with_witness`
- `CH2_E20_PUBLIC_DISCLOSURE`: `none | limited_team_only | prepare_review`
- `CH2_E20_VAEL_TRUST`: integer 0–3
- `CH2_E19_JUNO_TRUST`: integer 0–3
- All Chapter 1 state values; preserve.

### Writes
- `CH3_E21_CONTACT_PROTOCOL`: `draft | agreed_limited | deferred`
- `CH3_E21_PARTICIPANT_SCOPE`: `rey_only | core_team | neutral_observer`
- `CH3_E21_RECORDING_RULE`: `written_notes | jointly_reviewed_record | no_shared_record`
- `CH3_E21_VAEL_BOUNDARIES`: `respected | contested`
- `CH3_E21_PUBLIC_CLAIM`: `none`

### Downstream consumers
Episode 22 uses Juno's participation and trust state to determine how he supports the public records investigation. Episode 27 later revisits the visitor protocol and expands the contact rules.

---

## Scene S01 — "The Debrief"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Tell the team what happened without overstating the meeting.

**Dialogue**

**MARA:** Start with what you saw. Not what you think it means.

**REY:** I met Vael in the municipal archive chamber. The meeting was authorized. Vael said the Green Engine pattern is not solely human-made.

**ELARA:** Did Vael demonstrate that independently?

**REY:** No. Vael referred to records we already have and offered an explanation. The statement is attributed.

**JUNO:** Did Vael say what they want?

**REY:** A contact channel that doesn't turn knowledge into ownership. That is an intention, not a guarantee.

**MARA:** Then the public story is still not ready.

**ELARA:** Nor is a private channel enough. If we continue, we need rules for what gets recorded and who can review it.

**JUNO:** And don't use my workshop as a secret meeting place. This is a business.

**REY:** Agreed. We'll use a public civic room with permission.

**Player interaction:** Place three statements into evidence categories:
- Rey met Vael: directly observed by Rey.
- Vael's explanation of the signal: attributed.
- Full network origin: unknown.

**Transition:** Sera Holt confirms that a municipal meeting room can be reserved under a transparent access record.

---

## Scene S02 — "A Room With Rules"
**Location:** Municipal civic annex, public meeting room  
**Duration:** 5 minutes  
**Objective:** Draft a contact protocol that both sides can accept.

**Dialogue**

**SERA:** The room can be reserved for a private meeting, but its use will be logged. The city won't claim ownership of what you discuss.

**MARA:** Who can attend?

**REY:** The smallest group needed to keep the process accountable.

**ELARA:** We need someone able to assess claims and someone able to keep a record. We also need to avoid exposing anyone who hasn't consented.

**JUNO:** I can attend if the meeting concerns the harbor and the contact rules. I won't be treated as a technical authority on things I haven't examined.

**REY:** That's fair.

**Player interaction:** Select protocol clauses:
1. Both sides may stop the meeting.
2. No covert recording.
3. Notes distinguish observation from attributed statements.
4. No participant is named publicly without consent.
5. No technical or biological sample is exchanged in this meeting.
6. Any later evidence exchange requires a separate review.

The player can select a narrow participant scope or request a neutral observer. If no observer is available, the protocol records that limitation rather than pretending it does not exist.

**Transition:** Rey sends the protocol summary through the agreed contact channel.

---

## Scene S03 — "The Reply"
**Location:** Municipal civic annex, corridor  
**Duration:** 4 minutes  
**Objective:** Review Vael's response and clarify disputed terms.

**VAEL (message, read aloud by Rey):** "I accept the right to stop, the absence of covert recording, and the distinction between what is seen and what is said. I cannot accept a public naming of my people without their consent."

**MARA:** That's reasonable as a boundary. It doesn't mean the public has to accept every claim.

**ELARA:** Add that any statement about the signal remains attributed until independently corroborated.

**REY:** Agreed.

A second message appears: "I request that Rey remain the primary contact."

**JUNO:** That's where I hesitate. One person shouldn't become the only bridge.

**REY:** I'll ask for a shared contact protocol. If Vael refuses, we record the limitation.

**Player choice:**
- Ask Vael to accept a core-team contact group.
- Accept Rey as the sole contact temporarily, with a review date.
- Defer the next meeting until a neutral observer is available.

The response changes trust and protocol status but does not erase the relationship.

**Transition:** Mara asks whether she can tell her editor that a new source has emerged.

---

## Scene S04 — "The Public Line"
**Location:** Public meeting room  
**Duration:** 4 minutes  
**Objective:** Decide what the team can responsibly say outside the room.

**Dialogue**

**MARA:** My editor will ask whether the private meeting changes our reporting.

**REY:** It changes what I know. It doesn't give you a public source you can independently verify.

**ELARA:** You can say the team is reviewing unusual infrastructure records. You cannot claim that the origin has been confirmed.

**JUNO:** And don't put the harbor witness into a story about Vael. We never established a connection.

**MARA:** I can keep the two records separate.

**Player choice:**
- Maintain no public claim and continue evidence review.
- Prepare a future review protocol without announcing the meeting.
- Share a limited statement that the team is examining a recurring infrastructure anomaly, without mentioning visitors.

All choices set `CH3_E21_PUBLIC_CLAIM = none` in the sense that no public extraterrestrial claim is made. The limited statement may describe only the documented investigation.

**Transition:** The team receives a public maintenance-map correction request from Juno's district.

---

## Scene S05 — "The Ordinary Work"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Return the story to the city's ordinary needs.

**Dialogue**

**JUNO:** The harbor map still lists three overlapping repair zones. The public desk asked whether I could help explain how the boundaries work.

**REY:** Is that part of the contact investigation?

**JUNO:** No. It's part of living here. If you want people to trust a process, it has to help with real things too.

**ELARA:** We can map the public service boundaries and note where the records conflict.

**MARA:** That is a story we can verify.

**REY:** Then that's our next step.

**Player interaction:** Select the public map sources to preserve:
- Municipal maintenance map.
- Contractor service-area summary.
- Juno's general explanation, with permission.
The player does not copy private customer records.

**Transition:** Juno marks a public route through the harbor repair district.

---

## Scene S06 — "A Shared Map"
**Location:** Harbor overlook, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up Juno's map investigation.

**Dialogue**

**JUNO:** If we're going to follow the map, we'll do it properly. Every line gets a source. Every gap stays visible.

**REY:** That's the rule now.

**MARA:** And the contact protocol?

**REY:** Limited. Reviewable. No public claim yet.

**ELARA:** It's a start, not a guarantee.

A harbor announcement interrupts the conversation. The city map on a nearby public display updates with a corrected service boundary. One small section remains unresolved.

**JUNO:** There. That's the piece no one can explain.

**REY:** Then we start there.

**End card:** EPISODE 21 COMPLETE.

---

## Branch and continuity notes

- No branch turns Vael's attributed statements into independently verified facts.
- The team does not announce extraterrestrial contact publicly.
- Juno's participation depends on trust and consent. He remains an independent professional.
- The Episode 19 distant figure and Mateo's witness account remain unrelated and unidentified.
- The municipal meeting room is used with permission and a public access log.
- Kenji remains remote-only.
- No samples, devices, or technical materials are exchanged.

## Production and accessibility notes

- The protocol drafting interaction must be understandable without legal expertise.
- All evidence categories are represented with text and symbols, not color alone.
- Dialogue choices have clear descriptions of what will be shared.
- This is a narrative design script, not evidence of an implemented system.

## Research notes for production

Review informed-consent and research-participant principles with authoritative ethics guidance. The fictional contact protocol is a narrative device, not a real-world first-contact policy.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_22_THE_MECHANICS_MAP.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 22: "THE MECHANIC'S MAP"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Harbor repair district; Juno's workshop; municipal map archive; public service lane; waterfront market  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, Kenji Ashford (remote support only), several harbor workers  
**Learning objective:** Read maps as records with scale, date, source, and uncertainty; understand how overlapping service boundaries create maintenance gaps.  
**Tone:** Character-focused urban investigation, practical problem-solving, light mystery.  
**Continuity:** Follows Episode 21. The team has adopted a limited contact protocol, while the public investigation returns to Vespera Bay's harbor maintenance records.

---

## Dramatic premise

Juno leads Rey through the public repair district to investigate a small but persistent gap between three maintenance maps. Each map was created for a different purpose: municipal responsibility, contractor service coverage, and emergency access. When viewed without their legends and dates, the maps appear to contradict one another. The gap has caused repeated delays because each office believes another party is responsible.

The team must reconstruct the map's history and help the city publish a clearer boundary record. During the investigation, Juno reveals why he distrusts grand explanations: ordinary people often pay the price when institutions use vague language to avoid responsibility.

**Player-facing objective:** Compare map layers, interview public-facing staff and workers, identify the actual service boundary, and help Juno decide how much of his professional knowledge he wants to contribute.

## Episode state contract

### Reads
- `CH3_E21_CONTACT_PROTOCOL`: `draft | agreed_limited | deferred`
- `CH3_E21_PARTICIPANT_SCOPE`: `rey_only | core_team | neutral_observer`
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E18_VESPERA_LEAD`: existing value
- All Chapter 1 and Chapter 2 state values; preserve.

### Writes
- `CH3_E22_MAP_RECONCILIATION`: `unresolved | municipal_boundary_confirmed | shared_gap_identified`
- `CH3_E22_JUNO_AGENCY`: `public_adviser | private_records_withheld | declined`
- `CH3_E22_WORKER_TESTIMONY`: `none | consented_summary | multiple_accounts`
- `CH3_E22_PUBLIC_MAP_UPDATE`: boolean
- `CH3_E22_HARBOR_ROUTE_LEAD`: boolean

### Downstream consumers
Episode 23 uses the reconciled map to trace procurement and property records. If the boundary remains unresolved, the team has to carry the uncertainty forward rather than invent a clean answer.

---

## Scene S01 — "Three Maps"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Understand why the maps appear to disagree.

**Camera and sound:** Juno unrolls three large paper maps across a workbench. Each map has a different date, legend, and scale.

**Dialogue**

**JUNO:** Municipal map. Contractor map. Emergency access map. Same district, three different jobs.

**REY:** And this lane is missing from one of them.

**JUNO:** Not missing. It sits on the edge of two service zones. That's why everyone keeps passing the request around.

**ELARA:** We need the dates and legends before we compare the boundaries.

**MARA:** Could the public map be wrong?

**JUNO:** It could be out of date. It could also be accurate for a different purpose. That's why I want the source on every line.

**REY:** What do you want to contribute?

**JUNO:** My general knowledge of the district. Not my customers' private repair tickets.

**Player interaction:** Inspect each map's:
- Scale.
- Publication date.
- Responsible office.
- Legend and intended purpose.

The player identifies that the emergency access map is not a maintenance responsibility map.

**Transition:** The team visits the municipal map archive.

---

## Scene S02 — "The Legend"
**Location:** Municipal map archive  
**Duration:** 5 minutes  
**Objective:** Reconstruct the public map's revision history.

**Dialogue**

**NIKO:** The maintenance map was revised after the ferry offices closed. The emergency route map was updated later, but it was never intended to assign repair responsibility.

**ELARA:** That explains one mismatch. What about the contractor boundary?

**NIKO:** The contract changed last year. The public summary was updated, but one printed map remained on the old version.

**MARA:** Was the old map removed?

**NIKO:** Not from every noticeboard. We should have replaced it.

**REY:** So the apparent gap may be a stale copy and a boundary that needs clarification.

**NIKO:** Yes. We can publish a correction notice. The contract office still needs to confirm the exact shared segment.

**Player interaction:** Order four map revisions by date. Then match each version to its intended purpose.

**Evidence result:**
- One map is out of date: **documented**.
- The emergency route map has a different purpose: **documented**.
- Exact responsibility for the shared segment: **pending confirmation**.

**Transition:** Juno asks to speak with workers who use the lane every day.

---

## Scene S03 — "The People Who Know the Route"
**Location:** Public service lane and waterfront market  
**Duration:** 5 minutes  
**Objective:** Collect consent-based worker observations.

**Dialogue**

**WORKER 1:** We report the same blocked drain to two offices. One says it's outside their zone. The other says the contractor has to inspect it first.

**WORKER 2:** I don't know whose map is right. I just know the request takes weeks.

**JUNO:** That's what the paperwork doesn't show. A boundary can look neat on a map and still leave a real job waiting.

**MARA:** May we include a summary of what you said?

**WORKER 1:** Without my name.

**WORKER 2:** I'll speak on the record, but don't use my employer's name.

**REY:** We'll show you the wording before it's shared.

**Player interaction:** Record testimony with separate consent settings. The player must not merge both accounts into one anonymous quote unless both workers agree.

**ELARA:** These accounts support the existence of repeated handoffs. They don't establish who is legally responsible.

**JUNO:** Then let's find the office that can answer that.

**Transition:** Sera arrives with the contract office's boundary note.

---

## Scene S04 — "The Shared Segment"
**Location:** Public service lane, municipal information point  
**Duration:** 4 minutes  
**Objective:** Review the confirmed boundary note.

**Dialogue**

**SERA:** The contract office has confirmed the lane's shared maintenance segment. Municipal staff handle the public lighting. The contractor handles scheduled surface inspections. Drainage responsibility remains with the regional service team.

**REY:** Three responsibilities in one short stretch.

**JUNO:** That's not impossible. It's just badly explained.

**MARA:** Can the public map show all three responsibilities?

**SERA:** Yes. The update will include the responsible office and the contact route for each category.

**ELARA:** Then the map should also show the date and the source of the boundary information.

**SERA:** Agreed.

**Player choice:**
- Publish the full layered map with clear legends.
- Publish a simplified map plus a detailed accessible record.
- Delay the update until worker feedback is included.

All paths preserve the distinction between the three service responsibilities. The choice affects public accessibility and worker involvement.

**Transition:** Juno considers whether to put his name on the advisory note.

---

## Scene S05 — "A Name on the Map"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Let Juno decide whether to be publicly credited.

**Dialogue**

**MARA:** The city asked whether you want to be listed as a community adviser.

**JUNO:** I don't need a title. I need the map to work.

**REY:** You can be credited, remain anonymous, or not be listed.

**JUNO:** If I put my name on it, people will assume I approved every decision. If I stay out, the office may pretend no one helped.

**ELARA:** We can list the scope: "local repair-district input," not technical certification or legal approval.

**JUNO:** That might work. But I want to review the wording.

**Player choice:**
- Credit Juno with a precise scope and his approval.
- Include her input anonymously.
- Leave her out of the public note.

The choice writes `CH3_E22_JUNO_AGENCY`. No option punishes Juno or diminishes his agency.

**JUNO:** Good. That's my decision. Let's keep moving.

**Transition:** A corrected map is posted at the public repair desk.

---

## Scene S06 — "A Better Map"
**Location:** Harbor overlook, late afternoon  
**Duration:** 3 minutes  
**Objective:** Close the episode and open the procurement investigation.

**Dialogue**

**NIKO:** The updated map is live. Each service line has a source, a date, and a contact route.

**MARA:** That's a small change.

**JUNO:** Small changes are how people find out whether a city is listening.

**REY:** What did the old maps leave out?

**JUNO:** Who was responsible when the lines overlapped. That's usually where the trouble starts.

**ELARA:** The contract records may show why the boundaries changed.

**MARA:** Procurement and property files?

**REY:** Public records first.

A notification arrives: the municipal archive has opened a public index of recent harbor service contracts and property transfers.

**JUNO:** Looks like your next map is made of paperwork.

**End card:** EPISODE 22 COMPLETE.

---

## Branch and continuity notes

- Juno's contribution is voluntary and scoped. His private customer records remain private.
- If the map is not fully reconciled, Episode 23 retains the uncertainty and seeks the contract source.
- The worker accounts remain consent-labelled and do not prove legal responsibility by themselves.
- The public update improves clarity but does not resolve every service dispute.
- Vael does not appear in this episode. The contact protocol remains a parallel, limited thread.
- Kenji remains remote-only.

## Production and accessibility notes

- Maps include scale bars, legends, dates, and text labels.
- All layers can be toggled with keyboard, controller, and touch.
- Do not use color as the only distinction between responsible offices.
- Testimony consent choices are explicit and reversible before publication.
- This script is a narrative design artifact, not an implemented feature.

## Research notes for production

Verify map scale, metadata, public works responsibility, and contract-boundary concepts with authoritative municipal GIS and procurement guidance. All Vespera Bay maps and agencies are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_23_THE_PAPER_HARBOR.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 23: "THE PAPER HARBOR"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay municipal records hall; harbor property office; public ferry concourse; Juno's workshop  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, records archivist Imani Vale, Kenji Ashford (remote support only)  
**Learning objective:** Understand the difference between ownership, lease, operational responsibility, and contractor access; assess documentary chains without assuming that proximity proves coordination.  
**Tone:** Civic mystery, procedural discovery, grounded character drama.  
**Continuity:** Follows Episode 22. The corrected harbor service map points the team toward public procurement and property records.

---

## Dramatic premise

The team examines a series of public harbor property records after the map correction reveals that a small service building changed operational responsibility several times. The paperwork appears tangled because different documents describe ownership, maintenance, access, and temporary use. A contractor name repeats, but the records do not establish that the same people controlled every site.

Rey and Mara must reconstruct the public chain without turning a clerical pattern into an accusation. Juno recognizes an old repair depot on the map and explains its ordinary history. A missing attachment delays the conclusion, forcing the team to request a corrected public record rather than fill the gap with speculation.

**Player-facing objective:** Reconstruct the public record chain, identify what each document actually proves, and request clarification for the missing attachment.

## Episode state contract

### Reads
- `CH3_E22_MAP_RECONCILIATION`: `unresolved | municipal_boundary_confirmed | shared_gap_identified`
- `CH3_E22_JUNO_AGENCY`: `public_adviser | private_records_withheld | declined`
- `CH3_E22_WORKER_TESTIMONY`: existing value
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- All Chapter 1–2 values; preserve.

### Writes
- `CH3_E23_PROPERTY_CHAIN`: `partial | documented_chain | unresolved_gap`
- `CH3_E23_CONTRACTOR_OVERLAP`: `same_vendor_multiple_jobs | distinct_entities | unclear`
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E23_PUBLIC_CLARIFICATION_REQUEST`: boolean
- `CH3_E23_JUNO_DEPOT_MEMORY`: `shared | withheld | not_applicable`

### Downstream consumers
Episode 24 uses the property chain to locate a public planning hearing and determine which records can be cited. The missing attachment remains unresolved until an authorized office supplies it.

---

## Scene S01 — "The Index"
**Location:** Municipal records hall  
**Duration:** 4 minutes  
**Objective:** Find the public records relevant to the old service building.

**Dialogue**

**IMANI:** The index lists a property transfer, a maintenance agreement, and a temporary-use permit. Those are three separate records.

**MARA:** The same contractor appears in two of them.

**IMANI:** A contractor can work under more than one agreement. That doesn't make the agreements identical.

**REY:** Can we see the public copies?

**IMANI:** Yes. Personal information is redacted. The index also notes one attachment is unavailable pending digitization.

**ELARA:** Then we should mark that gap immediately.

**JUNO:** I know the building. It used to be a neighborhood repair depot. It wasn't a mysterious facility.

**REY:** Let's keep the history and the paperwork separate.

**Player interaction:** Select records by document purpose:
- Deed / title record: ownership.
- Maintenance agreement: assigned upkeep.
- Temporary-use permit: limited authorized use.
- Contractor invoice: work billed under a specific agreement.

Correct classifications unlock the next scene.

**Transition:** Imani provides a public reference number for the property office.

---

## Scene S02 — "Four Different Rights"
**Location:** Harbor property office  
**Duration:** 5 minutes  
**Objective:** Separate ownership from access and maintenance.

**Dialogue**

**PROPERTY CLERK:** The city owns the structure. A regional department maintains the exterior. The contractor had a time-limited service agreement. The permit allowed a community group to use one room on certain days.

**REY:** So the contractor didn't own the building.

**PROPERTY CLERK:** Correct.

**MARA:** Did the contractor control who entered?

**PROPERTY CLERK:** Not under the agreement shown here. Access was handled by the municipal custodian.

**ELARA:** That distinction matters. A service provider is not automatically the site authority.

**JUNO:** The old depot hosted repair workshops. I helped with a public tool-reuse day there years ago.

**REY:** Do you want that included?

**JUNO:** Only as general local history. Don't identify people who attended.

**Player interaction:** Match each entity to its documented role. A deliberately misleading summary card says "contractor controlled the site"; the player rejects it because the permit and access log identify the municipal custodian.

**Evidence classification:** City ownership and separate maintenance responsibilities are documented. The contractor's authority is limited to the agreement's stated scope.

**Transition:** The team checks the public ferry concourse for an archived notice about the community-use permit.

---

## Scene S03 — "The Old Notice"
**Location:** Public ferry concourse  
**Duration:** 4 minutes  
**Objective:** Find a dated public notice that explains the building's former use.

**Dialogue**

**NIKO:** The noticeboard archive has the old community schedule. The building hosted repair workshops and a local materials exchange.

**MARA:** That explains why Juno recognized it.

**JUNO:** It was a useful place. People brought broken household items and learned how to repair them. It wasn't a cover for anything.

**REY:** Did the program end when the permit expired?

**NIKO:** The public notice says the program moved to a different building. The old room was closed for renovation.

**ELARA:** The timeline is consistent with the permit ending. We still need the missing attachment to understand the later maintenance transfer.

**Player interaction:** Place three dated notices in chronological order and connect each to its stated venue. The player must not infer that the later contractor agreement began on the same day as the community program's closure.

**Transition:** Mara spots an inconsistency between a public summary and the index.

---

## Scene S04 — "The Missing Page"
**Location:** Records hall public terminal  
**Duration:** 5 minutes  
**Objective:** Determine whether the missing attachment can be responsibly inferred.

**Dialogue**

**MARA:** The summary says the maintenance transfer followed a site inspection. The index doesn't include the inspection attachment.

**REY:** Could we infer the date from the invoice?

**ELARA:** No. An invoice proves that a charge was submitted, not that the inspection happened on that date.

**IMANI:** I can submit a digitization request. The archive team will either locate the attachment or mark it formally missing.

**JUNO:** Better to wait than pretend we know.

**Player choice:**
- Request the missing attachment and pause the timeline conclusion.
- Publish a limited timeline with the gap clearly marked.
- Close the inquiry without making a claim about the missing inspection.

Each option preserves the evidence gap. A choice to publish cannot omit the caveat.

**Transition:** Imani issues a request receipt and an expected public response window.

---

## Scene S05 — "A Contractor Is a Contractor"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Review the repeated vendor name without overclaiming.

**Dialogue**

**MARA:** The vendor name appears on two separate agreements.

**JUNO:** Did the legal entity number match?

**ELARA:** One record includes it; the other uses a shortened trading name. We can't conclude they're the same legal entity yet.

**REY:** Then the status is unclear.

**MARA:** That makes a less dramatic headline.

**REY:** It makes an accurate one.

**JUNO:** Good. People who work here shouldn't become villains because a database repeats a name.

**Player interaction:** Compare vendor identifiers. The correct outcome is "possible overlap; identity not established." The game explains that trading names and legal entities are not interchangeable.

**Transition:** Kenji sends a message that the public record request has been acknowledged.

---

## Scene S06 — "A Record of the Gap"
**Location:** Harbor overlook, sunset  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the public planning hearing.

**Dialogue**

**KENJI (radio):** The archive request is logged. No attachment has been released yet.

**MARA:** So the paper trail is partly clear and partly missing.

**ELARA:** That's a valid result. We know what the records say, and we know what they don't say.

**JUNO:** The city has a planning hearing next week about the old depot district. If the boundary changes are on the agenda, the missing record may matter.

**REY:** We'll attend as observers and use the public process.

**MARA:** No accusations?

**REY:** Questions with sources.

**End card:** EPISODE 23 COMPLETE.

---

## Branch and continuity notes

- No branch equates contractor work with property ownership or unrestricted access.
- Juno may share general public history but never private customer or attendee records.
- The missing attachment remains a real uncertainty unless a later episode resolves it through an authorized release.
- The repeated vendor name is not proof of a single coordinated organization.
- Vael is not involved in this records inquiry.
- Kenji remains remote-only.

## Production and accessibility notes

- Document cards must show source, date, issuing authority, and redaction status.
- Use clear labels for ownership, maintenance, permit, and access.
- All record comparisons must work with keyboard, controller, and touch.
- This is a narrative design script, not an implemented records-management system.

## Research notes for production

Review property, lease, public procurement, and records-retention terminology with a jurisdiction-appropriate legal or municipal records consultant. Vespera Bay agencies and documents are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_24_THE_PUBLIC_HEARING.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 24: "THE PUBLIC HEARING"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference room; public waiting area; waterfront district; Juno's workshop  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, planning chair Ada Mercer, neighborhood representative Luis Ortega, contractor representative Celia Ward, Kenji Ashford (remote support only)  
**Learning objective:** Understand public consultation, procedural fairness, evidence-based testimony, and the difference between public comment and a binding decision.  
**Tone:** Ensemble civic drama, measured tension, grounded stakes.  
**Continuity:** The team attends a public hearing after Episode 23's records review. The missing attachment has not yet been released.

---

## Dramatic premise

A public hearing will consider the future of the old harbor service district. Residents want reliable repairs and clear responsibility; the contractor wants its obligations described accurately; municipal staff want to avoid promising services outside the approved budget. Rey and Mara attend as observers and may submit a short, sourced comment.

The hearing becomes tense when a resident accuses the contractor of controlling the old depot. The available documents do not support that claim. Rey must decide whether to correct the record publicly, remain silent, or ask for the question to be referred to the appropriate office. The outcome does not solve the whole district's problems, but it creates a formal action list and a transparent follow-up date.

**Player-facing objective:** Attend the hearing, distinguish testimony from verified documents, and help produce a fair record of the unresolved maintenance issue.

## Episode state contract

### Reads
- `CH3_E23_PROPERTY_CHAIN`: `partial | documented_chain | unresolved_gap`
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E23_PUBLIC_CLARIFICATION_REQUEST`: boolean
- `CH3_E22_PUBLIC_MAP_UPDATE`: boolean
- All previous chapter values; preserve.

### Writes
- `CH3_E24_HEARING_CONDUCT`: `balanced | silent | confrontational`
- `CH3_E24_PUBLIC_RECORD`: `qualified_comment | resident_testimony_only | no_submission`
- `CH3_E24_ACTION_LIST`: `published | pending`
- `CH3_E24_FOLLOWUP_DATE_SET`: boolean
- `CH3_E24_NEIGHBOR_TRUST`: integer 0–2

### Downstream consumers
Episode 25 uses the hearing's action list and public comment to follow the maintenance issue through the city's response process. A pending action list does not become a completed repair.

---

## Scene S01 — "The Waiting Room"
**Location:** Civic conference room public waiting area  
**Duration:** 4 minutes  
**Objective:** Understand the hearing's rules before speaking.

**Dialogue**

**ADA MERCER:** This is a public planning hearing. Comments will be recorded. The panel can request follow-up information, but it cannot rewrite a contract during this session.

**MARA:** So a strong comment doesn't automatically change the decision.

**ELARA:** Correct. It becomes part of the record and may inform the next step.

**JUNO:** People here need repairs, not a lecture about procedure.

**REY:** Procedure is how we make sure the right office has to answer.

**LUIS:** The lane has been passed between departments for months. We need someone to own the problem.

**REY:** We can ask for a named responsible office and a response date. We should not claim the contractor owns the site.

**Player interaction:** Review the hearing rules and select which matters can be decided today: request for clarification, referral to contract office, public action list. The player cannot select "convict contractor" or "declare ownership."

**Transition:** The chair opens public comment.

---

## Scene S02 — "Three Accounts"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Hear the competing accounts without collapsing them into one claim.

**Dialogue**

**LUIS:** Residents report that the drainage request keeps moving between offices. We don't care whose logo is on the form. We need a clear answer.

**CELIA:** Our company performs only the tasks listed in the service agreement. We do not own the depot and do not control municipal access.

**SERA:** The municipality is responsible for coordinating the service boundary. We accept that the public map did not make the handoff clear.

**MARA:** The records show different responsibilities, but the public summary omitted the shared segment.

**ADA:** Is that statement supported by the published map revision?

**MARA:** Yes. I can provide the revision number and date.

**ELARA:** The missing inspection attachment remains outstanding. We cannot say whether it changes the timeline.

**ADA:** Then the record will reflect that limitation.

**Player interaction:** Attach each spoken claim to its source type:
- Resident experience: testimony.
- Contractor scope: attributed company statement.
- Public map revision: documented record.
- Missing attachment: unresolved.

**Transition:** A resident asks Rey whether the contractor secretly controlled the building.

---

## Scene S03 — "The Difficult Question"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Respond accurately under public pressure.

**LUIS:** You found the old records. So tell us: did the contractor secretly control the depot?

**REY:** The documents we reviewed do not show that. The city owns the building, and the contractor's agreement covers specific maintenance tasks. The access permit names a municipal custodian. One attachment is still missing, so we should not claim the record is complete.

**CELIA:** That's accurate.

**JUNO:** And it doesn't mean residents haven't been let down. Those are two different questions.

**ADA:** Thank you. The panel will record both the service concern and the limits of the evidence.

**Player choice:**
- Give Rey's qualified answer (balanced).
- Decline to comment and let the documents speak.
- Accuse the contractor despite the record (confrontational; the chair asks for evidence and the claim is not entered as fact).

The confrontational branch does not create a false story outcome; it records that the claim was unsupported.

**Transition:** The panel asks for concrete actions.

---

## Scene S04 — "The Action List"
**Location:** Hearing room  
**Duration:** 5 minutes  
**Objective:** Propose accountable follow-up actions.

**Dialogue**

**ELARA:** We recommend four actions: publish a clear responsibility map, name a lead office for each service category, release the missing attachment if it is legally public, and set a review date.

**SERA:** The municipality can commit to a revised public contact page and a response owner. The archive team must answer separately about the attachment.

**CELIA:** We can confirm our contract scope in writing.

**LUIS:** And the residents?

**ADA:** A neighborhood representative can review the clarity of the public notice. That does not make the representative responsible for the repair.

**JUNO:** Put that in the minutes. Community input isn't a substitute for the city's duty.

**Player interaction:** Arrange the action list by responsible party and evidence required. The player must not assign a task to an office that has not accepted it.

**Transition:** The chair confirms a follow-up date for the public response.

---

## Scene S05 — "After the Microphones"
**Location:** Civic building exterior  
**Duration:** 4 minutes  
**Objective:** Show the human impact of a formal process.

**Dialogue**

**LUIS:** I expected another meeting where everyone blamed someone else.

**REY:** They still might. The action list gives you a way to check.

**MARA:** I can report what was agreed, not what we hope will happen.

**JUNO:** That's the part that matters. A date on paper is not a repaired drain.

**ELARA:** We should return after the response is published.

**Player interaction:** Choose whether to send the hearing summary to the neighborhood representative for review before publication. This affects trust and whether the summary includes a resident-approved wording note.

**Transition:** Kenji confirms that the archive request remains open.

---

## Scene S06 — "The Date on the Wall"
**Location:** Juno's workshop  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the response review.

**Dialogue**

**KENJI (radio):** The hearing minutes are posted. The action list has a follow-up date. The missing attachment is still pending.

**MARA:** A process has started. No repair has been confirmed.

**JUNO:** Good. Keep those sentences separate.

**REY:** We'll come back when the city answers.

On Juno's wall, the old harbor map is replaced by the new public version. A handwritten note beneath it reads: "Check the response, not the promise."

**End card:** EPISODE 24 COMPLETE.

---

## Branch and continuity notes

- Public testimony is not automatically treated as verified fact.
- The contractor's scope is represented as an attributed statement unless confirmed by the agreement.
- The city action list is not equivalent to completed work.
- The missing attachment remains unresolved.
- The player's public conduct affects trust but not the factual record.
- Vael and the visitor-contact plot remain separate from the civic hearing.
- Kenji remains remote-only.

## Production and accessibility notes

- Hearing dialogue can be reviewed in a transcript.
- Speaker roles and evidence sources are visibly labelled.
- The player can pause and inspect the proposed action list.
- No timed public-speaking challenge is required.
- This is a narrative design script, not an implemented civic simulation.

## Research notes for production

Review public-hearing procedure and municipal consultation terminology with a civic-governance consultant. All hearing participants and Vespera Bay institutions are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_25_THE_RESPONSE_WINDOW.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 25: "THE RESPONSE WINDOW"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public service center; harbor repair lane; municipal records hall; neighborhood meeting room  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, Niko Bell, Luis Ortega, Imani Vale, Kenji Ashford (remote support only)  
**Learning objective:** Track a public commitment through measurable milestones; distinguish acknowledgment, assignment, inspection, completion, and independent verification.  
**Tone:** Earned progress, procedural suspense, community-centered resolution.  
**Continuity:** Follows Episode 24. The public hearing produced an action list and a follow-up date, but no repair has yet been verified.

---

## Dramatic premise

The follow-up date arrives. The municipality has published a revised service map and assigned a lead office, but the disputed drainage request remains open. The missing inspection attachment has been located, revealing that an earlier inspection covered only the surface condition, not the drainage connection. The record explains the handoff but does not excuse the delay.

Rey, Juno, and the neighborhood representative review the new information. They help the city communicate the next steps in plain language and insist that the public status not be marked complete until an authorized inspection confirms the work. The episode closes the harbor records mini-arc with a modest but meaningful improvement: residents know who is responsible and when the next update is due.

**Player-facing objective:** Review the city's response, interpret the recovered attachment, and ensure that the public status reflects the actual stage of work.

## Episode state contract

### Reads
- `CH3_E24_HEARING_CONDUCT`: existing value
- `CH3_E24_ACTION_LIST`: `published | pending`
- `CH3_E24_FOLLOWUP_DATE_SET`: boolean
- `CH3_E23_MISSING_ATTACHMENT`: boolean
- `CH3_E22_PUBLIC_MAP_UPDATE`: boolean
- All earlier state values; preserve.

### Writes
- `CH3_E25_ATTACHMENT_STATUS`: `recovered | still_missing`
- `CH3_E25_SERVICE_OWNER_PUBLISHED`: boolean
- `CH3_E25_REPAIR_STATUS`: `acknowledged | assigned | inspection_pending | verified_complete`
- `CH3_E25_PUBLIC_LANGUAGE`: `plain_language | technical_only`
- `CH3_E25_NEIGHBOR_CONFIDENCE`: integer 0–3
- `CH3_E25_HARBOR_ARC_CLOSED`: boolean

### Downstream consumers
Episode 26 moves from the local service issue to the wider question of how the city communicates unusual infrastructure reports. The harbor repair remains a completed civic storyline only if the status is genuinely verified; otherwise it carries forward as an open task.

---

## Scene S01 — "The Follow-Up Date"
**Location:** Public service center  
**Duration:** 4 minutes  
**Objective:** Check which hearing commitments have been fulfilled.

**Dialogue**

**SERA:** The revised map is public. The lead office is named. The contract office has provided its scope note. The archive has located the missing attachment.

**MARA:** Has the drainage repair happened?

**SERA:** No. The request has been assigned to the regional service team. Inspection is pending.

**JUNO:** Then the public page must say that. Don't put a green check beside it.

**REY:** What does the attachment show?

**IMANI:** The earlier inspection checked the surface and visible access points. It did not assess the full drainage connection.

**ELARA:** That explains why the record didn't close the issue. It doesn't establish why the later handoff took so long.

**Player interaction:** Match each commitment to its current status:
- Revised map: published.
- Lead office: published.
- Scope note: received.
- Drainage repair: inspection pending.
- Missing attachment: recovered.

**Transition:** The group visits the public records terminal to inspect the attachment.

---

## Scene S02 — "What the Attachment Says"
**Location:** Municipal records hall  
**Duration:** 5 minutes  
**Objective:** Read the recovered inspection scope correctly.

**Dialogue**

**IMANI:** This is the attachment listed in the original index. The inspection scope is limited. It records visible surface conditions and notes that a separate drainage assessment may be required.

**REY:** So it was never a complete drainage clearance.

**IMANI:** Correct.

**MARA:** The summary called it an inspection, without explaining the scope.

**ELARA:** The summary wasn't false, but it was incomplete for the question residents were asking.

**JUNO:** That's how people get stuck. The word sounds final when the work isn't.

**Player interaction:** Choose the correct interpretation:
- "The surface inspection was completed; the full drainage assessment remains pending."
Incorrect choices treat the attachment as proof that the drainage system was repaired or that the contractor concealed the issue. The game explains why neither conclusion follows.

**Transition:** Sera asks the team to help review the plain-language service notice.

---

## Scene S03 — "The Words on the Page"
**Location:** Neighborhood meeting room  
**Duration:** 5 minutes  
**Objective:** Rewrite public status language without changing its meaning.

**Dialogue**

**SERA:** The current notice says: "Case referred for secondary technical assessment following limited inspection." Residents have asked what that means.

**LUIS:** It means no one has fixed it yet.

**JUNO:** Then say that plainly, and tell people who has the next step.

**ELARA:** We should preserve the technical detail in the full record, but the summary can be clearer.

**MARA:** Suggested wording: "The first inspection checked visible surface conditions. A further drainage assessment is still required. The regional service team has been assigned and will publish its next update by the stated date."

**REY:** That is accurate if the team confirms the date.

**SERA:** Confirmed. We'll publish both the summary and the full technical record.

**Player interaction:** Select the public notice version. The best version states what has happened, what has not happened, who owns the next step, and when the next update is due.

**Transition:** Luis asks whether the neighborhood can help monitor the public update.

---

## Scene S04 — "A Promise You Can Check"
**Location:** Harbor repair lane  
**Duration:** 4 minutes  
**Objective:** Establish a transparent follow-up without asking residents to perform official inspections.

**Dialogue**

**LUIS:** We can check whether the update appears. We can't certify the repair.

**JUNO:** Exactly. Residents can report what they see. The authorized team must inspect and sign off.

**ELARA:** The public page should show the inspection date, responsible office, and status history.

**REY:** And if the date slips?

**SERA:** The page will show a revised date and the reason for the change.

**Player interaction:** Configure the public status timeline:
- Acknowledged.
- Assigned.
- Inspection pending.
- Work completed.
- Verified complete.

The player cannot select "verified complete" without an authorized inspection record.

**Transition:** A municipal crew arrives to place a temporary information notice. The repair itself remains scheduled.

---

## Scene S05 — "The Small Result"
**Location:** Harbor repair lane and waterfront market  
**Duration:** 4 minutes  
**Objective:** Show how transparent status changes affect residents.

**Dialogue**

**WORKER:** People kept calling three offices because they couldn't tell who had the request.

**LUIS:** Now we know which office to contact.

**MARA:** It's not the repair people wanted.

**JUNO:** It's a way to stop the problem disappearing between desks. That's not nothing.

**REY:** We keep following it until the work is verified.

**Player choice:**
- Ask Luis to review the wording before it is posted.
- Publish the confirmed wording immediately.
- Delay publication until a second resident review.

This affects confidence and accessibility, not the technical status.

**Transition:** Kenji reports that the contact protocol has received a response from Vael.

---

## Scene S06 — "Another Kind of Appointment"
**Location:** Juno's workshop, evening  
**Duration:** 3 minutes  
**Objective:** Close the harbor mini-arc and transition to the wider civic contact story.

**KENJI (radio):** The agreed contact channel has a new message. Vael is willing to discuss how a neutral observer could review future claims.

**ELARA:** That's a separate process from the harbor repair. Keep the records separate.

**MARA:** We can close the local issue without pretending the larger mystery is solved.

**JUNO:** The service page is clearer. The repair is still pending. That's the truth today.

**REY:** Then we record it that way.

A notification confirms the revised public service notice is live. The repair status remains "inspection pending."

**End card:** EPISODE 25 COMPLETE.

---

## Branch and continuity notes

- The missing attachment is recovered through an authorized public archive process.
- The attachment explains inspection scope but does not prove motive or deliberate concealment.
- The drainage repair is not marked complete unless an authorized inspection later verifies it.
- The harbor arc reaches procedural closure: responsibility and next steps are clear, even if physical work remains pending.
- The Vael contact remains separate from municipal maintenance records.
- Juno's contribution is voluntary and scoped.
- Kenji remains remote-only.

## Production and accessibility notes

- Status changes are displayed with text, dates, and responsible offices.
- "Complete" and "verified complete" must be distinct states.
- The public notice is readable at mobile screen sizes and available in a transcript.
- No color-only status indicators.
- This is a narrative design script, not an implemented municipal workflow.

## Research notes for production

Review public works status reporting, inspection scope, and plain-language communication with infrastructure and civic-accessibility consultants. Vespera Bay and all related records are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_26_THE_NEUTRAL_WITNESS.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 26: "THE NEUTRAL WITNESS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic annex; university public lecture hall; harbor observation gallery; Juno's workshop  
**Cast:** Rey Calder, Vael (remote message and later in person), Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, Kenji Ashford (remote support only)  
**Learning objective:** Understand independent observation, conflict-of-interest disclosure, reproducibility, and the limits of a witness's authority.  
**Tone:** Investigative diplomacy, cautious optimism, ethical tension.  
**Continuity:** Follows Episode 25. Vael has agreed to discuss a neutral observer for future contact claims. The harbor maintenance issue remains accurately listed as inspection pending.

---

## Dramatic premise

The team seeks an independent observer who can assess what is directly observable without being asked to endorse Vael's claims. Dr. Amara Sen, a university researcher in measurement and public-interest technology, agrees to help design a review process. She refuses to serve as a spokesperson for either side and discloses that her institute has received a small civic research grant connected to Vespera Bay.

The team must decide whether that connection disqualifies her or can be managed through disclosure and independent review. Vael accepts the proposed safeguards but refuses to provide information about communities that have not consented to contact. The result is a narrow but credible process: observe, document, disclose interests, and leave conclusions open.

**Player-facing objective:** Select an appropriate neutral observer, document potential conflicts of interest, and agree on what the observer can and cannot verify.

## Episode state contract

### Reads
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- `CH3_E24_PUBLIC_RECORD`: existing value
- `CH3_E25_REPAIR_STATUS`: existing value
- `CH2_E20_VAEL_TRUST`: integer 0–3
- All prior chapter values; preserve.

### Writes
- `CH3_E26_OBSERVER`: `amended_independent_observer | deferred | no_observer`
- `CH3_E26_CONFLICT_DISCLOSURE`: `published | incomplete`
- `CH3_E26_OBSERVATION_SCOPE`: `appearance_and_statement | signal_measurement_protocol | broad_claims_rejected`
- `CH3_E26_VAEL_ACCEPTS_REVIEW`: boolean
- `CH3_E26_TEAM_CREDIBILITY`: integer 0–3

### Downstream consumers
Episode 27 formalizes the contact charter. If no observer is selected, the charter can still proceed with an explicit limitation and a future review clause.

---

## Scene S01 — "A Name on the List"
**Location:** University public lecture hall  
**Duration:** 4 minutes  
**Objective:** Identify a potential independent observer.

**Dialogue**

**ELARA:** Dr. Sen works on measurement standards and public-interest technology. She has no role in the harbor contract.

**MARA:** Does she know about Vael?

**REY:** Not yet. We should explain the question without asking her to believe the answer.

**DR. SEN:** You want an observer for a meeting involving an unidentified source and an extraordinary claim.

**REY:** Yes. You would be asked to record what you directly observe, not to certify the source's history.

**DR. SEN:** Then I need the scope in writing. I also need to disclose my institute's civic research grant.

**JUNO:** Does that mean you can't be independent?

**DR. SEN:** It means the relationship must be visible. Independence is not a magic label. It is a process people can examine.

**Player interaction:** Review three potential observer profiles. Choose Dr. Sen only after reading her expertise, disclosed funding, and limits. The other profiles either lack relevant measurement experience or have direct involvement in the contractor issue.

**Transition:** Dr. Sen asks the team to draft an observation plan.

---

## Scene S02 — "What Can Be Observed"
**Location:** Civic annex meeting room  
**Duration:** 5 minutes  
**Objective:** Define a narrow observation scope.

**Dialogue**

**DR. SEN:** I can record who attends, what is said, and what can be measured using an agreed protocol. I cannot verify an entire civilization from one meeting.

**ELARA:** Nor should you be asked to.

**MARA:** Can you confirm that Vael is not human?

**DR. SEN:** I can describe observable characteristics within my competence. A definitive biological classification would require expertise and methods we do not have or may not be authorized to use.

**REY:** No samples, no invasive examination.

**DR. SEN:** Agreed. I can also record the limits of the observation.

**Player interaction:** Select the review scope:
- Presence and appearance as directly observed.
- Statements made by each participant.
- Signal measurement only if a safe, pre-agreed, non-invasive protocol is approved.
- No inference about all visitor groups.
- No biological sampling or private data collection.

**Transition:** Rey sends the proposed scope to Vael.

---

## Scene S03 — "The Grant"
**Location:** Civic annex corridor  
**Duration:** 4 minutes  
**Objective:** Resolve the potential conflict-of-interest concern.

**Dialogue**

**MARA:** Her institute received a city grant. Some readers will say that makes her a city representative.

**DR. SEN:** The grant supports public measurement education. It does not fund this review, and I have no role in the harbor service contract. Still, the relationship belongs in the record.

**JUNO:** Could another researcher review your notes?

**DR. SEN:** Yes. I propose a second reviewer from outside the city, selected by a transparent process.

**ELARA:** That gives us a check on the check.

**REY:** Publish the grant disclosure and the review scope before the meeting.

**Player choice:**
- Publish the full disclosure and invite external review.
- Publish the disclosure but defer the meeting until the second reviewer is named.
- Decline Dr. Sen and seek another observer.

The first two choices preserve credibility. Declining her is valid but delays the process.

**Transition:** Vael replies through the agreed channel.

---

## Scene S04 — "Vael's Condition"
**Location:** Juno's workshop  
**Duration:** 4 minutes  
**Objective:** Negotiate consent boundaries for the observer.

**VAEL (message):** "I accept an observer who records the meeting and the limits of their knowledge. I will not consent to questions that identify communities who have not chosen contact."

**REY:** That's a boundary we can respect.

**MARA:** But it also limits what the observer can ask.

**ELARA:** Then the report must state the limitation. A limited observation is not a failed observation.

**JUNO:** We need a process that doesn't pressure either side into revealing something they have no right to share.

**Player interaction:** Add a consent clause:
- Questions may be declined.
- A refusal is recorded without treating it as proof of wrongdoing.
- No participant is required to disclose third-party identities.
- The observer may publish a factual account of the process, subject to agreed privacy protections.

**Transition:** The team prepares for a short observation meeting.

---

## Scene S05 — "The Record"
**Location:** Harbor observation gallery  
**Duration:** 5 minutes  
**Objective:** Conduct a limited, independently observed meeting.

**Environment:** A quiet civic gallery with public access logs and a clear exit. No dramatic security apparatus.

**Dialogue**

**DR. SEN:** I am here as an independent observer. I will record what I directly observe and distinguish it from statements made by participants.

**VAEL:** I accept those terms.

**REY:** We will begin with the signal record already in the public archive.

**VAEL:** I can explain how my people interpret the pattern. I cannot provide a complete history of every site.

**DR. SEN:** I will record that as an attributed explanation.

**ELARA:** Can you confirm whether the pattern's measured interval is consistent with the record we have?

**VAEL:** I can discuss the comparison, but I will not alter your instruments or ask you to connect unknown equipment.

**DR. SEN:** Then we will use only the archived measurements and document their provenance.

**Player interaction:** Build the observation log:
- Date and location.
- Participants.
- Records reviewed.
- Statements attributed.
- Questions declined.
- Unresolved claims.
- Observer's disclosed interests.

**Evidence outcome:** The meeting and statements are independently witnessed. The non-human origin remains an attributed claim pending further corroboration.

**Transition:** Dr. Sen closes the observation log and asks to review the summary wording.

---

## Scene S06 — "A Witness, Not a Verdict"
**Location:** Harbor overlook, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the contact charter.

**Dialogue**

**DR. SEN:** I can certify that the meeting occurred and that I recorded the statements accurately. I cannot certify every claim made in it.

**MARA:** That's a careful report.

**REY:** It's the report we need.

**JUNO:** A witness isn't a verdict.

**ELARA:** And a process is only credible if it can survive questions.

A notification arrives: the municipal civic committee has offered a public session to review a draft contact charter.

**REY:** Then we write the rules before the room gets bigger.

**End card:** EPISODE 26 COMPLETE.

---

## Branch and continuity notes

- Dr. Sen's grant is disclosed; it is neither hidden nor treated as automatic proof of bias.
- An external reviewer may be pending; the record must state that.
- The observer verifies the meeting and the accuracy of notes, not Vael's entire account.
- Vael's refusal to identify non-consenting communities is not treated as proof of hostility.
- The harbor repair status remains separate.
- Kenji remains remote-only.

## Production and accessibility notes

- The observation log is reviewable and exportable within the fictional game interface.
- Conflicts of interest are explained in plain language.
- Every claim is labelled as observed, attributed, or unresolved.
- No biometric or invasive testing is depicted.
- This is a narrative design script, not an implemented evidence-authentication tool.

## Research notes for production

Consult research-ethics and conflict-of-interest guidance for independent review, disclosure, and measurement reporting. All characters and institutions are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_27_THE_CONTACT_CHARTER.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 27: "THE CONTACT CHARTER"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference center; public plaza; municipal archive room; harbor promenade  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, civic committee members, Kenji Ashford (remote support only)  
**Learning objective:** Understand the role of charters, consent, transparency, independent oversight, and appeal mechanisms in governing high-impact cooperation.  
**Tone:** Political and civic drama without partisan caricature; constructive disagreement.  
**Continuity:** Follows Episode 26. A neutral observer has documented the meeting, with clear limits and disclosed interests.

---

## Dramatic premise

A civic committee convenes to draft a voluntary contact charter. The charter must protect human communities and visitor communities without giving any single government, corporation, or individual exclusive control. Some committee members want strict secrecy until all risks are known; others argue that secrecy creates an unaccountable monopoly. Vael insists that the charter cannot bind non-consenting visitor groups.

Rey must help the committee separate minimum safeguards from unresolved policy questions. The charter becomes a provisional framework, not a world treaty. Its importance lies in making future cooperation reviewable and reversible.

**Player-facing objective:** Negotiate a provisional contact charter that protects consent, records, civilian safety, and independent oversight.

## Episode state contract

### Reads
- `CH3_E26_OBSERVER`: existing value
- `CH3_E26_CONFLICT_DISCLOSURE`: existing value
- `CH3_E26_OBSERVATION_SCOPE`: existing value
- `CH3_E21_CONTACT_PROTOCOL`: existing value
- All earlier values; preserve.

### Writes
- `CH3_E27_CHARTER_STATUS`: `provisional_adopted | returned_for_revision | deferred`
- `CH3_E27_CORE_GUARANTEES`: array of selected guarantees
- `CH3_E27_OVERSIGHT_MODEL`: `independent_panel | civic_review_only | unresolved`
- `CH3_E27_NONCONSENT_RULE`: boolean
- `CH3_E27_PUBLIC_SUMMARY`: boolean
- `CH3_E27_VAEL_PARTICIPATION`: `observer_only | signatory_for_authorized_group | deferred`

### Downstream consumers
Episode 28 tests the charter when a new group requests contact under different conditions. The charter's provisional status and guarantees affect how the team responds.

---

## Scene S01 — "The Room Is Bigger"
**Location:** Civic conference center  
**Duration:** 4 minutes  
**Objective:** Establish who has standing to participate.

**Dialogue**

**CHAIR:** This committee can recommend a local framework. It cannot speak for every city, nation, or visitor community.

**MARA:** Then why call it a contact charter?

**ELARA:** Because it sets rules for this process, not universal law.

**DR. SEN:** My observation report is available. It confirms the meeting and records the limits of what I could verify.

**VAEL:** I am authorized to speak for a defined group. I do not represent every visitor.

**JUNO:** Then put that in the first paragraph.

**REY:** And no one gets ownership of the signal or the records just because they arrived first.

**Player interaction:** Assign each participant's role: civic authority, observer, journalist, community representative, human contact lead, authorized visitor representative. The player must not assign Vael authority over unrelated groups.

**Transition:** The chair presents the first charter draft.

---

## Scene S02 — "The Five Guarantees"
**Location:** Conference center, drafting table  
**Duration:** 5 minutes  
**Objective:** Select minimum safeguards.

The five proposed guarantees are:
1. **Consent:** no community is contacted or represented without a legitimate basis and an opportunity to refuse.
2. **Civilian protection:** no exchange may intentionally place uninvolved civilians at risk.
3. **Transparency:** decisions, funding, and conflicts of interest are recorded, subject to narrow privacy protections.
4. **Independent oversight:** evidence and commitments can be reviewed by people outside the negotiating parties.
5. **Reversibility:** cooperation can be paused if safeguards are breached.

**Dialogue**

**COMMITTEE MEMBER:** If we publish everything, we may expose vulnerable communities.

**MARA:** Transparency doesn't mean publishing private identities.

**ELARA:** We can publish decisions and oversight findings while protecting personal and community information.

**VAEL:** Consent must include the right not to join.

**JUNO:** And the right to leave without punishment.

**REY:** Put both in.

**Player interaction:** Select the five guarantees and match each to a practical example. The strongest outcome includes all five. If one is omitted, the committee records the omission and the charter returns for revision.

**Transition:** A committee member asks who controls the evidence archive.

---

## Scene S03 — "Who Keeps the Record?"
**Location:** Municipal archive room  
**Duration:** 4 minutes  
**Objective:** Design a distributed, reviewable record system.

**Dialogue**

**IMANI:** The city can preserve a local copy, but it should not be the only custodian.

**DR. SEN:** Independent copies reduce the risk that one office can quietly rewrite the record.

**ELARA:** We also need access controls. Public does not mean every personal detail is open.

**VAEL:** Some visitor records cannot be shared without the consent of their origin communities.

**REY:** Then the archive needs public summaries, protected source records, and a log of every access decision.

**Player interaction:** Choose a record model:
- One central office (rejected as too concentrated).
- Distributed copies with independent audit and tiered access (preferred).
- Private custody by a single contact (rejected as unaccountable).

**Transition:** The committee returns to debate oversight.

---

## Scene S04 — "The Right to Challenge"
**Location:** Conference center  
**Duration:** 5 minutes  
**Objective:** Give affected parties a way to appeal.

**Dialogue**

**JUNO:** Who can challenge a decision if a community says it never consented?

**CHAIR:** The draft has no appeal route yet.

**MARA:** Then the charter isn't finished.

**DR. SEN:** An independent panel could review process compliance, publish reasons, and recommend suspension.

**VAEL:** It must not claim authority over a community that never joined.

**ELARA:** Agreed. It can review whether the signatories followed the charter, not command non-signatories.

**Player choice:**
- Independent panel with public findings and protected identities.
- Civic review only, with a future independent panel clause.
- Return the draft for more work.

The choice affects charter status and future credibility.

**Transition:** Vael is asked whether the authorized group will sign.

---

## Scene S05 — "A Limited Signature"
**Location:** Conference center, side table  
**Duration:** 4 minutes  
**Objective:** Define what Vael can sign.

**VAEL:** I can sign for the group that authorized me. I cannot sign for those who did not.

**REY:** The document will name that limit.

**MARA:** The public might interpret the signature as universal agreement.

**DR. SEN:** Then the public summary must state exactly whose participation it represents.

**Player interaction:** Select the signature description:
- "Authorized representative of one participating visitor group."
- "Representative of all visitors" (invalid; Vael cannot authorize it).
- "Participation deferred pending mandate review."

**Transition:** The chair calls the provisional vote.

---

## Scene S06 — "A Charter, Not a Crown"
**Location:** Public plaza outside the conference center  
**Duration:** 4 minutes  
**Objective:** Close the episode and foreshadow competing interpretations.

**Dialogue**

**CHAIR:** The provisional charter is adopted for participating parties, subject to independent review and later amendment.

**JUNO:** It doesn't solve every problem.

**REY:** It makes it harder to hide who made the decision.

**MARA:** And easier to challenge it.

**VAEL:** A charter is not a crown. It does not make its signatories rulers of those outside it.

As the group leaves, a sealed invitation is delivered to the committee. It requests a separate meeting about "security exceptions" and "temporary information control." No sender is named.

**ELARA:** We don't know who sent it.

**REY:** Then we don't assign a motive yet.

**End card:** EPISODE 27 COMPLETE.

---

## Branch and continuity notes

- The charter governs only participating signatories.
- Vael's mandate is explicitly limited to the group that authorized the envoy.
- Non-consenting visitor groups retain autonomy and are not bound.
- If the charter is returned for revision, Episode 28 begins with an interim protocol rather than pretending adoption occurred.
- The invitation is an unexplained document, not proof of an opposing faction.
- Kenji remains remote-only.

## Production and accessibility notes

- Charter clauses are summarized in plain language and can be reviewed at any time.
- Player choices show their governance consequences.
- No single choice turns the committee into a world government.
- The archive interface displays access logs and privacy tiers.
- This is a narrative design script, not a real-world legal instrument.

## Research notes for production

Review public governance, consent, independent oversight, privacy, and treaty-drafting concepts with legal and ethics consultants. The charter is fictional and should not be presented as actual international law.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_28_THE_SECURITY_EXCEPTION.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 28: "THE SECURITY EXCEPTION"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic conference center; public records gallery; municipal ethics office; waterfront transit plaza  
**Cast:** Rey Calder, Vael, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, ethics officer Pavel Rook, Kenji Ashford (remote support only)  
**Learning objective:** Evaluate emergency exceptions, proportionality, time limits, independent authorization, and post-event review.  
**Tone:** Suspenseful institutional drama; no simplistic heroes or villains.  
**Continuity:** Follows Episode 27. A provisional charter exists or is pending revision. An anonymous invitation proposes security exceptions and temporary information control.

---

## Dramatic premise

The committee traces the anonymous invitation to a legitimate civic mailbox, but cannot identify its author. A municipal ethics officer explains that limited confidentiality may sometimes protect people, but vague emergency powers can become permanent secrecy. The team must assess a proposed clause that would allow information to be withheld during a claimed security concern.

Vael warns that disclosure can expose non-consenting communities, while Mara argues that "security" cannot become a blank cheque. The group designs a narrow exception: specific harm, minimum necessary restriction, independent authorization, a short expiry, and a public review record. The sender remains unknown.

**Player-facing objective:** Evaluate a proposed security exception and create safeguards that prevent temporary confidentiality from becoming unchecked control.

## Episode state contract

### Reads
- `CH3_E27_CHARTER_STATUS`: existing value
- `CH3_E27_CORE_GUARANTEES`: existing values
- `CH3_E27_OVERSIGHT_MODEL`: existing value
- `CH3_E27_NONCONSENT_RULE`: boolean
- All earlier values; preserve.

### Writes
- `CH3_E28_EXCEPTION_RULE`: `narrow_time_limited | broad_unreviewed | rejected`
- `CH3_E28_INDEPENDENT_AUTHORIZATION`: boolean
- `CH3_E28_PUBLIC_REVIEW_LOG`: boolean
- `CH3_E28_INVITATION_SOURCE`: `unidentified_civic_mailbox`
- `CH3_E28_TEAM_UNITY`: integer 0–3

### Downstream consumers
Episode 29 uses the exception rule when an external party asks the team to suppress a witness statement. The invitation's author remains unidentified unless evidence later establishes identity.

---

## Scene S01 — "The Mailbox"
**Location:** Civic conference center records gallery  
**Duration:** 4 minutes  
**Objective:** Establish what the invitation's metadata does and does not reveal.

**Dialogue**

**SERA:** The invitation came through a civic mailbox used for public submissions. The sender field is masked by the system.

**MARA:** Can the office identify the author?

**SERA:** Not from the public record. A formal review could examine the access log, but there is no current basis to accuse anyone.

**REY:** Then we record the source as unidentified.

**ELARA:** And we don't treat the language as proof of an organized faction.

**JUNO:** Good. I don't want a mystery letter turning everyone in this building into a suspect.

**Player interaction:** Sort the available metadata into "known," "not known," and "not inferable." The author and motive remain unknown.

**Transition:** The team meets ethics officer Pavel Rook.

---

## Scene S02 — "The Exception"
**Location:** Municipal ethics office  
**Duration:** 5 minutes  
**Objective:** Understand when limited confidentiality may be justified.

**PAVEL:** A narrow confidentiality measure can protect a person from a specific, credible harm. It cannot be used simply because a decision is embarrassing.

**MARA:** Who decides what counts as harm?

**PAVEL:** The authority named in the charter, with independent review. The decision must state the reason, scope, and expiry.

**VAEL:** Some information can expose a community that has not consented to contact.

**ELARA:** Then the restriction should protect the identity, not conceal the existence of oversight.

**REY:** We need a public record that an exception was used, even if the protected details remain private.

**Player interaction:** Evaluate three proposed cases:
- Protect a non-consenting community's identity from public release.
- Hide a missed deadline because it is embarrassing.
- Temporarily withhold a specific location when disclosure creates a documented immediate risk.

Only the first and third may qualify, subject to authorization and review. The second is rejected.

**Transition:** Pavel presents a draft clause.

---

## Scene S03 — "The Clock"
**Location:** Ethics office conference table  
**Duration:** 4 minutes  
**Objective:** Set expiry and renewal conditions.

**Dialogue**

**PAVEL:** The draft says a restriction lasts until the authority decides it is no longer needed.

**MARA:** That's not a deadline.

**DR. SEN:** Use a short fixed review interval. Renewal must require fresh reasons.

**JUNO:** And someone outside the office must be able to say no.

**VAEL:** The protected community should be consulted when safe and possible.

**REY:** Put in a maximum duration, independent authorization, and a public renewal log.

**Player interaction:** Assemble the clause:
- Specific harm must be identified.
- Restriction must be the minimum necessary.
- Independent authorization is required.
- A fixed expiry is mandatory.
- Renewal requires fresh evidence.
- A public log records that a review occurred.
- Affected parties may challenge the decision.

**Transition:** The committee debates whether the clause should apply to all records.

---

## Scene S04 — "The Blank Cheque"
**Location:** Civic conference center  
**Duration:** 5 minutes  
**Objective:** Reject overbroad secrecy language.

**Dialogue**

**COMMITTEE MEMBER:** If we keep the language broad, we can act quickly.

**MARA:** You can also hide almost anything.

**PAVEL:** Speed is not a substitute for authority. The clause needs defined triggers.

**ELARA:** A technical claim should not be enough by itself. There must be a specific risk and a reviewable reason.

**VAEL:** Nor should a government be able to publish another community's identity in the name of transparency.

**REY:** The rule must protect people and preserve accountability at the same time.

**Player choice:**
- Adopt the narrow, time-limited exception.
- Reject all exceptions and accept that some privacy protections may be impossible.
- Adopt a broad unreviewed exception.

The broad option creates an explicit charter failure state and triggers later corrective pressure; it does not become the story's unquestioned norm.

**Transition:** Dr. Sen asks for the decision to be recorded with dissenting views.

---

## Scene S05 — "The Dissent"
**Location:** Public records gallery  
**Duration:** 4 minutes  
**Objective:** Preserve disagreement in the official record.

**Dialogue**

**DR. SEN:** A reviewable process must record dissent. Otherwise the public sees only the final decision and cannot understand what was challenged.

**MARA:** We should include the arguments, not private identities.

**JUNO:** And no one should be punished for raising a concern in good faith.

**PAVEL:** The minutes can include the dissent and the response.

**REY:** Do it.

**Player interaction:** Choose whether to publish a plain-language summary of the exception rule and its dissenting opinion. The preferred path includes both while protecting private details.

**Transition:** The committee receives no further message from the anonymous sender.

---

## Scene S06 — "Temporary"
**Location:** Waterfront transit plaza, night  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the witness-protection dilemma.

**Dialogue**

**MARA:** We still don't know who sent the invitation.

**REY:** And we won't pretend we do.

**ELARA:** We do know what the clause now allows and what it forbids.

**VAEL:** Temporary measures are often remembered by those who benefit from them. The people who bear their cost remember longer.

A message arrives from a community liaison: a witness to an unusual event wants to speak, but asks that their identity not be released.

**JUNO:** Then the rule gets its first real test.

**End card:** EPISODE 28 COMPLETE.

---

## Branch and continuity notes

- The invitation source remains an unidentified civic mailbox.
- No faction identity or motive is inferred from the invitation.
- A narrow exception requires specific harm, minimum scope, independent authorization, expiry, and review.
- A broad exception is recorded as a governance weakness, not endorsed.
- Vael's consent boundaries remain intact.
- Kenji remains remote-only.

## Production and accessibility notes

- The exception clause is presented in plain language.
- Expiry and renewal are visible as timeline fields.
- Dissent is preserved in a readable transcript.
- No sensitive witness identity is displayed.
- This is a narrative design script, not a legal or security procedure.

## Research notes for production

Review privacy, emergency governance, proportionality, and independent oversight concepts with legal and ethics consultants. All institutions and events are fictional.


---
