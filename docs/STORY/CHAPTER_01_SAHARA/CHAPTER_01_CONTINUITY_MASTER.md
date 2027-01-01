# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## Chapter Continuity Master

**Document version:** 1.4  
**Status:** Consolidated through Episode 10 after the Chapter 1 continuity revision.  
**Scope:** Canonical character availability, persistent story state, cross-episode dependencies, unresolved source gaps, and Chapter 2 handoff.

This document is the chapter-level reference for continuity. Episode scripts remain authoritative for scene staging and dialogue. If a script conflicts with this document, reconcile the discrepancy in the relevant episode and update this master; do not silently reinterpret a previously established player choice.

---

## 1. Repository coverage and source status

The following episode files were present in `docs/STORY/CHAPTER_01_SAHARA/` when this document was prepared:

- Episode 1 — `EPISODE_01_SILENT_TREMOR.md`
- Episode 2 — `EPISODE_02_THE_DAM_BREAK.md`
- Episode 3 — `EPISODE_03_BROTHERS_SHADOW.md`
- Episode 4 — `EPISODE_04_DESERT_CLINIC.md`
- Episode 5 — `EPISODE_05_SIGNAL_IN_THE_DUST.md`
- Episode 6 — `EPISODE_06_BIOWEAPON_TRADE.md`
- Episode 7 — `EPISODE_07_SOLAR_FIELD.md`
- Episode 8 — `EPISODE_08_COLD_CHAIN.md`
- Episode 9 — `EPISODE_09_THE_ENGINE_OF_MOTION.md`
- Episode 10 — `EPISODE_10_BENEATH_THE_DAM.md`

**Source status:** All ten episode files are present and numbered in sequence. This master reflects the current revisions to Episodes 1–10. The episode index is maintained in `00_EPISODE_ORDER.md`.

---

## 2. Canonical character and role continuity

### Rey Calder
The player character and central field investigator. His choices determine the team's approach, evidence quality, and relationships. He does not replace qualified professionals when a scene concerns medical care, laboratory governance, electrical systems, or dam safety.

### Elara Quinn
Infrastructure researcher and Rey's principal technical field partner. `ELARA_TRUST` changes dialogue tone and cooperation, not objective facts, safety permissions, or institutional authority. She coordinates the field team when Viktor is absent.

### Viktor Kane
Security lead and Dmitri's brother. His availability is determined by the mutually exclusive E03 route flags:
- `VIKTOR_LEADS=true`: available to accompany and help lead later field operations.
- `VIKTOR_SOLO=true`: absent from field operations; remote communication only where appropriate.
- These flags must never both be true.

Preserve `VIKTOR_TRUST` as a numeric score. E03 defines the threshold: 1 or higher means comparatively open; 0 or lower means guarded. Do not convert it into a separate binary flag.

### Dmitri Kane
Viktor's brother. E10 establishes that Dmitri is found alive, rescued, and transferred to the surface rescue team. Set `DMITRI_RESCUED=true`. E10 v1.1 sets `DMITRI_INJURED=false` on every ending branch. His reunion with Viktor occurs after the rescue; if Viktor chose the solo route, the reunion takes place at the clinic after he returns.

### Kenji Ashford
Remote signal and data support only. He remains off-site and must not enter field locations, restricted facilities, laboratories, the dam gallery, or the Anchor chamber.

### Hesketh Brannock
Ashen logistics and communications manager, not the ultimate leader of the organization. His physical presence is conditional; his network may remain active even when he is absent or in custody. Do not equate `BRANNOCK_ESCAPED` with proof that he is physically at a particular location.

### Dr. Amina Ouedraogo, Dr. Sofia Reinhardt, Nadir, Tariq Belkhir, Hamid Saleh
Retain the roles and conditional availability defined in their episode scripts. A witness's absence or unwillingness to testify is not proof of complicity. Tariq remains surface support in E10 if recruited; he does not enter the gallery.

### Seraphine, Thalen, Malachar, and the Sirani technology
Their identities, affiliations, and full intentions remain partially unresolved. Do not prematurely explain whether Seraphine and other anomalous figures share an identity or allegiance. E10 identifies the machine beneath the spillway as a Sirani machine called the Anchor by Brannock; this does not establish who controls it or reveal the ultimate Ashen leadership.

