# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 13: THE SECOND MOTOR

**Episode ID:** C2-E13  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ucayali river research station; station archive; observation gallery beside the lower pump house; radio room  
**Learning objective:** Resonance as a general physical phenomenon; how repeated input near a system's natural frequency can increase its response.  
**Tone:** Methodical investigation, uneasy discovery, institutional pressure.  
**Continuity:** Direct continuation of Episodes 11 and 12. Kenji is remote-only.

---

## 1. Dramatic premise

At the Ucayali research station, the team compares the 62 Hz signal recorded at the Nazca puquio and the lost-city gate with independent station records. Dr. Lucia Varga, the station hydrologist, is willing to cooperate but fears that the station will lose its funding if its records become part of a political dispute.

Ana Quispe, a station technician, shows the team the archive's maintenance index. A set of old documents refers to a second unit beneath the station foundation. The unit is described as a stabilizer, but its installation record is incomplete. The team does not operate or alter the equipment. Instead, they compare archived measurements, approved observation data, and a non-operational teaching model.

The evidence supports a disturbing possibility: the station's main pump and a second, undocumented unit were designed to operate as a coupled system. The team can establish that the pattern exists, but cannot yet determine who authorized it or what its wider purpose is.

**Episode question:** Why does a research station have a second unit that its current operators were never told about?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** technical investigator.
- **Dr. Lucia Varga:** station hydrologist; careful, exhausted, and protective of her staff.
- **Ana Quispe:** station technician; observant and reluctant to risk the station's future.
- **Viktor Kane:** present only if the Chapter 1 roster permits; otherwise remote contact may be used where appropriate.
- **Kenji Ashford:** remote analyst only.
- **Thalen:** optional recorded or brief remote-context presence only if the episode needs a callback; he does not operate station equipment.

## 3. State contract

### Reads

| State | Use |
|---|---|
| `HUM_62HZ_LOGGED` | Enables direct comparison with the Nazca and lost-city records. |
| `GATE_OPENED` | Allows the team to refer to the newly opened archive trail. |
| `GATEKEEPER_MET` | Changes the team's description of Thalen's statement. |
| `CHAPTER_1_OUTCOME` | Alters station trust dialogue; the Tasila dam remains standing. |
| `SECOND_MOTOR_KNOWN` | If true, the team recognizes the second-unit clue from Chapter 1. |
| `CHANNEL_CONTAMINATED` | Adds urgency to the station's downstream monitoring. |
| `BARGE_STOPPED` | If true, station staff have a verified cargo hold notice. |
| `VAULT_CHOICE` / `GARDEN_ALLY` | Changes whether the station has received shared seed-archive records. |
| `VIKTOR_SOLO` / `VIKTOR_LEADS` | Determines Viktor's presence. |

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `STATION_TRUST` | Integer | -1 to 2 | Based on consent, transparency, and respect for station procedures. | E14–E20. |
| `RESONANCE_LESSON_DONE` | Boolean | true/false | Player completes the non-operational resonance model. | E14 and codex. |
| `SECOND_MOTOR_LOCATED` | Boolean | true/false | Archived records and approved observation confirm the second unit's location. | E14–E20. |
| `ARCHIVE_COPY` | Enum | `none`, `summary`, `full_authorized` | Based on the station's consent and the player's evidence-handling choice. | E14–E20. |
| `SECOND_UNIT_STATUS` | Enum | `unknown`, `documented_active`, `staff_review_requested` | Based only on records and the station manager's authorized review request. | E14–E20. |
| `STATION_REPORT_SENT` | Boolean | true/false | Station approves a report to the independent review group. | E15–E20. |

Defaults are explicit. The player cannot activate, shut down, tune, bypass, or physically manipulate the real station equipment.

---

## 4. Scene breakdown

### C2-E13-S01 — THE STATION THAT LISTENS
**Runtime:** 4 minutes  
**Location:** Ucayali research station landing and briefing room  
**Objective:** Meet the station lead and establish the rules for access.  
**Checkpoint:** Autosave at the reception desk.

**Environment:** A working river research station with weather instruments, water-level boards, field notebooks, and solar-powered lighting. The facility is busy but underfunded. A notice board lists routine monitoring work and community contacts.

**Camera:** A slow tracking shot from the landing to the briefing room. Cut to Dr. Varga reviewing a paper log beside a digital monitor.

**Dialogue**

**VARGA:** We agreed to let you review the records. We did not agree to let anyone take equipment apart or turn this station into a political story.

**REY:** We are here to understand the records. Your staff decide what access is safe and appropriate.

**ELARA:** We can work from the archive and the approved observation gallery.

**VARGA:** Good. Then we may be able to help each other.

**Branch dialogue**
- If `CHAPTER_1_OUTCOME=flooded`, Varga has read the Tasila recovery summary and asks whether the lower service areas are still under managed recovery. The response confirms that the dam remains standing.
- If `CHANNEL_CONTAMINATED=true`, Varga asks whether the environmental response team has been notified. The player can show the confirmed notice.
- If `BARGE_STOPPED=true`, Ana confirms that the station received the river authority's cargo hold reference.
- If `GARDEN_ALLY=true`, the station has received a community-approved seed archive summary.

