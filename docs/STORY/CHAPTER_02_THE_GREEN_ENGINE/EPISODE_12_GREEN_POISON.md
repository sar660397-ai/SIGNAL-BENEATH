# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 12: GREEN POISON

**Episode ID:** C2-E12  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 25–28 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Fictional lost city terraces; seed vault; black creek landing; Ucayali river research station  
**Learning objective:** Biodiversity, species identification, ecosystem relationships, and how contamination can move through connected habitats.  
**Tone:** Quiet discovery, ecological unease, urgency without spectacle.  
**Continuity:** Direct continuation of C2-E11. Kenji remains remote-only.

---

## 1. Dramatic premise

The gate has opened, but the lost city is not an empty ruin. Its terraces contain a carefully maintained seed archive and living garden. Thalen explains that the garden was designed as a record of ecological relationships, not as a collection of rare curiosities. Elara's inspection reveals that one channel has been contaminated. The damage is limited but real, and the evidence points to an Ashen-linked supply route.

The team must preserve the garden's records, protect the people who depend on the river, and stop the contaminated cargo from disappearing into the wider transport network. They do not handle unknown substances or attempt improvised containment. Local environmental specialists and authorized responders take charge of the site. Rey's role is to document, coordinate, and make choices about evidence, community consent, and the future of the seed archive.

**Episode question:** Is the Ashen network trying to destroy this living archive—or gain control of it?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** environmental and technical analyst.
- **Thalen:** keeper of the threshold and custodian of the garden's history.
- **Viktor Kane:** present only if the Chapter 1 roster allows; no branch forces him into a hazardous confrontation.
- **Kenji Ashford:** remote signal and records support only.
- **Don Isidro:** community representative and river guide; his consent and local knowledge matter.
- **Ana Quispe:** station technician, introduced here briefly if the player previously established contact; otherwise introduced in Episode 13.
- **Local environmental response lead:** qualified professional who directs all sampling and containment activity.

## 3. State contract

### Reads

| State | Use |
|---|---|
| `GATE_OPENED` | Must be true to enter the garden route. |
| `GATEKEEPER_MET` | Changes Thalen's opening dialogue. |
| `CHAPTER_1_OUTCOME` | Alters the team's reputation and remote updates; the dam remains standing in every branch. |
| `HUM_62HZ_LOGGED` | Lets Kenji compare the garden signal with the Nazca record. |
| `VIKTOR_SOLO` / `VIKTOR_LEADS` | Determines Viktor's physical presence. |
| `ELARA_TRUST` | Changes whether Elara shares a provisional interpretation early. |
| `BRANNOCK_CAPTURED` / `BRANNOCK_ESCAPED` | Determines whether the team refers to custody records or an unresolved lead. |

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `PLANTS_NAMED` | Boolean | true/false | Player correctly identifies all three teaching specimens; hints still permit completion. | Codex; E16 dialogue. |
| `CHANNEL_CONTAMINATED` | Boolean | true/false | Environmental team confirms the affected channel. | E13–E20. |
| `BARGE_STOPPED` | Boolean | true/false | The local response team safely prevents the cargo barge from continuing its route. | E14, E15, E17. |
| `VAULT_CHOICE` | Enum | `seal`, `share`, `restore` | Player chooses the archive stewardship plan with community representatives. | E14–E20. |
| `GARDEN_ALLY` | Boolean | true/false | True if the player selects a community-led sharing or restoration plan. | E14–E20. |
| `CONTAMINATION_EVIDENCE` | Enum | `partial`, `corroborated` | Based on whether the player preserves both the cargo manifest and independent water-quality record. | E15–E20. |

All flags receive explicit defaults on every route. No player choice destroys a unique educational specimen or blocks the main story.

---

## 4. Scene breakdown

### C2-E12-S01 — THE TERRACES
**Runtime:** 4 minutes  
**Objective:** Explore the garden and meet its custodians.  
**Checkpoint:** Autosave at the lower terrace.

**Environment:** The terraces are layered with native and cultivated plants. Small channels carry clean water from the upper garden. Stone markers identify planting beds. The city is fictional; plant species shown as real must be checked by botanical consultants before final production.

**Camera:** A wide shot reveals the terraces. The camera then follows Rey at walking pace, allowing the player to notice labels and irrigation channels.

**Dialogue**

**ELARA:** This is not just a garden. The beds are arranged to show relationships—soil, water, pollinators, and the plants that depend on them.

**REY:** A library that grows.

**THALEN:** A library that changes. A living record is only useful if someone cares for it.

**REY:** Who has been caring for it?

**THALEN:** People whose names your records never kept.

**Gameplay:** The player inspects three garden markers and records their visible characteristics. This introduces the journal and evidence tags: observed, attributed, and confirmed.

**Branch:** If `GATEKEEPER_MET` is true, Thalen acknowledges their previous meeting. Otherwise, he introduces himself formally and explains why the gate opened.

**End beat:** Elara notices that one eastern channel has a different color and flow pattern from the others.

---