---

## 3. Persistent flag registry

All flags must use the exact spelling and value types shown here. Boolean flags must be explicitly initialized to false when their branch is not selected. Enumerated flags must always receive one valid value. Numeric counters must remain numeric.

### Episode 1 — Silent Tremor

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `ELARA_TRUST` | Numeric score | Relationship score. E02 and later episodes use it for dialogue/cooperation thresholds; do not replace with a boolean. |
| `VIKTOR_TRUST` | Numeric score | Relationship score. E03 uses >=1 for comparatively open and <=0 for guarded. |
| `ELARA_SUSPECT_SABOTAGE` | Boolean | True if Rey chooses the interpretation that someone built the seismic event. |
| `CIPHER_L1` | Boolean | True when the first cipher layer is solved. |
| `HARM_MODE` | Legacy enum: `nonlethal` only | Compatibility flag. E01 sets only `nonlethal`; there is no lethal route or weapon-use branch. |
| `OBSERVATION_DIRECTION` | Enum: `north`, `east` | E01 observation choice; E02 uses it for a non-blocking map/dialogue variation. |

### Episode 2 — The Dam Alert

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `TIMER_STOPPED` | Boolean | True when the unexplained alert is confirmed isolated by the site operator; false means the operator's monitored response remains active. E03 uses false only to make Elara tired and cautious, not injured. |
| `GATE_LOCKED` | Boolean | Whether the spillway gate was secured. |
| `DIAGRAM_CORRECT` | Integer count | Correct placements in the hydrostatic-pressure learning sequence. |
| `CROWD_PANIC` | Boolean | True only if optional crowd reassurance dialogue is skipped in E02; otherwise false. It does not cause injury or remove evacuation support. |
| `TEAM_TOGETHER` | Boolean | True if the team stays together during the decision sequence; false on the split-responsibility route. |
| `ELARA_TRUST`, `VIKTOR_TRUST` | Numeric scores, read only | Carried forward from E01. |

**E02 handoff:** E03 explicitly reads `TIMER_STOPPED`. `CROWD_PANIC` and `TEAM_TOGETHER` are preserved as episode states; no additional downstream consequence is currently assigned.

### Episode 3 — Brother's Shadow

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `HAMID_HELPED` | Boolean | Hamid agrees to help; later provides a limited local lead/public passage, not field-operational assistance. |
| `DMITRI_MEMORY` | Boolean | Hamid shares the specific recollection of Dmitri's final railway-district visit and unmanifested freight. |
| `YARD_FIGHT` | Boolean | Direct-confrontation narrative route label only; not a combat instruction or injury record. |
| `YARD_TALK` | Boolean | De-escalation narrative route. |
| `VIKTOR_LEADS` | Boolean | Viktor stays with the team and can lead later operations. |
| `VIKTOR_SOLO` | Boolean | Viktor leaves independently to pursue Dmitri's lead and is absent from field operations. |
| `DEPOT_KNOWN` | Boolean | True once the team identifies the abandoned railway depot as relevant. |
| `LOCO_MARKED` | Boolean | True when the three-line mark on locomotive No. 7 is documented. |
| `STEAM_LESSON_DONE` | Boolean | True when the locomotive learning sequence is completed. |
| `ELARA_TRUST`, `VIKTOR_TRUST`, `TIMER_STOPPED` | Existing values, read only | Preserve numeric relationship scores and the E02 alert-resolution flag. |

**Mutual exclusion:** Exactly one of `YARD_FIGHT` / `YARD_TALK` may be true when a route is selected. Exactly one of `VIKTOR_LEADS` / `VIKTOR_SOLO` may be true when Viktor's route is selected. If a choice has not yet been made, both may remain false; never set both true.

**E04 dependency:** E04 must read `YARD_FIGHT` and `VIKTOR_SOLO` when determining the supply-run roster. A direct-confrontation outcome removes the usual depot-contact route; Viktor's solo departure removes him from the initial roster. Also preserve `HAMID_HELPED` and `DMITRI_MEMORY` as distinct facts.

### Episode 4 — Desert Clinic