**STATION_TRUST:** Starts at 0. Respecting access conditions keeps it unchanged; trying to request restricted access without justification reduces it by 1.

---

### C2-E13-S02 — THE SIXTY-TWO RECORD
**Runtime:** 4–5 minutes  
**Location:** Monitoring room  
**Objective:** Compare the station's independent signal log with the earlier records.  
**Checkpoint:** Autosave before opening the data viewer.

**Environment:** A wall display shows archived environmental readings. The 62 Hz record appears as a narrow band beneath the ordinary station noise. The interface clearly labels the signal as an observation, not an explanation.

**Dialogue**

**ANA:** It appears in the station log every time the second unit is included in the historical record. It does not appear in every sensor channel.

**KENJI (remote):** I have the Nazca and gate records side by side. The frequency is consistent. The timing is not identical.

**REY:** So it is a match, but not a fingerprint.

**ELARA:** Correct. We need to know whether the same source produced it, or whether different systems are responding to a common condition.

**Gameplay: Compare three records**
The player aligns:
1. The Nazca field log.
2. The lost-city gate record.
3. The station archive trace.

The display highlights matching frequency and differing timestamps. A short lesson explains the difference between frequency, phase, and source attribution without providing operational equipment instructions.

**State:** If all three records are compared, the evidence note "62 Hz recurrence corroborated across three sites" is added to the journal. The original `HUM_62HZ_LOGGED` flag remains unchanged; it is not rewritten.

---

### C2-E13-S03 — THE PAPER MOTOR
**Runtime:** 5 minutes  
**Location:** Station archive  
**Objective:** Find the installation record for the second unit.  
**Checkpoint:** Autosave at the archive terminal.

**Environment:** Filing cabinets, scanned maintenance sheets, funding reports, and a wall map of the station's monitoring network. Some records are incomplete due to a documented archive migration.

**Dialogue**

**ANA:** The main pump is in the maintenance register. The second unit is in a different folder. It is called a stabilizer, but there is no handover document.

**VARGA:** That does not mean it was hidden from everyone. It may mean the records were transferred badly.

**REY:** We should not decide what happened before we find the original references.

**KENJI (remote):** I found a serial reference in the archive index. It matches the number in the 62 Hz log.

**ELARA:** A matching serial number is useful. We still need an independent document that places it here.

**Gameplay: Archive cross-reference**
The player matches four documents:
- Installation certificate.
- Contractor payment record.
- Maintenance index.
- Station foundation plan.

A missing signature is marked as an unresolved provenance gap, not proof of criminal intent.

**Choice**
- **Request a full authorized copy:** Varga approves if trust is at least 1; set `ARCHIVE_COPY=full_authorized`.
- **Take a redacted summary:** always available; set `ARCHIVE_COPY=summary`.
- **Leave the records in place:** preserve trust but retain only the team's own notes; set `ARCHIVE_COPY=none`.

Taking or copying original records without permission is not a gameplay option.

---

### C2-E13-S04 — THE LANGUAGE OF RESONANCE
**Runtime:** 5 minutes  
**Location:** Station classroom / non-operational teaching display  
**Objective:** Understand resonance through a safe visual model.  
**Checkpoint:** Autosave before the model begins.

**Environment:** A classroom has a tabletop display with a virtual spring, a suspended weight, and a projected waveform. It is a computer simulation, not connected to the station's real machinery.

**Dialogue**

**ELARA:** Resonance happens when repeated input lines up with a system's natural frequency. The response can grow. It is why engineers study vibration and why structures need careful design.

**REY:** So the same frequency can matter in very different systems.

**ELARA:** Yes. But finding a frequency match does not tell us what caused it.

**KENJI (remote):** The Tacoma Narrows Bridge collapse in 1940 is often used to explain wind-driven oscillation. The full engineering explanation is more nuanced than the phrase "resonance" alone.

**VARGA:** I teach my students to separate the concept from the shortcut explanation.

**Gameplay: Non-operational simulation**
The player views a virtual system under three preset conditions: below, near, and above a displayed natural frequency. The player selects which condition produces the largest response in the model. The simulation resets automatically and cannot affect real equipment.

**State:** `RESONANCE_LESSON_DONE=true` when the player identifies the model's largest response and completes the explanation.

**Recovery:** The model can be replayed without penalty. Elara explains the result in plain language if needed.

---

### C2-E13-S05 — BELOW THE FOUNDATION
**Runtime:** 4–5 minutes  
**Location:** Approved observation gallery beside the lower pump house  
**Objective:** Confirm the documented location of the second unit without entering restricted machinery space.  
**Checkpoint:** Autosave at the observation boundary.

**Environment:** The pump house is visible through a protected observation window. A station safety notice restricts entry to authorized staff. A foundation plan is displayed on a tablet, with the second unit's documented location marked beneath the building.

**Dialogue**

**ANA:** The plan places the second unit beneath this section. The station has never authorized us to open the foundation or inspect it directly.

**REY:** We don't need to. The archive and the approved observation record are enough to request a formal review.