### C2-E12-S02 — THE LESSON OF NAMES
**Runtime:** 5 minutes  
**Objective:** Identify three specimens using visible characteristics and archive records.  
**Checkpoint:** Autosave at the catalog table.

**Environment:** A dry stone alcove contains pressed-leaf reproductions, seed drawings, and a digital translation display prepared by the research team. No rare plant is removed from its habitat.

**Dialogue**

**THALEN:** A name is a beginning, not ownership. It lets people compare what they have seen and discover when they are speaking about different things.

**ELARA:** Modern taxonomy gives scientists a shared system. Linnaeus published *Systema Naturae* in 1735. The system has changed since then, but consistent naming still matters.

**KENJI (remote):** Shared names help researchers compare records across languages and institutions. They don't make every identification automatically correct.

**REY:** So the label is a claim we can check.

**ELARA:** Exactly.

**Gameplay: Specimen matching**
The player matches three illustrated specimens to their archive records using leaf arrangement, flower structure, and seed form. Each match includes a short explanation. A correct answer adds the record to the journal.

**Elara's optional historical note:** Cinchona bark became important in the history of malaria treatment; quinine was isolated in the nineteenth century. The dialogue avoids implying that any plant should be self-administered as medicine.

**Recovery:** Incorrect matches trigger a visual comparison hint. No specimen is lost and the player can retry.

**State:** `PLANTS_NAMED=true` when all three are matched, including with hints.

---

### C2-E12-S03 — THE GREEN POISON
**Runtime:** 5 minutes  
**Objective:** Document the affected channel and notify qualified responders.  
**Checkpoint:** Autosave at the marked observation boundary.

**Environment:** A section of the eastern channel shows discolored water and stressed vegetation. The team remains behind a clearly marked boundary. No one touches, smells, collects, or attempts to neutralize the unknown material.

**Camera:** Close shots of affected leaves and the water surface, followed by a wider shot showing the connected channel network.

**Dialogue**

**VIKTOR (if present):** Something has changed the water. We should keep back.

**ELARA:** Agreed. We don't know what it is. We document what we can see and let the response specialists decide how to sample it.

**REY:** The channel connects to the creek.

**ELARA:** Which means the question is not only what is here. It's where the water goes next.

**KENJI (remote):** I found a cargo notation in the station's shared records. It matches the three-line mark visible on the sealed containers in the archive image. That's a lead, not yet proof of who shipped them.

**Gameplay: Evidence documentation**
The player photographs:
1. The affected channel from the marked boundary.
2. A damaged planting bed.
3. A shipping mark visible on a sealed container in a separate, controlled storage area.

The player then selects the correct evidence labels: "observed condition", "documented mark", and "unverified source". The environmental response lead confirms that the team should not handle the unknown material.

**State:** `CHANNEL_CONTAMINATED=true` after the qualified response lead confirms the affected channel.

**Failure recovery:** If a photo is unclear, the player can retake it. No exposure or improvised cleanup is depicted.

---

### C2-E12-S04 — THE BARGE ON THE CREEK
**Runtime:** 4–5 minutes  
**Objective:** Prevent a cargo barge from continuing its route and preserve its records.  
**Checkpoint:** Autosave at the community landing.

**Environment:** The barge is visible from the landing. The local river authority has been notified. The team remains on shore with Isidro and the response coordinator. No one boards a moving vessel or interferes with its controls.

**Dialogue**

**ISIDRO:** That boat has passed here before. Today it is carrying something the river should not have to carry.

**REY:** Can the river authority identify its route?

**ISIDRO:** They can, if the manifest is real.

**KENJI (remote):** The public cargo record and the station record share a shipment reference. One page is missing from the copy I received.

**ELARA:** Then we preserve the copies we have and let the authorities handle the vessel.

**Gameplay: Coordination and records puzzle**
The player:
- Confirms the barge's visible registration against the community's previously recorded observation.
- Sends the documented route and shipment reference to the local river authority.
- Chooses whether to prioritize the cargo manifest, the station's water-quality record, or both.
- Helps Isidro obtain consent from witnesses before their statements are recorded.

The river authority contacts the operator and safely holds the barge at an authorized landing for inspection. This is shown through a distant cutaway; the player does not direct vessel operations.

**Choice consequences**
- **Preserve both records:** `CONTAMINATION_EVIDENCE=corroborated`; requires one optional archive search.
- **Preserve the manifest first:** `CONTAMINATION_EVIDENCE=partial`; the water-quality report can still be recovered later.
- Both paths set `BARGE_STOPPED=true` once the authority confirms the hold.

**VIKTOR (if present):** We did not stop a boat by force. We gave the people responsible enough evidence to act.

---

### C2-E12-S05 — THE SEED VAULT
**Runtime:** 5 minutes  
**Objective:** Decide how the seed archive should be protected and governed.  
**Checkpoint:** Autosave at the vault entrance.

**Environment:** The vault is dry, carefully maintained, and built from stone and timber. Several storage labels show gaps in the archive. The missing entries are documented rather than dramatized as a catastrophic loss.

**Dialogue**

**ELARA:** Some entries are missing. That does not mean the entire archive is gone.