Canonical source: `EPISODE_04_DESERT_CLINIC.md`, version 1.4.

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `TRIAGE_CORRECT` | Integer: 0 or 1 | Whether the player correctly confirms Dr. Amina's stated assignment for the single IV line. Clinical decisions remain with medical staff. |
| `EAST_WELL_VISITED` | Boolean | Player chose to stop at the east well before following the records. |
| `SHORTCUT_FOUND` | Boolean | Kenji identified a shorter documented route from transport records. |
| `TRUCK_TRACKED` | Boolean | The team followed the documentary/visual route lead for the missing truck. |
| `COOLER_BROKEN` | Boolean | The shipment's cooling container was found damaged; this does not imply that the player handled compromised contents. |
| `INFORMANT_ALIVE` | Boolean availability flag | True means the E03 rail-yard contact is alive, safe, and willing to remain available. False means unavailable or unconfirmed, never proof of death. |
| `SAMIR_COOPERATION` | Integer: -1 to +2 | Interview cooperation score; evidence/empathy add 1, pressure subtracts 1. Clamp to the stated range. |
| `SAMIR_ARRESTED` | Boolean | True only when Samir is formally handed to local police. E06 uses this to determine whether clinic contacts remain available. |
| `WAREHOUSE_LEAD` | Boolean | True only when the warehouse location is established by Samir or independently verified records. E05/E06 consume it. |
| `IMMUNITY_LESSON_DONE` | Boolean | The player completes the passive-versus-active-immunity diagram. |
| `DISTRIBUTION` | Enum: `equal`, `priority` | Antiserum allocation policy; Chapter 2 reads the selected policy. |

**Roster precedence:** `VIKTOR_SOLO=true` removes Viktor from the field party and takes precedence over `VIKTOR_LEADS`. If Viktor is not present, Elara drives and Rey rides as passenger. Kenji remains remote in every branch. `YARD_FIGHT=true` makes the usual rail-yard contact unavailable; it is a direct-confrontation route label, not a lethal outcome. `YARD_TALK=true` may enable the contact branch only when `YARD_FIGHT=false`.

**Flag independence:** `SAMIR_ARRESTED` and `WAREHOUSE_LEAD` are independent. A warehouse lead may be established from records even if Samir is arrested or refuses to cooperate. `INFORMANT_ALIVE=false` means unavailable/unconfirmed, not dead.

### Episode 5 — Signal in the Dust

Canonical source: `EPISODE_05_SIGNAL_IN_THE_DUST.md`, version 1.2.

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `YARD_OUTCOME` | Enum: `direct`, `talk`, `none` | Derived from E03's mutually exclusive `YARD_FIGHT` / `YARD_TALK`; the legacy `lethal` value is invalid. |
| `INFORMANT_COOPERATES` | Boolean | True only when the available E04 informant supplies the optional access lead. Defaults false. |
| `SIGNAL_DECODED` | Boolean | True after the Morse learning sequence is completed. |
| `ROUTE` | Enum: `road`, `well` | Always set by the E05 route choice. |
| `WELL_MARK_FOUND` | Boolean | True only when the well route documents the three-line mark. E09 may use it as a second source. |
| `PRESSURE_TEST_KNOWN` | Boolean | True only when Brannock or independently verified records disclose the planned dam pressure test. The information is initially an unverified lead. E10 reads it. |
| `BRANNOCK_ESCAPED` | Boolean | True only on the E05 escape branch. False means he did not escape during E05; it is not interpreted alone as custody. E06–E10 read it. |
| `BRANNOCK_CAPTURED` | Boolean | E05 sets true when local authorities formally accept custody on either non-escape branch; false on the escape branch. E09 preserves this incoming custody state and E10 prevents a captured Brannock from appearing physically. |
| `NETWORK_ACTION` | Enum: `warn`, `false_order`, `shutdown` | Final communications choice. The false order is addressed to Ashen only; authorities retain the original evidence. |

**Continuity rules:** `VIKTOR_SOLO=true` means Viktor is absent from the E05 field team; Elara coordinates the approach. Kenji remains remote. `INFORMANT_ALIVE` and `WAREHOUSE_LEAD` are independent. `BRANNOCK_ESCAPED=false` does not imply capture or custody. Brannock's statement about Dmitri is an unverified lead until corroborated. The legacy `YARD_OUTCOME=lethal` is not accepted; E03's `YARD_FIGHT` is a direct-confrontation route label, not a casualty state.