**ELARA:** We can document what the records say and what the staff can safely observe. We do not turn an investigation into an engineering intervention.

**KENJI (remote):** The archive's serial reference matches the historical signal log. I have marked the location as documented, not physically verified.

**Gameplay: Evidence synthesis**
The player compares the foundation plan, maintenance index, and observation window record. A confidence meter distinguishes:
- Documented location.
- Staff-reported status.
- Independently inspected status.

The third category remains unconfirmed.

**State changes**
- Set `SECOND_MOTOR_LOCATED=true` when the records consistently identify the location.
- Set `SECOND_UNIT_STATUS=documented_active` only if the historical log shows activity and the station lead confirms the record.
- Otherwise set `SECOND_UNIT_STATUS=staff_review_requested`.
- No one operates or shuts down the equipment.

---

### C2-E13-S06 — THE REPORT
**Runtime:** 4 minutes  
**Location:** Station radio room  
**Objective:** Decide how the evidence is shared.  
**Checkpoint:** Autosave before the transmission choice.

**Environment:** A quiet radio room with a map of the river basin and a terminal for authorized document transfer. The station's name and the local staff's consent requirements are visible.

**Dialogue**

**VARGA:** If this becomes public before the records are checked, the station could lose the funding that keeps our water monitoring running.

**REY:** If it stays hidden, the people downstream cannot ask the right questions.

**ELARA:** We can send a limited report to an independent review group. It can verify the records without publishing the station's private information.

**KENJI (remote):** I can receive a copy, but the station should retain control of its originals.

**Player choice**
1. **Send the authorized report for independent review.**  
   Set `STATION_REPORT_SENT=true`; `STATION_TRUST+1` (maximum 2).
2. **Keep the report at the station while requesting a review meeting.**  
   Set `STATION_REPORT_SENT=false`; no trust change.
3. **Send only the team's evidence summary to Kenji.**  
   Set `STATION_REPORT_SENT=false`; `ARCHIVE_COPY` remains as previously selected.

**Final dialogue**

**VARGA:** You have not proved who installed the second unit.

**REY:** No. We have proved that the records deserve an independent review.

**ELARA:** And we have found the same signal in three places. That is enough to keep asking.

**KENJI (remote):** There is another entry in the archive. It lists a relay destination in Lima.

**REY:** Then that is where we go next.

**Final insert:** A map of South America shows three points—Nazca, the Ucayali, and the relay reference in Lima—connected by a thin line. The line extends beyond the map's edge.

**TITLE CARD:** **EPISODE 13 — THE SECOND MOTOR**

---

## 5. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `SECOND_MOTOR_KNOWN=true` | Rey recognizes the second-unit clue from the Chapter 1 evidence but still seeks independent documentation. |
| `SECOND_MOTOR_KNOWN=false` | The archive discovery is new; no character claims they already knew it. |
| `CHANNEL_CONTAMINATED=true` | Varga receives the environmental response notice; the station's downstream monitoring becomes a priority. |
| `BARGE_STOPPED=true` | The station has a cargo hold reference to compare with its own records. |
| `GARDEN_ALLY=true` | Ana has the community-approved seed archive summary. |
| `VIKTOR_SOLO=true` | Viktor is not physically present. |
| `STATION_TRUST=-1` | Varga permits only the public archive summary and observation gallery. |
| `STATION_TRUST=2` | Varga approves the full authorized archive copy and independent review request. |

## 6. Accessibility and production standards

- The resonance lesson is a visual simulation with preset states and no real equipment connection.
- All charts include labels and numeric descriptions; color is not the only cue.
- The player can review documents and compare records at their own pace.
- No timed reaction is required.
- Kenji is remote-only.
- Restricted station spaces remain inaccessible to the player.
- The player never activates, tunes, disables, repairs, or alters the real pump system.

## 7. Accuracy and narrative notes

- Resonance is explained as a general concept; avoid presenting one simplified account as the complete explanation of the Tacoma Narrows Bridge collapse.
- A frequency match is not proof of common authorship, alien origin, or deliberate control.
- Station funding concerns are treated as legitimate institutional pressures, not evidence of guilt.
- The second unit's location is documentary until qualified staff conduct any authorized inspection.
- The 62 Hz figure is fictional story data, not a real-world recommendation or technical specification.

## 8. Status

This is a full narrative design draft. It does not claim the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.

## Research-aligned mission review

**Primary player verbs:** compare records, model resonance, and verify an archived claim. The station, 62 Hz record, paper motor, resonance lesson, lower observation gallery, and report room should build from a measurable pattern to a cautious conclusion.

**Learning integration:** teach resonance through a symbolic visualization in which repeated input changes a model's response. The player does not operate or alter real station equipment. The station hydrologist and technician retain professional authority.

**Agency:** STATION_TRUST and the archive-copy choice should affect what records the team may quote and who receives the report, not whether the signal is declared extraterrestrial. A missing maintenance record remains a documented gap.

**Character arc:** station staff must have credible reasons to cooperate or hesitate. Their funding concern should change the interview and report terms, not make them obstructive by default.
