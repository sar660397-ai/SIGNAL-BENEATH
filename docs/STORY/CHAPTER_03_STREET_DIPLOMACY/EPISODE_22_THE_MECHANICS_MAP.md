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

The team must reconstruct the map's history and help the city publish a clearer boundary record. During the investigation, Juno reveals why she distrusts grand explanations: ordinary people often pay the price when institutions use vague language to avoid responsibility.

**Player-facing objective:** Compare map layers, interview public-facing staff and workers, identify the actual service boundary, and help Juno decide how much of her professional knowledge she wants to contribute.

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

**Transition:** Juno considers whether to put her name on the advisory note.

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
- Credit Juno with a precise scope and her approval.
- Include her input anonymously.
- Leave her out of the public note.

The choice writes `CH3_E22_JUNO_AGENCY`. No option punishes Juno or makes her a lesser character.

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

- Juno's contribution is voluntary and scoped. Her private customer records remain private.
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

## Research-aligned mission review

**Primary player verbs:** navigate, compare map layers, and validate a service route. The three maps, legend, worker interviews, shared segment, name on the map, and corrected map should be integrated into the physical Harbor repair district.

**Spatial design:** use landmarks and visible route geometry to teach scale, date, source, and uncertainty. The player should be able to walk the shared segment and discover why different service boundaries leave a maintenance gap. Avoid relying only on a waypoint marker.

**Agency:** the player decides which map layer receives a qualified correction and which worker testimony is attributed. Juno's technical knowledge helps interpret the route but does not make him an all-purpose expert.

**Recovery:** a missed route detail can be checked at the public map archive. The corrected map carries forward as a usable record in E23.