### Episode 6 — Bioweapon Trade

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `CONSENT_RECORDS_FOUND` | Boolean | Evidence that required research authorization/consent documentation was bypassed. |
| `FREEZER_SEALED` | Boolean | Authorized personnel confirm the storage area was secured and recorded. |
| `HADDAD_STANCE` | Enum: `ethics`, `deal`, `pressure` | Haddad's position in the investigation. |
| `BUYER_NAMED` | Boolean | True only if Haddad explicitly identifies the intermediary. |
| `CONTAINMENT_CHOICE` | Enum: `secure`, `destroy`, `take` | Institutional custody/evidence-policy choice only. `take` is improper custody; it does not mean the player handles contents. |
| `REINHARDT_ALLY` | Boolean | True if Reinhardt agrees to cooperate. False does not make her an enemy. |
| `CASE_ROUTE` | Enum: `official`, `independent`, `silent` | Determines the investigation's institutional support and evidence route. |
| `VIKTOR_SOLO`, `VIKTOR_LEADS`, `BRANNOCK_ESCAPED` | Existing values, read only | Preserve prior state and precedence. |

**Downstream reads:** E07 reads `CASE_ROUTE), `BRANNOCK_ESCAPED), and Viktor availability. E09 reads `CONTAINMENT_CHOICE`. Chapter 2 must read `CASE_ROUTE` and `REINHARDT_ALLY`.

**Branch requirements:** `CASE_ROUTE` and `CONTAINMENT_CHOICE` must always receive valid enum values. `BUYER_NAMED` is true only after explicit identification by Haddad. `FREEZER_SEALED` is set only after authorized confirmation.

### Episode 7 — Solar Field

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `SANDLINE_LINK` | Enum: `confirmed`, `unconfirmed` | Confirmed only with documented visible mark or independent corroboration. E08 reads it. |
| `NADIR_TESTIFIES` | Boolean | True only after Nadir is safe, able, and agrees to provide a formal statement. E09/E10 read it. |
| `FEED_SOURCE` | Enum: `town`, `split`, `lockdown` | Power-distribution outcome. E08 and Chapter 2 read it. |
| `CONTRACTOR_ESCAPED` | Boolean | True in all current E07 routes because the contractors leave before formal identification; evidence quality varies by route. E08 uses it as a logistics warning. |
| `ROW_14_SABOTAGED` | Boolean | True only when the documented evidence confirms deliberate removal of Row 14 from service. |
| `PHOTON_LESSON_DONE` | Boolean | True when the photovoltaic learning sequence is completed. |
| `VIKTOR_SOLO`, `VIKTOR_LEADS`, `CASE_ROUTE`, `REINHARDT_ALLY`, `BRANNOCK_ESCAPED` | Existing values, read only | Preserve original meanings and evidence limits. |

**Evidence rules:** An unconfirmed Sandline link remains a lead, not a proven fact. Nadir's silence is not evidence of complicity. Nadir's testimony strengthens attribution but never determines whether residents receive safety warnings.

### Episode 8 — Cold Chain

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `FRIDGE_RESTORED` | Boolean | True only after an authorized technician confirms stable storage or a verified backup unit is in service. |
| `COLD_CHAIN_LESSON_DONE` | Boolean | True after the cooling-cycle learning sequence. |
| `TRACKER_DECODED` | Boolean | True after the route-record puzzle; does not determine whether other documentary evidence exists. |
| `DEPOT_RAID` | Boolean | Compatibility name only; true means the team prevents an unauthorized dispatch. It does not imply a violent raid. |
| `DRIVER_CHOICE` | Enum: `arrest`, `recruit`, `release` | Tariq's route; must be set on every branch. E09/E10 read it. |
| `COLD_STOCK_SAVED` | Integer count | Number of units with complete records showing storage remained within the product-specific approved range. E09 reads it; 5 or more unlocks the documented surplus exchange proposal. |
| `WAREHOUSE_9_ROUTE` | Boolean | True only if a depot record explicitly names Port Warehouse 9. E09 reads it. |
| `SANDLINE_LINK`, `FEED_SOURCE`, `VIKTOR_SOLO`, `VIKTOR_LEADS` | Existing values, read only | Preserve original meanings. |

