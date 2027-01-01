# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 14: A QUIET FREQUENCY

**Episode ID:** C2-E14  
**Version:** 1.0 — full narrative design draft  
**Estimated runtime:** 25–28 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Lima relay records office; public communications archive; river-station remote link  
**Learning objective:** Distinguish a recurring signal pattern from a verified source; introduce signal comparison, noise, timing, and evidence confidence.  
**Tone:** Urban investigation, quiet paranoia, cautious discovery.  
**Continuity:** Follows E13's authorized report and Lima relay reference. Kenji remains remote-only.

---

## 1. Dramatic premise

The Ucayali station archive points to a relay record in Lima. Rey and Elara travel to the city to compare the 62 Hz recurrence with a second independent dataset. The relay office is operated by a public research consortium that inherited records from several infrastructure projects. Its staff are willing to help, but the archive contains gaps and inconsistent timestamps.

The team discovers that the signal appears in several records that were never meant to communicate with one another. That makes coincidence less likely, but it does not prove a common source. A contractor's amendment history suggests that someone repeatedly changed the way the records were classified. The team must decide how much of the discovery can be shared without exposing private station data or making claims the evidence cannot support.

**Episode question:** Who benefits when independent records are made to look unrelated?

## 2. Cast

- **Rey Calder:** investigator and evidence custodian.
- **Elara Quinn:** technical analyst.
- **Dr. Lucia Varga:** remote contact from the Ucayali station.
- **Ana Quispe:** remote contact if introduced in E13.
- **Kenji Ashford:** remote analyst only.
- **Mara Voss:** appears through a recorded newsroom call; her physical location remains consistent with the travel timeline.
- **Mateo Ríos:** fictional Lima archive coordinator; careful, practical, and protective of public records.
- **Contractor liaison:** fictional representative who attempts to frame the archive gaps as routine administrative issues.

## 3. State contract

### Reads
- `STATION_TRUST`
- `RESONANCE_LESSON_DONE`
- `SECOND_MOTOR_LOCATED`
- `ARCHIVE_COPY`
- `STATION_REPORT_SENT`
- `CHANNEL_CONTAMINATED`
- `CONTAMINATION_EVIDENCE`
- `GARDEN_ALLY`
- `BRANNOCK_CAPTURED` and `BRANNOCK_ESCAPED`

### Writes

| State | Type | Values | Set condition | Consumers |
|---|---|---|---|---|
| `LIMA_RECORDS_MATCHED` | Boolean | true/false | Player compares all three independent records. | E15–E20. |
| `SIGNAL_SOURCE_CONFIDENCE` | Enum | `low`, `moderate`, `high_pattern_only` | Evidence synthesis; never means source identity is confirmed. | E15–E20. |
| `RELAY_AMENDMENT_FOUND` | Boolean | true/false | Player finds the archive classification amendment. | E15–E20. |
| `LIMA_DISCLOSURE` | Enum | `private_review`, `limited_public_summary`, `hold_pending_review` | Player selects the disclosure path with archive staff. | E15–E20. |
| `MARA_BRIEFED` | Boolean | true/false | Mara receives a consented and appropriately redacted briefing. | E17–E20. |

---

## 4. Scene breakdown

### C2-E14-S01 — THE CITY OF RECORDS
**Runtime:** 4 minutes  
**Location:** Lima public research archive  
**Objective:** Present the Ucayali authorization and request access to the relay records.  
**Checkpoint:** Autosave at the archive reception.

**Environment:** A modern public records center with a visitor desk, public terminals, and a reading room. The archive displays its access rules and privacy policy.

**Dialogue**

**MATEO:** Your request names three separate projects. I can help you compare public records. I cannot give you private staff data or restricted network diagrams.

**REY:** We are not asking for either. We want to know whether the same signal appears in records that were collected independently.

**ELARA:** And we will preserve the limits of what the records can prove.

**MATEO:** Then we can begin.

**Branch**
- If `STATION_TRUST>=1` and `STATION_REPORT_SENT=true`, Mateo receives the station's authorized review letter.
- If `ARCHIVE_COPY=none`, the team presents its own notes and asks Mateo to verify the public references independently.
- If `STATION_TRUST=-1`, Mateo limits access to public summaries until the station confirms consent.

**Gameplay:** The player checks the provenance labels on three archive entries and selects which are public, restricted, or require written consent.

---

### C2-E14-S02 — THREE RECORDS, ONE QUESTION
**Runtime:** 5 minutes  
**Location:** Public records reading room  
**Objective:** Compare the Nazca, Ucayali, and relay records.  
**Checkpoint:** Autosave before the comparison interface.

**Environment:** Three large screens show separate records. Their layouts differ because they were created by different institutions.

**Dialogue**

**KENJI (remote):** I normalized the time labels for comparison, but the original timestamps remain attached. Don't discard the originals.

**ELARA:** Good. Normalization helps us compare. It can also hide errors if we forget what was changed.

**REY:** The frequency is consistent. The timing is not.

**MATEO:** That happens in ordinary monitoring systems too. A recurring pattern is a reason to investigate, not a verdict.

**Gameplay: Evidence comparison**
The player matches:
- The recurring frequency band.
- The different recording intervals.
- The gaps in each dataset.

The game explains that noise, sensor calibration, and timestamp differences can affect interpretation. The player must select the statement that best matches the evidence: "A recurring pattern is present across independent records; its source is not established."

**State:** `LIMA_RECORDS_MATCHED=true`; `SIGNAL_SOURCE_CONFIDENCE=high_pattern_only` if the player preserves original timestamps and all three source records. Otherwise `moderate`.

---