**THALEN:** Knowledge can be hidden by a locked door. It can also be lost when no one is allowed to learn it.

**REY:** Who gets to decide what happens to the seeds?

**ISIDRO:** The people who have cared for this place must be part of that decision.

**Gameplay: Stewardship decision**
The player selects one of three plans after hearing the views of the garden custodians:

1. **Seal and safeguard — `VAULT_CHOICE=seal`**  
   The archive remains under local custodianship with improved documentation and access controls. `GARDEN_ALLY=false`. This is a valid protective choice, not a bad ending.

2. **Community sharing — `VAULT_CHOICE=share`**  
   Duplicate records are shared with the river station, local schools, and a community-led conservation group under agreed access terms. `GARDEN_ALLY=true`.

3. **Restoration partnership — `VAULT_CHOICE=restore`**  
   The team funds no one and promises no unrealistic resources; instead, it helps establish a documented partnership between local custodians and qualified conservation researchers. `GARDEN_ALLY=true`.

All three options preserve the original archive and require the custodians' consent.

---

### C2-E12-S06 — WHAT THE RIVER CARRIES
**Runtime:** 3–4 minutes  
**Objective:** Deliver the evidence summary to the river station.  
**Checkpoint:** Autosave on arrival at the station.

**Environment:** Morning light reaches the station dock. Isidro meets the team. Ana Quispe, if introduced, reviews the documentation with the station lead. Otherwise, she is introduced in Episode 13.

**Dialogue**

**ISIDRO:** My grandfather said the garden was alive. I thought he meant the plants. Now I think he meant everyone who kept it alive.

**ELARA:** An ecosystem is a network. Water, soil, plants, insects, animals, and people affect one another. A contaminant can move beyond the place where it first appears.

**REY:** So the evidence has to follow the connections.

**KENJI (remote):** I have a second record from the station. The 62 hertz signal is present in the background again. The match is stronger, but we still don't know who made it.

**ELARA:** Then we have two separate investigations: the contamination and the signal. We should not force them into one explanation.

**Insert:** Mara Voss, in a distant newsroom, adds a line to her notebook: "A living archive can be damaged without being destroyed. What matters now is who is allowed to protect it."

**TITLE CARD:** **EPISODE 12 — GREEN POISON**

---

## 5. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `VIKTOR_SOLO=true` | Viktor is absent from the field scenes. No line implies he boarded the boat or entered the city. |
| `VIKTOR_LEADS=true` | Viktor appears only if the saved roster explicitly lists him as available. |
| `ELARA_TRUST` high | Elara shares her concern about the shipping mark early, labeling it provisional. |
| `ELARA_TRUST` low | Elara waits until the records are compared before sharing the interpretation. |
| `BRANNOCK_CAPTURED=true` | The team can cite an existing custody record if relevant; Brannock is not present. |
| `BRANNOCK_ESCAPED=true` and not captured | The shipping mark is compared with records, but the team does not claim Brannock personally arranged this shipment. |
| `CHAPTER_1_OUTCOME=flooded` | The dam remains standing; only lower service areas in Tasila are described as flooded. |
| `VAULT_CHOICE=seal` | Local custodianship remains strong; later access requires a formal request. |
| `VAULT_CHOICE=share` or `restore` | Community trust opens additional records in Episode 14. |

## 6. Accessibility and production standards

- All evidence labels include text and icons; color is never the sole signal.
- All dialogue is subtitled.
- The player can replay the taxonomy explanation.
- No timed action is required for the educational puzzle.
- Unknown contamination is never handled by the player.
- The barge is stopped by authorized local responders following a documented notification.
- The seed archive remains intact in every branch.
- The fictional city is not presented as a real archaeological discovery.

## 7. Accuracy and cultural notes

- Taxonomy is presented as a changing scientific framework, not a fixed list of unquestionable labels.
- The history of cinchona and quinine is summarized cautiously and is not medical advice.
- The real-world publication date of *Systema Naturae* (1735) and the historical quinine milestones must be checked against authoritative references during the research pass.
- Local residents are collaborators with agency, not exposition devices.
- Do not depict a real Indigenous community as secretly responsible for the fictional city or the fictional technology.
- No claim is made that alien visitors created real Amazonian ecological knowledge.

## 8. Status

This is a full narrative design draft. It does not claim that the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.

## Research-aligned mission review

**Primary player verbs:** identify ecological relationships, trace a documented contamination route, and preserve a community record. The terraces, species lesson, affected channel, barge, and seed vault should form a cause-and-response investigation.

**Safety and ecology:** unknown substances are never handled by Rey. Qualified environmental staff control sampling and containment. The player reviews approved records and communicates the verified scope. Do not provide procedures for identifying, mixing, handling, or neutralizing hazardous materials.

**Agency:** choices may affect which authorized records are preserved, whether a barge movement is delayed through lawful notification, and how the seed archive's custody is documented. The basic safety response is not a reward or punishment.

**Cultural respect:** the garden and seed archive are not exotic props; local knowledge holders retain authority over access and interpretation. The ecological lesson should show relationships, not a simplistic good/evil nature meter.