**E09 handoff:** A recruited Tariq may provide limited support from a marked safe area. Do not infer that cooperation proves Brannock's command structure. Unknown temperature history is not counted as safe stock.

### Episode 9 — The Engine of Motion

| Flag | Type / values | Meaning and downstream use |
|---|---|---|
| `PUMP_2_REPAIRED` | Boolean | True after successful protected diagnostic sequence and accepted system restart. E10 reads it; it does not by itself make the dam safe. |
| `SAFEHOUSE_MAP` | Boolean | True when the player examines and records the safehouse map. Supports the finale's evidence package. |
| `BRANNOCK_CAPTURED` | Boolean | Must be explicitly set on every E09 branch. True means Brannock is in custody and cannot physically appear in E10. |
| `SECOND_MOTOR_KNOWN` | Boolean | True only if the interrogation branch reveals the concealed second motor. E10 reads it. |
| `TRACKER_PLANTED` | Boolean | Legacy name for an established, non-invasive route lead; true only on the release-and-follow branch. E10 treats it as a map lead, not a live tracking feed or a planted device. |
| `WATER_PRICING` | Enum: `free`, `fair`, `company` | Water-distribution policy choice; carries into Chapter 2. |
| `MOTOR_LESSON_DONE` | Boolean | True after the conceptual motor lesson. |