### C2-E14-S03 — THE AMENDMENT
**Runtime:** 5 minutes  
**Location:** Archive amendment register  
**Objective:** Find who changed the records' classification and when.  
**Checkpoint:** Autosave at the amendment terminal.

**Environment:** A public change log lists document titles, amendment dates, and responsible departments. Personal names are redacted where required.

**Dialogue**

**MATEO:** The records were not deleted. Their categories were changed. That made them harder to find together.

**REY:** Was the change authorized?

**MATEO:** The register says it was approved. It does not tell us whether the reason was sound.

**ELARA:** We need the original request and the review note.

**KENJI (remote):** I found a reference to a contractor amendment. The same contractor appears in the Ucayali station's installation index.

**REY:** That's a connection between the paperwork. It is not proof the contractor created the signal.

**Gameplay:** The player assembles a timeline from four public amendment entries. The puzzle rewards correct ordering, not guessing a culprit.

**State:** `RELAY_AMENDMENT_FOUND=true` if the original classification and later amendment are both documented.

---

### C2-E14-S04 — THE CALL FROM THE RIVER
**Runtime:** 4 minutes  
**Location:** Archive meeting room; remote call to Ucayali  
**Objective:** Ask the station to confirm the scope of its authorization.  
**Checkpoint:** Autosave before the call.

**Dialogue**

**VARGA (remote):** I authorized the station records. I did not authorize staff names or unrelated community data to be shared.

**REY:** We will keep those out of the report.

**ANA (remote, if introduced):** The maintenance records are enough to show the second unit was listed. They do not show who approved the later changes.

**ELARA:** Then we state exactly that.

**KENJI (remote):** I can preserve a comparison copy for the team. The source records stay with their owners.

**Branch:** If `CHANNEL_CONTAMINATED=true`, Varga asks whether the downstream monitoring notice is still active. The player confirms the status without claiming the contamination source has been identified.

**Gameplay:** The player selects which record categories are included in the shared summary. Private staff data is excluded in every route.

---

### C2-E14-S05 — WHAT WE CAN SAY
**Runtime:** 5–6 minutes  
**Location:** Archive briefing room  
**Objective:** Choose the disclosure level and brief Mara if appropriate.  
**Checkpoint:** Autosave before the final decision.

**Dialogue**

**MARA (recorded call):** I can publish a documented pattern. I cannot publish an alien explanation because the records do not prove one.

**REY:** We have a repeated signal and a changed classification history.

**MARA:** Then that is what the public gets. The rest stays a question.

**ELARA:** If we overstate it, the next accurate report will be easier to dismiss.

**Player choice**
1. **Private independent review** — `LIMA_DISCLOSURE=private_review`. The evidence goes to a neutral review group.
2. **Limited public summary** — `LIMA_DISCLOSURE=limited_public_summary`. Publish the recurrence and amendment history, with caveats and redactions.
3. **Hold pending station review** — `LIMA_DISCLOSURE=hold_pending_review`. The team preserves the package and waits for the station's written confirmation.

If the player chooses either of the first two and consents to a journalist briefing, set `MARA_BRIEFED=true`. Otherwise false.

**Ending**

**MATEO:** You came here looking for a source.

**REY:** We found a pattern and a record of someone changing how it was filed.

**MATEO:** Sometimes that is the more useful discovery.

**KENJI (remote):** The contractor's next public contract review is in the regional coordination office. The date is on the register.

**ELARA:** Then we follow the money, but we keep the evidence separate from the theory.

**TITLE CARD:** **EPISODE 14 — A QUIET FREQUENCY**

---

## 5. Branch and continuity matrix

- Low `STATION_TRUST`: only public records and redacted summaries are available.
- High `STATION_TRUST`: the station's consent letter enables a full comparison package.
- `CONTAMINATION_EVIDENCE=partial`: Mara cannot describe the shipment as independently corroborated.
- `CONTAMINATION_EVIDENCE=corroborated`: the team can state that two records independently support the cargo route, without naming an unverified source.
- `BRANNOCK_CAPTURED=true`: any reference is to the custody record only.
- `BRANNOCK_ESCAPED=true` and not captured: his whereabouts remain unresolved; no character attributes the archive amendment to him without evidence.
- `GARDEN_ALLY=true`: the station can include the community-approved seed archive summary in its wider research context.

## 6. Accessibility and production standards

- All data comparisons include plain-language summaries.
- Original timestamps remain reviewable.
- No puzzle depends on color alone.
- Player may pause and revisit the evidence board.
- All remote dialogue is subtitled.
- No hacking, unauthorized access, or private-data exposure is used as a gameplay mechanic.

## 7. Accuracy and evidence standards

- Frequency recurrence is not source attribution.
- Archive reclassification is not automatically evidence of a conspiracy.
- The script distinguishes public records, consented records, and restricted information.
- The story does not claim that the 62 Hz pattern has a known real-world origin.

## 8. Status

This is a full narrative design draft. It does not claim that the episode is implemented, playable, tested, or performance-verified. No build, test, playthrough, QA, profiling, or store submission is authorized.

## Research-aligned mission review

**Primary player verbs:** reconcile datasets, reconstruct an amendment history, and choose a disclosure scope. Lima's records office, three-record comparison, amendment, river-station call, and public statement should be one urban investigation with a readable route.

**Evidence discipline:** separate recurring timing pattern, timestamp quality, record classification, and source identity. A repeated pattern can strengthen confidence that the records are related without proving who or what produced it.

**Agency:** LIMA_DISCLOSURE changes which qualified summary is public and who receives the full provenance note. The player must not be able to publish private contact details or silently upgrade SIGNAL_SOURCE_CONFIDENCE into source confirmation.

**Pacing:** use the city archive's physical layout and public research spaces for exploration between interviews. Kenji remains remote-only.
