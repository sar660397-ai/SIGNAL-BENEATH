# SIGNAL BENEATH — Chapter 1: Sahara
## Continuity Audit and Improvement Recommendations

**Audit revision:** 1.3  
**Coverage:** Episodes 1–10 and the Chapter Continuity Master  
**Status:** Narrative/document continuity baseline updated; production validation not performed.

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

## 3. Improvements applied in revision 1.2

### Completed — Chapter chronology and travel continuity
Created `CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md` with a relative D1–D9 chapter ledger, transition rules, a Tasila location register, and character-presence constraints. Exact dates, map scale, and numeric travel durations remain TBD rather than fabricated. The E06-to-E07 transition is standardized as later on D6.
- E03 ending and E04's night opening;
- E04's afternoon ending and E05's night opening;
- E05's dawn ending and E06's early-morning opening;
- E06's end and the E07 morning opening;
- E08's morning ending and E09's morning opening;
- E09's night ending and E10's dawn opening.

The pressure-test reference remains a relative timeline item; exact calendar dates and lunar phase remain undecided.

### Retained invariant — Brannock custody as a persistent state
Keep BRANNOCK_ESCAPED and BRANNOCK_CAPTURED separate in every future episode. E05 now establishes formal authority custody on the non-escape branches; E09 must preserve it unless a documented later event changes custody. E10 must never stage a captured Brannock physically.

### Completed — Chapter 2 state-consumption table
Created `../CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md`, mapping mandatory ending states and the Chapter 1 persistent registry to Chapter 2 first-use requirements. This is a handoff contract, not a Chapter 2 script.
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

### Retained requirements — State registry hygiene
- CONTRACTOR_ESCAPED is currently true in every E07 route. It is valid as a warning state but does not branch; consider replacing it with an additional CONTRACTOR_IDENTITY_KNOWN flag if a later episode needs to distinguish evidence quality.
- CROWD_PANIC, DIAGRAM_CORRECT, SIGNAL_DECODED, PHOTON_LESSON_DONE, COLD_CHAIN_LESSON_DONE, and TRACKER_DECODED should be retained as learning/scene states, but should not acquire new story consequences unless those are explicitly authored.
- Keep all booleans explicitly initialized and all enums constrained to their declared values.
- Avoid adding duplicate flags for the same fact. In particular, do not use BRANNOCK_ESCAPED as a substitute for custody, location, or network activity.

### Completed baseline — Character and location bible
The new timeline/location bible records known roles, presence constraints, location relationships, and unresolved map data. Exact supporting-character appearance/voice sheets and numeric travel times remain TBD where the scripts do not establish them.

### Retained requirements — Learning design
Maintain a consistent learning loop in each episode:
1. short narrative explanation;
2. accessible interactive demonstration;
3. feedback and retry without punitive story failure;
4. a short codex recap;
5. a clear statement of what the player learned.

Keep real medical, electrical, biological, and dam-safety decisions with qualified professionals. Player-facing technical puzzles should remain conceptual and fictional.

### Completed — Platform scope reconciliation
Root project documents and the project descriptor consistently define Windows PC and Android as current targets. Episode headers are being normalized to those targets. iOS is outside current scope. Technical implementation and device validation remain unverified.

### Existing standards — Audio, visual, and localization
The repository already contains cinematic, spatial-audio, voice/performance, and world-art standards. These remain authoritative; episode-specific notes must not contradict them. Numeric mastering and device budgets remain subject to later measurement.

## 4. Blocking canon decision

The root Game Design defines the Vespera Bay campaign and the four-chapter arc The Leak / The Disclosure / Street Diplomacy / The Accord. The ten-episode story package is Chapter 1: Sahara in Tasila and ends by naming Chapter 2: The Green Engine. Their relationship is not established. `docs/CANON_DECISION_REGISTER.md` records this as a blocking story-owner decision and preserves both packages without a silent retcon.

## 5. Canon decision and review limitations

- [x] Relative Chapter 1 timeline and transition ledger created.
- [x] Character-presence and location baseline created; unknown map values are marked TBD.
- [x] Chapter 2 state-consumption contract created for all registered Chapter 1 flags.
- [x] Current Windows PC and Android scope reconciled across all ten episode headers.
- [x] Existing accessibility, audio, visual, voice, and cinematic standards identified as canonical.
- [x] Canonical campaign order approved and recorded: Chapter 1 — Sahara; Chapter 2 — The Green Engine; Chapter 3 — Street Diplomacy; Chapter 4 — The Accord.\n- [x] Vespera Bay is retained as a major setting in the later campaign; The Leak and The Disclosure are redistributed as story arcs across Chapters 2–3.

This remains a documentation-only review. No build, test, playthrough, QA, profiling, or store validation was performed. No paid services were used.