**E09 input flags:** `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `WELL_MARK_FOUND`, `COLD_STOCK_SAVED`, `BRANNOCK_ESCAPED`, `BRANNOCK_CAPTURED` (carried from E05 if true), `FEED_SOURCE`, `HAMID_HELPED`, `ELARA_TRUST`, `VIKTOR_LEADS`, `VIKTOR_SOLO`, `NADIR_TESTIFIES`, and `CONTAINMENT_CHOICE` where referenced by the episode.

**Brannock precedence:**
1. If `BRANNOCK_CAPTURED=true`, he is in custody and must not appear physically in E10.
2. If `BRANNOCK_CAPTURED=false`, `BRANNOCK_ESCAPED=true`, and `TRACKER_PLANTED=true`, he may appear in E10 because the E09 route establishes the lead toward the dam.
3. If `BRANNOCK_ESCAPED=false`, do not assume he is present. Use records/intermediary evidence unless the source explicitly establishes another location.
4. `BRANNOCK_CAPTURED=false` does not itself mean `BRANNOCK_ESCAPED=true`.
5. If Brannock is absent in E09, preserve the incoming custody value. Set `BRANNOCK_CAPTURED=false` only if the story establishes that he is not in custody.

**Other E09 rules:** `SECOND_MOTOR_KNOWN` and `TRACKER_PLANTED` default false unless their exact branches occur. A failed pursuit does not create either flag. The company water contract remains subject to authority approval and conflict-of-interest review.

### Episode 10 — Beneath the Dam

| Flag | Type / values | Meaning / final state |
|---|---|---|
| `BARRIER_DELAY` | Boolean | True if entry is delayed pending duty-supervisor review. Access remains authorized; no unauthorized entry route. |
| `GALLERY_DRAIN_RESTORED` | Boolean | True only after the authority confirms drainage is restored to the target operating range. |
| `DMITRI_RESCUED` | Boolean: always true | Dmitri is found and transferred to the rescue team in every E10 branch. |
| `DMITRI_INJURED` | Boolean: always false | E10 v1.1 explicitly sets false on every ending branch; the Anchor outcome does not retroactively injure him. |
| `ANCHOR_STATE` | Enum: `shutdown`, `controlled`, `seraphine_path` | Exactly one final Anchor decision. |
| `CHAPTER_1_OUTCOME` | Enum: `stable`, `partial`, `flooded` | Exactly one final chapter outcome, determined by Anchor choice and gallery status. |

**E10 input flags:** `PRESSURE_TEST_KNOWN`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `VIKTOR_LEADS`, `VIKTOR_SOLO`, `NADIR_TESTIFIES`, `PUMP_2_REPAIRED`, `DRIVER_CHOICE`, `BRANNOCK_CAPTURED`, `BRANNOCK_ESCAPED`, and `ELARA_TRUST`.

**Outcome matrix:**

| Anchor choice | Gallery restored | Chapter outcome | Canonical interpretation |
|---|---:|---|---|
| `shutdown` | true | `stable` | Anchor shut down; ordinary dam systems monitored by the authority. |
| `shutdown` | false | `partial` | Emergency monitoring continues while the authority completes repairs. |
| `controlled` | true | `partial` | Anchor remains dormant under observation; dam stable under restrictions. |
| `controlled` | false | `flooded` | Lower service areas flood; controlled evacuation begins. The main dam does not collapse. |
| `seraphine_path` | true and Seraphine trusted | `stable` | Seraphine transfers the Anchor into a sealed transit field; ordinary dam systems are isolated. |
| `seraphine_path` | false trust or gallery not restored | `partial` | Transfer is declined or constrained; Anchor remains under monitored containment. |

**Final invariants:**
- Dmitri is rescued and transferred before the final choice; `DMITRI_RESCUED=true` and `DMITRI_INJURED=false`.
- `ANCHOR_STATE` receives exactly one valid enum value.
- `CHAPTER_1_OUTCOME` receives exactly one valid enum value.
- Nadir's testimony strengthens the investigation but never controls evacuation rights or public safety warnings.
- A captured Brannock cannot appear in the chamber.
- The duty engineer and qualified dam team retain responsibility for technical decisions and physical restoration.

---

## 4. Cross-episode dependency map

| Producer | State | Consumer(s) | Required continuity |
|---|---|---|---|
| E01 | `ELARA_TRUST`, `VIKTOR_TRUST` | E02, E03, E09, E10 | Preserve numeric values and thresholds. |
| E01 | `ELARA_SUSPECT_SABOTAGE`, `CIPHER_L1`, `HARM_MODE` | Later chapter systems as applicable | Preserve; downstream use requires explicit definition before reuse. |
| E02 | `TIMER_STOPPED` | E03 | False means Elara is tired/cautious, not injured. |
| E02 | `GATE_LOCKED`, `DIAGRAM_CORRECT`, `CROWD_PANIC`, `TEAM_TOGETHER` | Chapter continuity | Preserve exact state; later consequences not fully assigned in available scripts. |
| E03 | `HAMID_HELPED`, `DMITRI_MEMORY` | E09 and later narrative | Distinguish local assistance from personal recollection. |
| E03 | `YARD_FIGHT`, `YARD_TALK`, `VIKTOR_SOLO`, `VIKTOR_LEADS` | E04, E06–E10 | Respect mutual exclusion and roster availability. |
| E04 | `INFORMANT_ALIVE`, `WAREHOUSE_LEAD` | E05 | Contact availability and warehouse-location knowledge are separate states; false informant availability does not imply death. |
| E05 | `BRANNOCK_ESCAPED`, `PRESSURE_TEST_KNOWN`, `NETWORK_ACTION`, `ROUTE`, `WELL_MARK_FOUND` | E06–E10, E09 | Preserve explicit E05 branch conditions; false escape state is not custody. |
| E06 | `CASE_ROUTE`, `REINHARDT_ALLY`, `CONTAINMENT_CHOICE` | E07, Chapter 2, E09 | Preserve exact enum values and evidence/custody implications. |
| E07 | `SANDLINE_LINK`, `FEED_SOURCE` | E08, Chapter 2 | Confirmed evidence vs unconfirmed lead; exact feed enum. |
| E07 | `NADIR_TESTIFIES` | E09, E10 | True only after explicit agreement to testify. |
| E07 | `CONTRACTOR_ESCAPED` | E08 | Exact E07 definition needs confirmation in full scene source. |
| E08 | `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `COLD_STOCK_SAVED` | E09, E10 | Exact enum, documentary route proof, numeric verified count. |
| E09 | `PUMP_2_REPAIRED`, `WATER_PRICING` | E10, Chapter 2 | Service improvement is not equivalent to dam safety; preserve policy outcome. |
| E09 | `BRANNOCK_CAPTURED`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `SAFEHOUSE_MAP` | E10 | Apply Brannock custody precedence; route lead is not live tracking. |
| E10 | `ANCHOR_STATE`, `CHAPTER_1_OUTCOME`, `DMITRI_RESCUED`, `DMITRI_INJURED` | Chapter 2 | These are mandatory chapter-end handoff states. |
| E10 | `NADIR_TESTIFIES`, `BRANNOCK_CAPTURED`, `PUMP_2_REPAIRED`, `WATER_PRICING` | Chapter 2 | Evidence, custody, water-service and policy context. |

