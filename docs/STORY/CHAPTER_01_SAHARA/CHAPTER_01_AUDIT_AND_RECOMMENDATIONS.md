# SIGNAL BENEATH — Chapter 1: Sahara
## Continuity Audit and Improvement Recommendations

**Audit revision:** 1.0  
**Coverage:** Episodes 1–10 and the Chapter Continuity Master  
**Status:** Narrative/document review completed; production validation not performed.

## 1. Overall assessment

All ten episode scripts are present and their canonical filenames already carry the correct numeric prefixes from 01 through 10. The folder is now accompanied by an explicit reading index.

The chapter's central progression is coherent:
1. The anomalous seismic event and three-line symbol establish the mystery.
2. The dam emergency introduces the infrastructure threat and Seraphine.
3. Viktor's search for Dmitri connects the railway depot to the symbol.
4. The clinic investigation reveals the medical-supply and warehouse network.
5. The telegraph trace leads to Brannock's relay and the pressure-test warning.
6. The port investigation exposes the consent and institutional-governance breach.
7. The solar-field incident links the network to energy infrastructure and Nadir's testimony.
8. The cold-chain episode carries the medical and logistics consequences forward.
9. The pump investigation identifies the safehouse, the second motor, and the water-pricing decision.
10. The dam finale resolves Dmitri's rescue and the immediate Anchor crisis while preserving the larger Ashen and extraterrestrial mysteries.

The unresolved identities and affiliations of Thalen, Seraphine, Malachar, the Sirani, and Ashen's ultimate leadership are treated as deliberate mysteries rather than accidental omissions.

## 2. Continuity corrections made in this review

- **Episode 1:** Replaced the weapon-based confrontation with a non-graphic de-escalation scene; removed the lethal setting route; formalized HARM_MODE=nonlethal; defined OBSERVATION_DIRECTION and connected it to Episode 2.
- **Episode 2:** Removed the explosive-device premise and player-operated infrastructure actions. Reframed the sequence as an abstract alert-identification and authority-led response; corrected the simplified dam explanation; removed punitive countdown failure; explicitly defined CROWD_PANIC and TEAM_TOGETHER.
- **Episode 3:** Corrected the obsolete working title in the document heading to SIGNAL BENEATH.
- **Episode 5:** Made WAREHOUSE_LEAD an active input; clarified that the informant provides only the limited access observation; separated BRANNOCK_ESCAPED from BRANNOCK_CAPTURED; formalized the authority-custody handoff.
- **Episode 6:** Removed an unsupported claim that the E05 informant knew about a Haddad/driver meeting. The informant flag no longer proves buyer identity or a meeting.
- **Episode 7:** Added the REINHARDT_ALLY evidence variation without treating a non-cooperating witness as hostile.
- **Episode 8:** Reconciled DISTRIBUTION with the earlier statement that total stock is unchanged. Allocation policy no longer changes the inventory count by itself.
- **Episode 9:** Connected WELL_MARK_FOUND to the safehouse-location investigation and preserved Brannock's pre-existing custody state.
- **Episode 10:** Made Dmitri's safe transfer explicit on every branch, set DMITRI_INJURED=false throughout, and corrected the Viktor-solo reunion staging.

## 3. Remaining improvements recommended

### Priority 1 — Chapter chronology and travel continuity
Create a canonical day/time ledger for all ten episodes. The current scripts provide scene-level times, but not a complete chapter calendar or consistent travel-duration model. In particular, explicitly record the elapsed time between:
- E03 ending and E04's night opening;
- E04's afternoon ending and E05's night opening;
- E05's dawn ending and E06's early-morning opening;
- E06's end and the E07 morning opening;
- E08's morning ending and E09's morning opening;
- E09's night ending and E10's dawn opening.

Do not invent dates or a full-moon date until the intended chapter duration is chosen. The pressure-test reference in E05 and E10 should eventually be placed on that same calendar.

### Priority 1 — Brannock custody as a persistent state
Keep BRANNOCK_ESCAPED and BRANNOCK_CAPTURED separate in every future episode. E05 now establishes formal authority custody on the non-escape branches; E09 must preserve it unless a documented later event changes custody. E10 must never stage a captured Brannock physically.

### Priority 1 — Chapter 2 state-consumption table
Before drafting Chapter 2, map the first use of every Chapter 1 ending state, especially:
- ANCHOR_STATE
- CHAPTER_1_OUTCOME
- DMITRI_RESCUED
- DMITRI_INJURED
- BRANNOCK_CAPTURED
- BRANNOCK_ESCAPED
- PRESSURE_TEST_KNOWN
- CASE_ROUTE
- REINHARDT_ALLY
- CONTAINMENT_CHOICE
- FEED_SOURCE
- DISTRIBUTION
- WATER_PRICING
- CIPHER_L1
- OBSERVATION_DIRECTION

### Priority 2 — State registry hygiene
- CONTRACTOR_ESCAPED is currently true in every E07 route. It is valid as a warning state but does not branch; consider replacing it with an additional CONTRACTOR_IDENTITY_KNOWN flag if a later episode needs to distinguish evidence quality.
- CROWD_PANIC, DIAGRAM_CORRECT, SIGNAL_DECODED, PHOTON_LESSON_DONE, COLD_CHAIN_LESSON_DONE, and TRACKER_DECODED should be retained as learning/scene states, but should not acquire new story consequences unless those are explicitly authored.
- Keep all booleans explicitly initialized and all enums constrained to their declared values.
- Avoid adding duplicate flags for the same fact. In particular, do not use BRANNOCK_ESCAPED as a substitute for custody, location, or network activity.

### Priority 2 — Character and location bible
Create a compact reference for each recurring character's age range, appearance, voice, relationships, current knowledge, and last known location. Add a location map with approximate travel times between Tasila's clinic, railway district, telegraph station, port, solar field, pump station, and dam. This will reduce continuity drift as the chapter expands.

### Priority 2 — Learning design
Maintain a consistent learning loop in each episode:
1. short narrative explanation;
2. accessible interactive demonstration;
3. feedback and retry without punitive story failure;
4. a short codex recap;
5. a clear statement of what the player learned.

Keep real medical, electrical, biological, and dam-safety decisions with qualified professionals. Player-facing technical puzzles should remain conceptual and fictional.

### Priority 3 — Platform and production specification
The episode documents currently vary in platform wording. Consolidate the release target in one production specification and distinguish planned platforms from platforms actually validated. Define PC input parity, Android touch layout, iOS scope, text scaling, subtitles, color-independent cues, save transfer, performance tiers, and store-rating declarations centrally.

### Priority 3 — Audio, visual, and localization bible
Set shared standards for subtitle timing, radio voice processing, loudness targets, UI typography, color accessibility, naming/transliteration, and localization. Current episode-specific notes are useful but do not yet form one enforceable chapter-wide specification.

## 4. Review limitations

This review is based on the written episode files and continuity documentation. It does not claim that the game has been built, compiled, played, tested, performance-profiled, or submitted to any store. No tests, builds, QA runs, or paid services were started.

## 5. Completion criteria before Chapter 2

- Chapter 1 timeline and travel ledger approved.
- Character and location bible established.
- Every Chapter 1 output flag has a named Chapter 2 consumer or is explicitly marked as archive-only.
- Chapter 2 opening reflects the correct Chapter 1 outcome without resetting persistent state.
- Platform, accessibility, audio, and localization standards are consolidated.