---

## 5. Chapter 1 end-state handoff to Chapter 2: The Green Engine

The Chapter 2 opening must read the following states where relevant and must not reset them without an explicit story reason:

### Mandatory ending state
- `ANCHOR_STATE`
- `CHAPTER_1_OUTCOME`
- `DMITRI_RESCUED`
- `DMITRI_INJURED`

### Investigation and antagonist state
- `BRANNOCK_CAPTURED`
- `BRANNOCK_ESCAPED`
- `SAFEHOUSE_MAP`
- `CASE_ROUTE`
- `REINHARDT_ALLY`
- `NADIR_TESTIFIES`
- `CONTAINMENT_CHOICE`
- `BUYER_NAMED`
- `CONSENT_RECORDS_FOUND`

### Infrastructure and public-service state
- `PUMP_2_REPAIRED`
- `WATER_PRICING`
- `FEED_SOURCE`
- `GALLERY_DRAIN_RESTORED`
- `PRESSURE_TEST_KNOWN`

### Character and route state
- `VIKTOR_LEADS`
- `VIKTOR_SOLO`
- `VIKTOR_TRUST`
- `ELARA_TRUST`
- `HAMID_HELPED`
- `DMITRI_MEMORY`
- `DRIVER_CHOICE`
- `SECOND_MOTOR_KNOWN`
- `TRACKER_PLANTED`

The Chapter 2 opening should reflect the consequences of `CHAPTER_1_OUTCOME` without erasing the larger mystery. A `flooded` result means lower service areas flooded and a controlled evacuation began; it does not mean the main dam collapsed. A `partial` result means restrictions, monitoring, or unresolved repairs remain. A `stable` result does not mean the Anchor or Ashen threat has been fully explained.

---

## 6. Canonical writing and continuity constraints

1. Keep Kenji remote-only.
2. Keep Brannock as a logistics/communications manager; do not reveal the ultimate Ashen leadership prematurely.
3. Do not make an absent character appear physically without an explicit route/state reason.
4. Do not treat an unconfirmed lead as proven evidence.
5. Do not treat a witness's silence as proof of guilt.
6. Do not let evidence strength determine residents' access to safety warnings or evacuation.
7. Keep qualified authorities responsible for medical, laboratory, electrical, and dam-safety operations. Player interaction should remain documentary, interpretive, or abstract.
8. Preserve the distinct identities and unresolved affiliations of Seraphine, Thalen, Malachar, and the Sirani technology. Do not collapse them into one identity without a deliberate canon decision.
9. Keep the Anchor's purpose and the wider Ashen hierarchy partially concealed at the end of Chapter 1.
10. All episode scripts, filenames, source, documentation, and commit messages remain in English.

---

## 7. Open continuity tasks (do not silently resolve)

1. Maintain E05's `NETWORK_ACTION`, `ROUTE`, `WELL_MARK_FOUND`, and Brannock custody/escape definitions in all downstream revisions.
2. Preserve the confirmed E01 `OBSERVATION_DIRECTION` and E03 `DEPOT_KNOWN` setting points; do not rename these flags.
3. Keep the current E07 definition of `CONTRACTOR_ESCAPED` consistent if Scene 2 is revised.
4. Preserve the distinction between `BRANNOCK_ESCAPED` and `BRANNOCK_CAPTURED` in every future episode.
5. Keep the educational interfaces conceptual and non-operational; technical work remains with qualified personnel.
6. The Chapter 2 state-consumption table now exists at `../CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md`; update it whenever a Chapter 1 state or Chapter 2 consumer changes.
7. The canonical timeline/location bible now exists at `CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md`. Exact dates, map scale, and travel durations remain intentionally TBD.
8. The Sahara/Tasila and Vespera Bay relationship is resolved by `docs/CANON_DECISION_REGISTER.md`: Sahara is Chapter 1, Vespera Bay enters in the later campaign, and every character's first appearance, knowledge, and travel must be authored rather than assumed.

**Change control:** Update this document whenever an episode's persistent flags, character availability, or ending consequences change. Never alter an established flag's type or meaning without updating every producer and consumer.
