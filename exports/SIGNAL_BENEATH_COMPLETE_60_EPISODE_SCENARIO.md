# SIGNAL BENEATH — COMPLETE 60-EPISODE SCENARIO

**Consolidated export from the private project repository.**

**Campaign:** 60 episodes across four chapters. **Platforms:** Windows PC and Android. **Engine baseline:** Unreal Engine 5.5.

This export preserves the source documents as authored; it does not rewrite, normalize, or replace the repository canon. Source paths are marked before each document.

## Contents

### Canonical narrative references
- docs/STORY/CAMPAIGN_STATE_REGISTRY.md
- docs/STORY/WORLD_LOCATION_AND_TRAVEL_CONTINUITY_BIBLE.md
- docs/STORY/GLOBAL_DIPLOMATIC_REPRESENTATION_AND_FACTION_NEUTRALITY_STANDARD.md
- docs/STORY/CHAPTER_01_SAHARA/00_EPISODE_ORDER.md
- docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_CONTINUITY_MASTER.md
- docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md
- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_MASTER_STORY_OUTLINE.md
- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md

### Episode scripts
- Chapter 1: Episodes 1–10
- Chapter 2: Episodes 11–20
- Chapter 3: Episodes 21–35
- Chapter 4: Episodes 36–60

---


# CANONICAL REFERENCE: docs/STORY/CAMPAIGN_STATE_REGISTRY.md

# SIGNAL BENEATH — Campaign State Registry

**Status:** Canonical state-key index for the authored campaign.  
**Version:** 1.0  
**Scope:** Chapters 1–4, Episodes 1–60.  
**Purpose:** Prevent state resets, contradictory branch outcomes, duplicate keys, and narrative decisions that cannot be carried safely between episodes.

This registry is an index and cross-chapter contract. The episode script named in each section remains the detailed owner of its local field definitions, allowed enum values, defaults, and scene-level write conditions. A state key must not be redefined differently in another document.

## 1. Source-of-truth hierarchy

1. **Chapter 1:** `docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_CONTINUITY_MASTER.md` is authoritative for Chapter 1 persistent state, route compatibility, and continuity.
2. **Chapter 2 handoff:** `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md` defines how Chapter 2 consumes Chapter 1 state. It does not replace the Chapter 1 master.
3. **Chapter 2 new state:** Episode scripts 11–20 own their new episode-specific state writes.
4. **Chapter 3 state:** Episode scripts 21–35 own their state writes and handoffs.
5. **Chapter 4 state:** Episode scripts 36–60 own their state writes and handoffs, subject to the campaign-wide diplomatic standard and the branch rules in Section 6.
6. **Campaign canon:** `docs/CANON_DECISION_REGISTER.md`, `docs/STORY/CAMPAIGN_EPISODES_11-60_MASTER_ROADMAP.md`, and `docs/STORY/GLOBAL_DIPLOMATIC_REPRESENTATION_AND_FACTION_NEUTRALITY_STANDARD.md` define immutable narrative constraints. If a state proposal conflicts with canon, canon wins and the episode must be revised.

## 2. Global state rules

- Chapter transitions never reset prior chapter state.
- Every new state receives an explicit initial/default value on every route. Do not leave a flag undefined because an optional scene was skipped.
- Boolean false, unknown, withheld, declined, and not applicable are different meanings. Do not substitute one for another.
- A state may be written only when its documented condition is met. A player learning result is not automatically evidence of a real-world fact.
- A source's consent and privacy status travel with the evidence. A record cannot become public merely because a later episode reads it.
- Numeric relationship or trust values retain their documented range. Do not silently convert them to booleans.
- Enums are case-sensitive and must use only the values declared by their owning episode.
- A downstream episode may read an earlier state but may not silently reinterpret it. Any intentional migration must be documented here and in the source contract.
- Preserve evidence provenance: observed, documented, attributed, corroborated, and confirmed are not interchangeable.

## 3. Campaign invariants carried from Chapter 1

The following Chapter 1 meanings remain authoritative in all later episodes:

- `CHAPTER_1_OUTCOME`: `stable | partial | flooded`. The dam remains standing in every outcome. `flooded` means lower service areas flooded under controlled evacuation, not dam collapse.
- `ANCHOR_STATE`: preserve the exact Chapter 1 value and access restrictions. Later characters do not gain unexplained access or knowledge.
- `DMITRI_RESCUED`: remains true at the Chapter 1 handoff.
- `DMITRI_INJURED`: false at the Chapter 1 handoff; do not invent an earlier injury.
- `BRANNOCK_CAPTURED` and `BRANNOCK_ESCAPED`: independent facts. Never infer escape from custody or custody from escape.
- `VIKTOR_LEADS` and `VIKTOR_SOLO`: mutually exclusive roster states; they determine who is physically present.
- `KENJI`: remote support only throughout the campaign. He does not enter field locations, drive, fight, or accompany a field team.
- Chapter 1 choices, evidence provenance, and route flags are preserved. A later episode may add new consequences but cannot overwrite the earlier event.

For the full Chapter 1 schema, use the Chapter 1 Continuity Master and the Chapter 2 State Consumption Contract rather than duplicating the complete Chapter 1 field list here.

## 4. Chapter 2 — THE GREEN ENGINE (Episodes 11–20)

### E11 — LOST CITY GATE

**Writer:** `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_11_LOST_CITY_GATE.md`

New state keys:
- `PUQUIO_SURVEYED`
- `HUM_62HZ_LOGGED`
- `SLOPE_LESSON_DONE`
- `GATE_OPENED`
- `GATE_RINGS`
- `GATEKEEPER_MET`

The script defines the exact types, set conditions, and downstream use. Chapter 1 roster, dam, Dmitri, Brannock, and evidence states remain read-only carry-forward inputs unless a later episode explicitly writes a new event.

### E12 — GREEN POISON

**Writer:** `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_12_GREEN_POISON.md`

New state keys:
- `PLANTS_NAMED`
- `CHANNEL_CONTAMINATED`
- `BARGE_STOPPED`
- `VAULT_CHOICE`
- `GARDEN_ALLY`
- `CONTAMINATION_EVIDENCE`

Qualified local staff control sampling and containment. The player's evidence choices affect provenance and later claims, not the basic safety response.

### E13 — THE SECOND MOTOR

**Writer:** `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_13_THE_SECOND_MOTOR.md`

New state keys:
- `STATION_TRUST`
- `RESONANCE_LESSON_DONE`
- `SECOND_MOTOR_LOCATED`
- `ARCHIVE_COPY`
- `SECOND_UNIT_STATUS`
- `STATION_REPORT_SENT`

The script defines the integer range, enums, defaults, and downstream consumers. The player never operates or alters real station equipment.

### E14 — A QUIET FREQUENCY

**Writer:** `docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_14_A_QUIET_FREQUENCY.md`

New state keys:
- `LIMA_RECORDS_MATCHED`
- `SIGNAL_SOURCE_CONFIDENCE`
- `RELAY_AMENDMENT_FOUND`
- `LIMA_DISCLOSURE`
- `MARA_BRIEFED`

`SIGNAL_SOURCE_CONFIDENCE` describes pattern confidence only; it never confirms source identity.

### E15–E20 — CH2-prefixed state ownership

| Writer | State keys |
|---|---|
| E15 — `EPISODE_15_TERMS_OF_RECOVERY.md` | `CH2_E15_RECOVERY_RESPONSE`, `CH2_E15_DATA_ACCESS_SCOPE`, `CH2_E15_COMMUNITY_TRUST`, `CH2_E15_CONSORTIUM_CHANNEL`, `CH2_E15_EVIDENCE_PACKET` |
| E16 — `EPISODE_16_THE_COST_OF_GREEN.md` | `CH2_E16_SERVICE_DATA_QUALITY`, `CH2_E16_COMMUNITY_IMPACT_LOG`, `CH2_E16_PUBLIC_STATEMENT`, `CH2_E16_UTILITY_COOPERATION`, `CH2_E16_SIGNAL_LINK_STATUS` |
| E17 — `EPISODE_17_THE_WITNESS_PROBLEM.md` | `CH2_E17_SOURCE_STATUS`, `CH2_E17_WITNESS_CONSENT`, `CH2_E17_PUBLICATION_DECISION`, `CH2_E17_SOURCE_SAFETY`, `CH2_E17_ARCHIVE_LEAD` |
| E18 — `EPISODE_18_COASTAL_TRANSFER.md` | `CH2_E18_TRANSFER_RECORD_STATUS`, `CH2_E18_TERMINAL_ACCESS`, `CH2_E18_JUNO_TRUST`, `CH2_E18_VESPERA_LEAD`, `CH2_E18_CARGO_CONTENTS` |
| E19 — `EPISODE_19_A_FACE_IN_THE_CROWD.md` | `CH2_E19_JUNO_TRUST`, `CH2_E19_HARBOR_RECORD_STATUS`, `CH2_E19_WITNESS_ACCOUNT`, `CH2_E19_DISTANT_FIGURE`, `CH2_E19_VAEL_TRACE` |
| E20 — `EPISODE_20_SIGNAL_BENEATH_THE_CITY.md` | `CH2_E20_VAEL_MET`, `CH2_E20_FIRST_CONTACT_RECORD`, `CH2_E20_SIGNAL_ORIGIN_STATUS`, `CH2_E20_PUBLIC_DISCLOSURE`, `CH2_E20_VAEL_TRUST`, `CH2_E20_CHAPTER2_COMPLETE` |

Each episode script is the authoritative source for allowed values, defaults, read dependencies, and write conditions. Do not infer a confirmed signal origin from a learning flag or a single witness account.

## 5. Chapter 3 — STREET DIPLOMACY (Episodes 21–35)

State keys are owned by the episode that writes them. The following index records the canonical writer and state names; detailed values remain in the named script.

| Writer | State keys |
|---|---|
| E21 — `EPISODE_21_TERMS_OF_CONTACT.md` | `CH3_E21_CONTACT_PROTOCOL`, `CH3_E21_PARTICIPANT_SCOPE`, `CH3_E21_RECORDING_RULE`, `CH3_E21_VAEL_BOUNDARIES`, `CH3_E21_PUBLIC_CLAIM` |
| E22 — `EPISODE_22_THE_MECHANICS_MAP.md` | `CH3_E22_MAP_RECONCILIATION`, `CH3_E22_JUNO_AGENCY`, `CH3_E22_WORKER_TESTIMONY`, `CH3_E22_PUBLIC_MAP_UPDATE`, `CH3_E22_HARBOR_ROUTE_LEAD` |
| E23 — `EPISODE_23_THE_PAPER_HARBOR.md` | `CH3_E23_PROPERTY_CHAIN`, `CH3_E23_CONTRACTOR_OVERLAP`, `CH3_E23_MISSING_ATTACHMENT`, `CH3_E23_PUBLIC_CLARIFICATION_REQUEST`, `CH3_E23_JUNO_DEPOT_MEMORY` |
| E24 — `EPISODE_24_THE_PUBLIC_HEARING.md` | `CH3_E24_HEARING_CONDUCT`, `CH3_E24_PUBLIC_RECORD`, `CH3_E24_ACTION_LIST`, `CH3_E24_FOLLOWUP_DATE_SET`, `CH3_E24_NEIGHBOR_TRUST` |
| E25 — `EPISODE_25_THE_RESPONSE_WINDOW.md` | `CH3_E25_ATTACHMENT_STATUS`, `CH3_E25_SERVICE_OWNER_PUBLISHED`, `CH3_E25_REPAIR_STATUS`, `CH3_E25_PUBLIC_LANGUAGE`, `CH3_E25_NEIGHBOR_CONFIDENCE`, `CH3_E25_HARBOR_ARC_CLOSED` |
| E26 — `EPISODE_26_THE_NEUTRAL_WITNESS.md` | `CH3_E26_OBSERVER`, `CH3_E26_CONFLICT_DISCLOSURE`, `CH3_E26_OBSERVATION_SCOPE`, `CH3_E26_VAEL_ACCEPTS_REVIEW`, `CH3_E26_TEAM_CREDIBILITY` |
| E27 — `EPISODE_27_THE_CONTACT_CHARTER.md` | `CH3_E27_CHARTER_STATUS`, `CH3_E27_CORE_GUARANTEES`, `CH3_E27_OVERSIGHT_MODEL`, `CH3_E27_NONCONSENT_RULE`, `CH3_E27_PUBLIC_SUMMARY`, `CH3_E27_VAEL_PARTICIPATION` |
| E28 — `EPISODE_28_THE_SECURITY_EXCEPTION.md` | `CH3_E28_EXCEPTION_RULE`, `CH3_E28_INDEPENDENT_AUTHORIZATION`, `CH3_E28_PUBLIC_REVIEW_LOG`, `CH3_E28_INVITATION_SOURCE`, `CH3_E28_TEAM_UNITY` |
| E29 — `EPISODE_29_THE_NAME_WE_PROTECT.md` | `CH3_E29_SOURCE_PROTECTION`, `CH3_E29_ACCOUNT_STATUS`, `CH3_E29_DATA_MINIMIZATION`, `CH3_E29_PUBLICATION_STATUS`, `CH3_E29_WITNESS_TRUST` |
| E30 — `EPISODE_30_THE_SECOND_ACCOUNT.md` | `CH3_E30_SOURCE_INDEPENDENCE`, `CH3_E30_ROOM_RESERVATION`, `CH3_E30_MEETING_IDENTITY`, `CH3_E30_PHRASE_SPECIFICITY`, `CH3_E30_ACCOUNT_STATUS`, `CH3_E30_EVIDENCE_DISCIPLINE` |
| E31 — `EPISODE_31_THE_HARBOR_WITNESS.md` | `CH3_E31_TOMAS_CONSENT`, `CH3_E31_HARBOR_LOG`, `CH3_E31_EVENT_SCOPE`, `CH3_E31_IDENTITY_CONFIDENCE`, `CH3_E31_PUBLICATION` |
| E32 — `EPISODE_32_THE_SABALAN_ARCHIVE.md` | `CH3_E32_ARCHIVE_ACCESS`, `CH3_E32_RECORD_AGE`, `CH3_E32_SIGNAL_LAYER`, `CH3_E32_GEOLOGY_CONTEXT`, `CH3_E32_CAUSE_CLAIM` |
| E33 — `EPISODE_33_SHIRVANS_ECHO.md` | `CH3_E33_ACOUSTIC_CONTROLS`, `CH3_E33_SECOND_LAYER`, `CH3_E33_SIRANI_CONTACT`, `CH3_E33_CIVILIZATION_STATUS`, `CH3_E33_INTERPRETATION` |
| E34 — `EPISODE_34_THE_FOURTH_INVITATION.md` | `CH3_E34_ARDABIL_EVIDENCE_PROTOCOL`, `CH3_E34_RESEARCH_PARTICIPANT_SUPPORT`, `CH3_E34_INDEPENDENT_REVIEW`, `CH3_E34_SUMMIT_INVITATION`, `CH3_E34_SIRANI_STATUS` |
| E35 — `EPISODE_35_THE_CITY_LISTENS.md` | `CH3_DISCLOSURE_LEVEL`, `CH3_PUBLIC_RESPONSE`, `CH3_SUMMIT_CONFIRMED`, `CH3_REY_WITNESS_ROLE`, `CH3_SIRANI_PUBLIC_ROLE`, `CH3_CHAPTER_OUTCOME` |

E34's researchers are independent technical participants, not national representatives. National decisions at the summit belong to the ten Presidents only.

## 6. Chapter 4 — THE ACCORD (Episodes 36–60)

| Writer | State keys |
|---|---|
| E36 — `EPISODE_36_THE_DELEGATION_FILES.md` | `CH4_WITNESS_SCOPE`, `CH4_AGENDA`, `CH4_PUBLIC_MINUTES`, `CH4_INDEPENDENT_CUSTODIAN` |
| E37 — `EPISODE_37_FLAGS_AT_THE_HARBOR.md` | `CH4_ARRIVAL_VERIFICATION`, `CH4_FLAG_CORRECTIONS`, `CH4_PROTOCOL_RECORD`, `CH4_LEADER_CONTACTS` |
| E38 — `EPISODE_38_THE_FIRST_TABLE.md` | `CH4_PROCESS_CONSENSUS`, `CH4_ORIGIN_CONSENSUS`, `CH4_LEADER_POSITIONS`, `CH4_WITNESS_TESTIMONY` |
| E39 — `EPISODE_39_THE_MISSING_MINUTES.md` | `CH4_MISSING_ATTACHMENT`, `CH4_AUDIT_GAP`, `CH4_PUBLIC_EXPLANATION`, `CH4_CIVILIAN_PRIVACY` |
| E40 — `EPISODE_40_A_SECOND_VOICE.md` | `CH4_VISITOR_REPRESENTATION`, `CH4_VAEL_MANDATE`, `CH4_SIRANI_MANDATE`, `CH4_HEARING_CONSENT` |
| E41 — `EPISODE_41_THE_PRICE_OF_GUARANTEE.md` | `CH4_GUARANTEE_DRAFT`, `CH4_COST_SHARING`, `CH4_BREACH_REVIEW`, `CH4_DISSENT_RECORDED` |
| E42 — `EPISODE_42_THE_OLD_CONTRACT.md` | `CH4_CONTRACT_PATTERN`, `CH4_RESPONSIBILITY_MAP`, `CH4_DELIBERATE_OMISSION`, `CH4_PUBLIC_RECORD_REQUEST` |
| E43 — `EPISODE_43_THE_INDEPENDENTS.md` | `CH4_INDEPENDENT_TESTIMONY`, `CH4_WETLAND_CONTEXT`, `CH4_NO_ALIGNMENT`, `CH4_MEDIATION_OFFER` |
| E44 — `EPISODE_44_THE_PUBLIC_RECORD.md` | `CH4_MARA_REPORT`, `CH4_FALSE_LEAK_STATUS`, `CH4_SOURCE_ATTRIBUTION`, `CH4_PUBLIC_TRUST` |
| E45 — `EPISODE_45_THE_DEPARTURE_ORDER.md` | `CH4_SUMMIT_OUTCOME`, `CH4_TECHNICAL_CHANNEL`, `CH4_DEPARTURE_RECORD`, `CH4_UNLISTED_INVITATION` |
| E46 — `EPISODE_46_THE_UNLISTED_ROOM.md` | `CH4_PRIVATE_CHANNELS`, `CH4_MEETING_IDENTITIES`, `CH4_VENUE_LINKS`, `CH4_INVESTIGATION_METHOD` |
| E47 — `EPISODE_47_THE_FRIENDLY_SIGNAL.md` | `CH4_FRIENDLY_EXCHANGE`, `CH4_EXCHANGE_REPLICATION`, `CH4_IRAN_CONTACT`, `CH4_OTHER_HUMAN_CONTACTS`, `CH4_FRIENDLY_AIMS` |
| E48 — `EPISODE_48_THE_COUNTERSIGNAL.md` | `CH4_COUNTERCLAIM_STATUS`, `CH4_PROVENANCE_REVIEW`, `CH4_CONTROLLED_DISCLOSURE_IDENTITY`, `CH4_PUBLIC_RESPONSE` |
| E49 — `EPISODE_49_TWO_INVITATIONS.md` | `CH4_INVITATION_A`, `CH4_INVITATION_B`, `CH4_NETWORKS_DISTINCT`, `CH4_MEMBERSHIP_REVEAL`, `CH4_SHIRVAN_CONSENT` |
| E50 — `EPISODE_50_THE_TWO_TABLES.md` | `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_NATIONAL_ATTRIBUTION`, `CH4_OPEN_EXCHANGE_VISITOR_CONTACT`, `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT`, `CH4_INDEPENDENT_VISITOR_STATUS` (allowed value: `independent_observer_by_choice` when Sirani elects to observe without joining), `CH4_FACTION_REVEAL` |
| E51 — `EPISODE_51_THE_TERMS_THEY_HID.md` | `CH4_POLICY_COMPARISON`, `CH4_OPEN_EXCHANGE_DISSENT`, `CH4_CONTROLLED_DISCLOSURE_DISSENT`, `CH4_NEGOTIABLE_CLAUSES` |
| E52 — `EPISODE_52_THE_PRICE_OF_PROOF.md` | `CH4_CLAIM_REVIEW`, `CH4_METHOD_CORRECTION`, `CH4_OPEN_EXCHANGE_CREDIBILITY`, `CH4_RESEARCH_PAUSE` |
| E53 — `EPISODE_53_THE_QUIET_DEFEAT.md` | `CH4_PARTNER_PAUSE`, `CH4_DATA_TRANSFER`, `CH4_NIMA_ROLE`, `CH4_NONCOERCION_TEST`, `CH4_TIMELINE_SLIP` |
| E54 — `EPISODE_54_THE_OPEN_HAND.md` | `CH4_MEDIATION`, `CH4_OPEN_EXCHANGE_CONCESSION`, `CH4_CONTROLLED_DISCLOSURE_CONCESSION`, `CH4_INDEPENDENT_NEUTRALITY` |
| E55 — `EPISODE_55_THE_LAST_LEVER.md` | `CH4_RECORD_ACCESS`, `CH4_BOTTLENECK_MAP`, `CH4_ESCROW_PROPOSAL`, `CH4_FOUR_GUARANTEES_DRAFT`, `CH4_PRESIDENTIAL_DRAFT_SESSION` |
| E56 — `EPISODE_56_THE_FOUR_GUARANTEES.md` | `CH4_GUARANTEE_1_NONCOERCION`, `CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE`, `CH4_GUARANTEE_3_CIVILIAN_PROTECTION`, `CH4_GUARANTEE_4_SHARED_OVERSIGHT`, `CH4_PRESIDENTIAL_POSITIONS`, `CH4_PRESIDENTIAL_RESERVATIONS`, `CH4_VISITOR_ENDORSEMENT` |
| E57 — `EPISODE_57_THE_WITNESS_NETWORK.md` | `CH4_WITNESS_NETWORK`, `CH4_SABALAN_REVIEW`, `CH4_SHIRVAN_REVIEW`, `CH4_CAUSE_STATUS`, `CH4_LOCAL_CONSENT` |
| E58 — `EPISODE_58_THE_FINAL_OBJECTION.md` | `CH4_FINAL_OBJECTION`, `CH4_STAGED_DISCLOSURE`, `CH4_EMERGENCY_CONTINUITY`, `CH4_SECRECY_REVIEW`, `CH4_CONTROLLED_DISCLOSURE_ENTRY` |
| E59 — `EPISODE_59_THE_ACCORD_SESSION.md` | `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_PRESIDENTIAL_POSITIONS`, `CH4_PRESIDENTIAL_RESERVATIONS`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, `CH4_REMEDY_MECHANISM` |
| E60 — `EPISODE_60_SIGNAL_BENEATH.md` | `CH4_ACCORD_ACTIVE`, `CH4_INTERIM_FRAMEWORK_ACTIVE`, `CH4_FOUR_GUARANTEES_ACTIVE`, `CH4_GUARANTEE_SCOPE`, `CH4_PUBLIC_AUDIT_ACTIVE`, `CH4_CIVILIAN_REMEDY_ACTIVE`, `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY`, `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS`, `CH4_INDEPENDENT_CIVILIZATIONS`, `CH4_NEW_SIGNAL`, `CAMPAIGN_MAIN_CONFLICT`, `CAMPAIGN_CONTINUATION_HOOK` |

### 6.1 Diplomatic state constraints

- All ten national seats belong to the ten Presidents. Supporting staff never replace them.
- No country-membership array may be written for either concealed human network.
- `CH4_NATIONAL_ATTRIBUTION` is `prohibited`; faction membership is not inferred from nationality, office, language, flag, or geography.
- The Open-Exchange and Controlled-Disclosure Networks are policy-defined, mixed, internally divided networks. Neither is a proxy for a country or population.
- Independent visitor civilizations remain outside either network unless they explicitly choose otherwise.

## 7. Chapter 4 ratification and ending branch contract

### E58 to E59 mapping

- `CH4_CONTROLLED_DISCLOSURE_ENTRY = monitored_path` maps to `CH4_NETWORK_REVIEW_STATUS = accepted`.
- `CH4_CONTROLLED_DISCLOSURE_ENTRY = declined` maps to `CH4_NETWORK_REVIEW_STATUS = declined`.
- If the source value is genuinely unavailable, use `pending`; do not invent acceptance.

### E59 ratification

- `CH4_ACCORD_STATUS = adopted` only if all four guarantee clauses are complete and all ten Presidents ratify the core Accord.
- `CH4_ACCORD_STATUS = provisional` if one or more guarantee clauses remain incomplete but all ten Presidents accept an interim instrument.
- The adopted branch sets `CH4_IMPLEMENTATION_PHASE = phase_one_full`.
- The provisional branch sets `CH4_IMPLEMENTATION_PHASE = phase_one_limited`.
- All ten Presidents' positions and reservations are recorded individually. A President's reservation is not a country's membership in a concealed network.

### E60 outcome mapping

| E59 status | E60 state | Narrative meaning |
|---|---|---|
| `adopted` | `CH4_ACCORD_ACTIVE = true`; `CH4_INTERIM_FRAMEWORK_ACTIVE = false`; `CH4_FOUR_GUARANTEES_ACTIVE = true`; `CH4_GUARANTEE_SCOPE = full` | Full Accord and all four guarantees enter Phase One. |
| `provisional` | `CH4_ACCORD_ACTIVE = false`; `CH4_INTERIM_FRAMEWORK_ACTIVE = true`; `CH4_FOUR_GUARANTEES_ACTIVE = false`; `CH4_GUARANTEE_SCOPE = interim` | Non-coercion, civilian protection, and independent review operate under an interim instrument; incomplete clauses remain pending. |

In both branches:
- `CH4_PUBLIC_AUDIT_ACTIVE` and `CH4_CIVILIAN_REMEDY_ACTIVE` remain true because they are required interim protections.
- `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY = ended`.
- `CH4_NEW_SIGNAL = detected_unclassified`.
- `CAMPAIGN_MAIN_CONFLICT = resolved`; the new signal is a continuation hook, not a reversal of the resolved conflict.
- `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS` is derived from `CH4_NETWORK_REVIEW_STATUS`: `accepted` maps to `monitored_participant`; `declined` maps to `external`; `pending` remains `external` until verified acceptance.

## 8. Deprecated keys and save migration

The following old keys must not be written by new narrative content or exposed in the UI:

| Deprecated key | Canonical replacement / migration |
|---|---|
| `CH4_FRIENDLY_HUMAN_ALIGNMENT` | Discard the country array; set `CH4_NETWORK_MEMBERSHIP_DISCLOSURE = concealed`. |
| `CH4_OPPOSING_HUMAN_ALIGNMENT` | Discard the country array; set `CH4_NETWORK_MEMBERSHIP_DISCLOSURE = concealed`. |
| `CH4_OPPOSITION_ENTRY` | `CH4_CONTROLLED_DISCLOSURE_ENTRY`. |
| `CH4_OPPOSITION_MONITORED` | `CH4_NETWORK_REVIEW_STATUS`, only when the original value is supported by the source record. |
| `CH4_OPPOSITION_STATUS` | `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS`. |
| `CH4_OPPOSITION_SECRECY_MONOPOLY` | `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY`. |
| `CH4_OPPOSING_CONCESSION` | `CH4_CONTROLLED_DISCLOSURE_CONCESSION`. |
| `CH4_OPPOSITION_IDENTITY` | `CH4_CONTROLLED_DISCLOSURE_IDENTITY`. |
| `CH4_FRIENDLY_DISSENT` | `CH4_OPEN_EXCHANGE_DISSENT`. |
| `CH4_FRIENDLY_CREDIBILITY` | `CH4_OPEN_EXCHANGE_CREDIBILITY`. |
| `CH4_FRIENDLY_CONCESSION` | `CH4_OPEN_EXCHANGE_CONCESSION`. |
| `CH4_OPPOSITION_DISSENT` | `CH4_CONTROLLED_DISCLOSURE_DISSENT`. |
| `CH4_SIGNATORIES` | `CH4_ACCORD_SIGNATORIES`. |
| `CH4_FOUR_COUNTRY_DRAFT` | Replace with `CH4_PRESIDENTIAL_POSITIONS` and `CH4_PRESIDENTIAL_RESERVATIONS`; do not infer which countries supported the draft. |
| `CH3_E34_IRAN_PROTOCOL` | `CH3_E34_ARDABIL_EVIDENCE_PROTOCOL`. |
| `CH3_E34_FOUR_PARTY_SUPPORT` | `CH3_E34_RESEARCH_PARTICIPANT_SUPPORT`. |

Do not migrate a legacy country list into a new named faction membership. The only safe fallback is concealed/unknown individual membership. Preserve unrelated Chapter 1–4 state.

## 9. Change-control requirements

Whenever a state key is added, renamed, removed, or changes meaning:

1. Update the owning episode's state contract.
2. Update this registry with the writer, type, allowed values, default, readers, and migration note.
3. Update every downstream reader and the chapter handoff contract.
4. Update the campaign roadmap and canon register if the narrative meaning changes.
5. Preserve old saves through an explicit migration rule; never silently reinterpret a legacy value.
6. Do not run tests, builds, playthroughs, QA, profiling, or store submissions as part of a documentation-only state change unless separately authorized.

**Implementation status:** This registry is a narrative design contract. It does not claim that the state schema, save migration, or game systems have been implemented or verified.

## 10. Runtime save schema alignment

- Current source save schema version: **3**.
- Canonical chapter identifiers: SAHARA, THE_GREEN_ENGINE, STREET_DIPLOMACY, THE_ACCORD.
- Legacy version-2 chapter identifier THE_LEAK maps to SAHARA during load migration.
- The migration changes only the chapter identifier and schema version; mission history, story flags, relationship values, and other serialized fields are preserved by the current source routine.
- A save whose version is newer than the running source is rejected rather than loaded and later overwritten.
- A migrated save is marked version 3 in memory and is persisted on the next successful SaveProgress call.
- This is a narrow source-level migration, not a complete save-integrity solution. The current source validates canonical chapter IDs and mission/objective records, preserves one last-known-good primary backup, falls back to that backup if the primary is absent or invalid, and restores the active mission component after a successful load. Atomic file replacement, multi-generation recovery, corruption-injection evidence, and platform interruption handling remain open engineering requirements.
- Migration source has not been compiled or runtime-verified. Do not mark the migration verified until a separately authorized validation stage produces retained evidence.


---


# CANONICAL REFERENCE: docs/STORY/WORLD_LOCATION_AND_TRAVEL_CONTINUITY_BIBLE.md

# SIGNAL BENEATH — World Location and Travel Continuity Bible

**Status:** Canonical location and travel reference for Chapters 1–4.  
**Scope:** Tasila, Nazca/Nasca, the fictional Amazon lost city, Ucayali, Lima, Vespera Bay, Ardabil, Mount Sabalan, and Shirvan Darreh-Si.  
**Rule:** Real places must remain geographically and culturally recognizable. Fictional facilities and events must be explicitly identified as fictional.

## 1. Location classification

| Location | Classification | Campaign use | Canonical boundary |
|---|---|---|---|
| Tasila | Fictional Saharan town and infrastructure zone | Chapter 1; selected Chapter 2 recovery scenes | The town, dam, Anchor installation, and local agencies are fictional. The dam remains standing in every branch. |
| Nazca/Nasca region, Peru | Real region | Chapter 2, Episode 11 | Use real archaeological context respectfully. Do not place fictional mechanisms inside protected geoglyphs or imply that the real puquios are extraterrestrial. |
| Puquio survey site | Real-world type of water infrastructure; exact campaign survey point is fictional or authorized | Episode 11 | The Nazca puquios are historic human-built underground water galleries/aqueducts associated with water management in the Nasca, Taruga, and Las Trancas valleys. Keep the learning objective grounded in gravity-fed water and terrain. |
| Lost city in the Amazon basin | Fictional | Episodes 11–13 | The city, gate, seed archive, and associated visitor history are fictional. Never imply that a real Indigenous site or community is the hidden city. |
| Ucayali river research station | Fictional facility in a real regional setting | Episodes 12–14 | The station is fictional. The Ucayali is a major Peruvian Amazon river system; respect real river geography and local communities. |
| Lima public research archive | Fictional archive in the real city | Episode 14 | The archive and its records are fictional. Do not invent real institutions as participants in the conspiracy. |
| Vespera Bay | Fictional coastal city | Chapters 2–4 | All districts, port facilities, civic offices, and conference venues are fictional. Do not imply that real residents or governments are involved. |
| Ardabil | Real city and province in northwestern Iran | Episodes 34, 56, 57 | The regional dialogue center and research facilities are fictional. Depict the real city and surrounding region accurately and respectfully. |
| Mount Sabalan / Sabalan | Real mountain and volcanic massif in Ardabil Province | Episodes 32, 47, 56–60 | The mountain and its natural features are real. Research terraces, monitoring devices, and secret archives in the scripts are fictional and must be visibly distinguished from real protected or sacred places. |
| Shirvan Darreh-Si / Shirvan Valley | Real natural valley and wildlife habitat near Meshginshahr | Episodes 33, 57 | The valley, rock formations, and surrounding habitat are real. Do not invent a real military base or secret installation there. The witness network and any research station are fictional. |

## 2. Real-world geography standards

### Nazca / Nasca and the puquios
- The Nasca Aqueducts are documented in the Nasca region of Peru, within the Ica region and the Rio Grande de Nasca basin.
- The puquios are a human hydraulic achievement. Their design and use must not be attributed to aliens, the Anchor, or the Ashen network.
- Keep all player movement on authorized visitor, survey, or research routes. Do not route the player across protected geoglyphs or into fragile archaeological structures.
- The fictional signal is recorded near an authorized survey context; it does not rewrite the origin or purpose of the real system.

### Amazon basin and Ucayali
- The Ucayali belongs to Peru's Amazon region and is a major headwater tributary in the Amazon system.
- River travel, settlements, tributaries, weather, and ecology must be reviewed against a real regional map before final level layout.
- The fictional lost city must not be placed on top of a real Indigenous settlement, protected area, or archaeological site.
- Local residents and Indigenous peoples must have agency, names only with appropriate narrative approval, and distinct views. No character speaks for every community in the region.

### Ardabil, Sabalan, and Shirvan
- Mount Sabalan is in Ardabil Province in northwestern Iran, near Ardabil and Meshginshahr. Treat it as a major real mountain landscape, not a generic desert or an interchangeable mountain backdrop.
- Shirvan Valley (Darreh-Si) is a distinct natural valley and wildlife habitat near Meshginshahr. Its cliffs, rock formations, wetlands, and waterfalls must be depicted as natural features, not as evidence of a secret human installation.
- Ardabil, Sabalan, and Shirvan are related regional locations but are not the same place. Travel between them must use a coherent route and an explicit transition.
- Use local guides, conservation staff, and authorized research personnel for any field movement. The player does not undertake unsafe off-route climbing or disturb wildlife, wetlands, or geological features.
- Do not invent religious, ethnic, or cultural claims about local people. Local language, names, clothing, architecture, food, and public customs require review by a regional cultural consultant.

## 3. Campaign travel chronology

The chapter order remains Sahara → The Green Engine → Street Diplomacy → The Accord. Use explicit time cards, route maps, and transition scenes whenever the campaign changes country or region.

| Sequence | From → To | Episode range | Required transition |
|---|---|---|---|
| Chapter 1 close → Chapter 2 opening | Tasila/Sahara → Nazca region, Peru | E10 → E11 | Explicit international travel montage and elapsed-time card. E11 is not a same-day return to Tasila. Carry all Chapter 1 state. |
| Peruvian field route | Nazca → fictional Amazon site → Ucayali research station → Lima | E11–E14 | Show the shift from authorized archaeological survey to licensed air/river travel and then to the Lima records archive. Do not imply the sites are adjacent. |
| Return to recovery investigation | Lima/Peru → Tasila | E14 → E15 | Explicit return journey and elapsed-time card. Reintroduce Tasila's current service state from the carried Chapter 1 flags. |
| Coastal transfer | Tasila → Vespera Bay | E17–E19 | Traceable freight/records lead and explicit travel transition. E18 earns the move; E19 begins in Vespera Bay. |
| Chapter 3 regional expansion | Vespera Bay ↔ Ardabil / Sabalan / Shirvan | E32–E35 | Each trip requires a travel transition, a reason for the visit, and a return/next-leg marker. Do not compress the three Iranian locations into one generic backdrop. |
| Chapter 4 diplomatic cycle | Vespera Bay ↔ Ardabil / Sabalan / Shirvan | E36–E60 | Official summit sessions remain in Vespera Bay unless an episode explicitly stages an Ardabil regional session. E57's Shirvan/Sabalan evidence work is a separate field route. E60 returns to the Sabalan foothills for the epilogue. |

**Travel-time policy:** Exact travel durations are not yet canonically locked. Do not invent exact flight, road, or river travel times in scripts until the master campaign timeline and map are reconciled. Every transition must state at least the elapsed day or time block, travel mode, and reason for the route.

## 4. Seasonal and environmental continuity

- Establish one campaign calendar before fixing seasonal conditions. Weather, daylight, river level, mountain snow, and vegetation must agree across adjacent episodes.
- Nazca's arid desert setting must remain distinct from the Amazon lowland rainforest and the Ucayali river environment.
- Sabalan's high-mountain conditions can include seasonal snow and cold exposure; do not depict the summit as a warm lowland valley.
- Shirvan Valley's cliffs, rock formations, wetlands, and waterfalls are natural landscape features. Keep environmental protection visible in staging and gameplay.
- Vespera Bay's coastal weather and wetland district ecology must follow its own fictional climate bible; do not copy the weather of a real city without an explicit design decision.
- Do not make environmental hazards into unsafe player challenges. Use authorized access, safe routes, qualified guides, and clear recovery points.

## 5. Real versus fictional visual language

- Real geographic landmarks, archaeological systems, and natural formations must be labelled in production notes as real references.
- Fictional research facilities, signal devices, secret rooms, archives, military sites, and visitor infrastructure must be labelled fictional in production notes and concept art.
- Never place a fictional alien device on a real protected monument, archaeological feature, sacred location, or Indigenous cultural object without a deliberate, reviewed narrative reason.
- Do not use real national flags to imply that a country belongs to either concealed human network. Flags appear only in official diplomatic protocol and public national representation.
- Local residents must not be background stereotypes. Use named, individually motivated characters and local consultation.

## 6. Required review before final production

1. Archaeological review for the Nazca/Nasca puquios and geoglyph context.
2. Amazon/Ucayali ecological and cultural review, including Indigenous representation and river geography.
3. Iranian regional review for Ardabil, Mount Sabalan, and Shirvan Darreh-Si.
4. Travel-time and campaign-calendar reconciliation across all 60 episodes.
5. Map review to ensure fictional facilities do not overlap protected or culturally sensitive real locations.
6. Accessibility review for route legibility, subtitles, map labels, and non-audio environmental cues.

## 7. Reference sources

- UNESCO World Heritage Centre, **Nasca Aqueducts**: https://whc.unesco.org/en/tentativelists/6407/
- UNESCO World Heritage Centre, **Sabalan**: https://whc.unesco.org/en/tentativelists/5218/
- Encyclopaedia Iranica, **Sabalan Mountain**: https://www.iranicaonline.org/articles/sabalan-mountain/
- Visit Iran, **Shirvan Valley Wildlife Habitat (Darreh Si)**: https://visitiran.ir/attraction/Shirvan-Valley-Wildlife-Habitat-%28Darreh-Si%29
- Amazon Waters, **Ucayali River basin**: https://en.aguasamazonicas.org/basins/main-river-basins/ucayali

These references establish geographic and contextual baselines, not permission to invent real institutions, events, or local endorsements. The real-world details require regional review before final art, voice recording, and store-facing claims.


---


# CANONICAL REFERENCE: docs/STORY/GLOBAL_DIPLOMATIC_REPRESENTATION_AND_FACTION_NEUTRALITY_STANDARD.md

# SIGNAL BENEATH — Global Diplomatic Representation and Faction Neutrality Standard

**Status:** Canonical narrative rule for Chapters 3 and 4 and any later campaign material.  
**Scope:** Every official summit, intergovernmental session, treaty negotiation, national delegation scene, faction reveal, public-facing report, and continuity/state document.

## 1. President-only national representation

1. Each participating country is represented in every official summit or state-to-state decision session by its **President**.
2. The ten fictional national leaders are:
   - United States — President Eleanor Ward
   - United Kingdom — President Adrian Vale
   - France — President Camille Laurent
   - Germany — President Markus Adler
   - China — President Lin Wei
   - Russia — President Alexei Morozov
   - India — President Anika Rao
   - Japan — President Haruto Senda
   - Brazil — President Marina Costa
   - Iran — President Darya Mehr
3. The official protocol order remains exactly: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth. Turkey is not a participant.
4. No prime minister, chancellor, minister, ambassador, envoy, adviser, clerk, or technical specialist may replace a President in a national seat or make a national commitment on the President's behalf.
5. Advisers, diplomats, scientists, and protocol staff may attend in supporting or technical roles. Their role must be explicit; they do not become the country's official representative.
6. If a President cannot attend in person, that President participates by secure live link. If the President is unavailable, the national seat remains vacant until the President returns; it is not transferred to another office-holder.
7. All national leaders are fictional characters in a fictionalized diplomatic setting. Do not imply that the fictional characters are real current office-holders.
8. Decision-making dialogue among the ten Presidents is in English, with interpretation available to the public. Correct national flags appear on official vehicles and official venue materials.

## 2. National neutrality: no country is a moral faction

1. No country, flag, population, nationality, or national institution is classified as inherently positive, negative, friendly, hostile, virtuous, or corrupt.
2. Never publish or narrate a country list that assigns countries to either concealed human movement.
3. The two human movements are defined by their policy positions, not by national identity:
   - **Open-Exchange Network:** favors accountable scientific exchange, consent, independent review, and civilian safeguards.
   - **Controlled-Disclosure Network:** favors restricted disclosure and centralized control, arguing that secrecy can prevent instability and protect vulnerable communities.
4. Both movements contain internal disagreement, defensible concerns, errors, and individuals willing to revise their positions. Neither is a proxy for a real country or population.
5. Membership, national affiliations, offices, and identities remain concealed until individually corroborated. A person's nationality, language, accent, flag, travel route, or place of work must never be used as proof of faction membership.
6. The ten Presidents are not automatically members of either movement. They act in their official capacity, assess proposals independently, and may agree on one safeguard while disagreeing on another.
7. Secret meeting locations and records must not display national flags, state seals, national uniforms, or country-coded visual motifs that reveal or imply membership.
8. The public record may identify the ten countries participating in the official summit, but it must not associate any of them with either concealed movement.
9. Character dialogue must attribute decisions to named individuals and evidenced actions. Do not make one character speak for an entire country or population.

## 3. Scientific and civilian participants

- Scientific consultations, local archive meetings, and expert workshops are not national decision sessions unless the scene explicitly convenes the Presidents.
- Researchers may identify their professional affiliation where relevant, but must be described as independent experts or technical participants—not as national representatives—unless they hold an explicit presidential mandate.
- Visitor civilizations choose their own speakers and may decline participation. Vael, Arel, Keth, and Sirani never speak for all visitor civilizations.

## 4. Accord and ending

1. The final Accord is a limited, enforceable framework for non-coercion, verifiable exchange, civilian protection, and shared oversight. It does not require universal agreement about the origin of the signal.
2. All ten Presidents consider the same core Accord in their official capacity. Each President's support, reservation, or requested implementation condition is recorded individually.
3. The core Accord is signed by all ten Presidents once the safeguards and review clauses are in place. Any visitor signatory joins only through its own voluntary mandate.
4. No secret movement signs as a country bloc. Individuals who accept the review framework do so in their own capacity or under a separately verified mandate.
5. Independent visitor civilizations retain autonomy and may remain outside the Accord.
6. The positive resolution comes from verifiable rules, public accountability, consent, and cooperation—not from the victory of one country group over another.

## 5. Persistent-state and migration rules

- Do not write or display country membership arrays for the two movements.
- The legacy keys `CH4_FRIENDLY_HUMAN_ALIGNMENT` and `CH4_OPPOSING_HUMAN_ALIGNMENT` are deprecated and must not be used by new narrative content or UI.
- On any future save migration, discard the country-list values from those legacy keys and map faction affiliation to `concealed` unless an individual affiliation has been independently established in the narrative.
- Use neutral state concepts such as `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_PRESIDENTIAL_POSITIONS`, `CH4_PRESIDENTIAL_RESERVATIONS`, and `CH4_ACCORD_SIGNATORIES`.
- Preserve all unrelated Chapter 1–4 flags. Do not infer a character's faction membership from nationality or from a President's public vote.

## 6. Supersession

Where an older episode, outline, roadmap, character note, or state contract names countries as members of a positive/friendly or negative/opposing bloc, this standard supersedes that wording. Update the affected source documents rather than treating both versions as simultaneously canonical.


---


# CANONICAL REFERENCE: docs/STORY/CHAPTER_01_SAHARA/00_EPISODE_ORDER.md

# SIGNAL BENEATH — Chapter 1: Sahara
## Official Episode Order

Read and maintain the story scripts in this exact sequence. Episode numbers are part of the canonical filenames; do not rename them independently of the continuity master.

| Order | Episode | Canonical file |
|---:|---|---|
| 01 | Silent Tremor | [EPISODE_01_SILENT_TREMOR.md](EPISODE_01_SILENT_TREMOR.md) |
| 02 | The Dam Break | [EPISODE_02_THE_DAM_BREAK.md](EPISODE_02_THE_DAM_BREAK.md) |
| 03 | Brother's Shadow | [EPISODE_03_BROTHERS_SHADOW.md](EPISODE_03_BROTHERS_SHADOW.md) |
| 04 | Desert Clinic | [EPISODE_04_DESERT_CLINIC.md](EPISODE_04_DESERT_CLINIC.md) |
| 05 | Signal in the Dust | [EPISODE_05_SIGNAL_IN_THE_DUST.md](EPISODE_05_SIGNAL_IN_THE_DUST.md) |
| 06 | Bioweapon Trade | [EPISODE_06_BIOWEAPON_TRADE.md](EPISODE_06_BIOWEAPON_TRADE.md) |
| 07 | Solar Field | [EPISODE_07_SOLAR_FIELD.md](EPISODE_07_SOLAR_FIELD.md) |
| 08 | Cold Chain | [EPISODE_08_COLD_CHAIN.md](EPISODE_08_COLD_CHAIN.md) |
| 09 | The Engine of Motion | [EPISODE_09_THE_ENGINE_OF_MOTION.md](EPISODE_09_THE_ENGINE_OF_MOTION.md) |
| 10 | Beneath the Dam | [EPISODE_10_BENEATH_THE_DAM.md](EPISODE_10_BENEATH_THE_DAM.md) |

## Canonical reference documents

- [Chapter Continuity Master](CHAPTER_01_CONTINUITY_MASTER.md) — persistent flags, character availability, cross-episode dependencies, and Chapter 2 handoff.
- [Chapter 1 Continuity Audit and Recommendations](CHAPTER_01_AUDIT_AND_RECOMMENDATIONS.md) — consolidated review findings, corrections, and remaining production recommendations.
- [Chapter 1 Timeline and Location Bible](CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md) — relative day ledger, Tasila locations, character presence, and travel continuity.
- [Chapter 2 State Consumption Contract](../CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md) — required Chapter 1 state reads and opening behavior.
- [Canon Decision Register](../../CANON_DECISION_REGISTER.md) — official campaign structure and cross-chapter continuity rules.

## Canonical campaign position

Chapter 1: Sahara is the official opening chapter of the main SIGNAL BENEATH campaign. It continues into Chapter 2: The Green Engine, followed by Chapter 3: Street Diplomacy and Chapter 4: The Accord. Vespera Bay remains a major setting in the later campaign. See the Canon Decision Register for integration rules.

## Reading and change-control rules

1. The episode scripts are read in numerical order from 01 to 10.
2. The Continuity Master is the authoritative registry for persistent state and cross-episode dependencies.
3. If an episode change affects a flag, character availability, timeline, or ending, update every affected producer, consumer, and the Continuity Master in the same revision.
4. Do not infer a character's death, capture, location, or allegiance from an absence flag alone.
5. Preserve the unresolved mysteries that are intentionally carried into Chapter 2.
6. All source and documentation remain in English.


---


# CANONICAL REFERENCE: docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_CONTINUITY_MASTER.md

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
8. Resolve the Sahara/Tasila versus Vespera Bay campaign relationship in `docs/CANON_DECISION_REGISTER.md` before writing a scenario that crosses the two story packages.

**Change control:** Update this document whenever an episode's persistent flags, character availability, or ending consequences change. Never alter an established flag's type or meaning without updating every producer and consumer.


---


# CANONICAL REFERENCE: docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md

# SIGNAL BENEATH — Chapter 1: Sahara
## Canonical Timeline, Location, and Character Continuity Bible

**Revision:** 1.0  
**Status:** Canonical Chapter 1 continuity baseline; exact calendar dates, travel durations, and unconfirmed character details remain intentionally unset.  
**Authority:** This document governs cross-episode chronology and location continuity. Episode scripts govern scene dialogue and staging. The Continuity Master governs persistent state.

## 1. Timeline rules

- Use relative chapter days (D1, D2, etc.) until the writers approve a calendar date.
- Time-of-day labels are canonical only at the precision present in the scripts. Do not invent exact clock times.
- A scene transition may use an authored travel montage or a clear time card; never imply instantaneous travel between distant districts.
- Character presence must be checked against the roster and persistent flags before every scene.
- Exact travel durations and map distances are TBD. Do not add numeric travel times until a Tasila route map and scale are approved.

## 2. Chapter chronology

| Relative day | Episode | Canonical sequence | Continuity note |
|---|---|---|---|
| D1 | E01 — Silent Tremor | Pre-dawn at Rey's room; daytime investigation; evening cipher; night rooftop | The first anomaly and three-line mark are established. |
| D2 | E02 — The Dam Alert | Late-morning town response; authorized dam visit; evening/night episode close | Follows E01's night close on the next relative day. |
| D3 | E03 — Brother's Shadow | Early morning through late afternoon: Viktor's room, market, depot, rail yard, brother decision | E04 begins later the same night. |
| D3 night → D4 afternoon | E04 — Desert Clinic | Night ward opening; supply investigation; daytime clinic and allocation decision; afternoon close | This episode crosses midnight. Its ending is D4 afternoon, not D3. |
| D4 night → D5 dawn | E05 — Signal in the Dust | Night telegraph station; eastern road before dawn; relay warehouse; dawn close | Begins on the same day as E04's afternoon ending. |
| D5 early morning → D6 morning | E06 — Bioweapon Trade | Early-morning records review; late-morning interview; port sequence at night; clinic corridor the following morning | The port scene is later on D5; the episode close is D6 morning. |
| D6 later morning → night | E07 — Solar Field | Solar-field investigation and substation sequence; Tasila night close | Begins after E06's morning handoff. |
| D7 early morning → afternoon | E08 — Cold Chain | Hospital cold-storage review; depot investigation; clinic afternoon close | The next episode begins the following morning. |
| D8 early morning → night | E09 — The Engine of Motion | Pump station, old quarter, safehouse, water-pricing decision; night close | The next episode begins at dawn. |
| D9 dawn → morning | E10 — Beneath the Dam | Authorized dam access, gallery, Dmitri rescue, Anchor decision; Tasila morning close | Chapter 1 ends with the dam standing in every authored outcome. |

### Required transition wording

- E03 → E04: "Later that night" (same relative day).
- E04 → E05: "That night" after the D4 afternoon close.
- E05 → E06: "Early the following morning" (D5).
- E06 → E07: E06 closes on D6 morning; E07 begins "later that morning" to remove the early-morning overlap.
- E07 → E08: "The following morning" (D7).
- E08 → E09: "The following morning" (D8).
- E09 → E10: "At dawn the following day" (D9).

## 3. Tasila location register

| Location ID | Canonical place | Established relationship | Open map data |
|---|---|---|---|
| TASILA_TOWN | Tasila | Main settlement containing the clinic, market, old quarter, tower, and civic routes | District boundary and scale TBD |
| REY_HOME | Rey's room / rented house | Opening and cipher scenes in E01 | Exact street and route TBD |
| MAIN_STREET | Tasila main street | E02 public response and emergency staging | Exact connection to town square TBD |
| TASILA_DAM | Tasila Dam | E02 and E10; west abutment, spillway, gallery, Anchor chamber | Route length and travel duration TBD |
| FIELD_HOSPITAL | Tasila Field Hospital | Former primary school; E04 and E08 | Exact relation to lab TBD |
| EAST_WELL | East well | E04 water observation | Distance from hospital TBD |
| OLD_RAIL_DEPOT | Abandoned railway depot | E03 and E04 supply-run continuity | Route and access points TBD |
| OLD_TELEGRAPH | Tasila Old Telegraph Station | Low hill north of market; E05 | Foot/vehicle route TBD |
| EAST_CARAVAN_ROAD | Eastern caravan road | E05 relay approach and E08 depot corridor | Shared road segments TBD |
| ASHEN_RELAY | Ashen relay warehouse | E05 | Exact relation to port and road TBD |
| MEDICAL_LAB | Tasila Regional Medical Research Lab | Behind the hospital; E06 | Separate building/site boundary TBD |
| DRY_RIVER_HARBOR | Tasila Port Warehouse District | Dry river harbor; Warehouse Nine in E06 | Relation to Ashen relay TBD |
| SOLAR_FIELD | Tasila Solar Field | 40-hectare plateau north of town; E07 | Access road and substation route TBD |
| SUBSTATION | Solar field substation | Southern edge of solar field; E07 | Internal route TBD |
| COLD_STORE | Field Hospital cold-storage room | E08 | Same campus as clinic; access continuity TBD |
| SANDLINE_DEPOT_4 | Sandline Depot 4 | Caravan road; E08 | Relationship to Warehouse Nine TBD |
| PUMP_STATION_2 | Tasila water pumping station / Pump House 2 | Dry wadi; E09 | Relation to dam and town water network TBD |
| ASHEN_SAFEHOUSE | Ashen safehouse | Old quarter; E09 | Exact building and approach TBD |
| WATER_TOWER | Town water tower / square | E09 and E10 closing imagery | Confirm whether this is the same town-square landmark in all scripts |

## 4. Geography and travel continuity

The scripts establish a connected Tasila region but do not yet establish a scaled map. Until a map is approved:
- Use named travel transitions rather than precise travel-time dialogue.
- Do not place two sites next door merely because consecutive scenes need a short transition.
- Keep the telegraph station north of the market, the solar field on the northern plateau, the harbor in the dry river district, and the dam on its established access road.
- The eastern caravan road is a route corridor, not proof that the relay warehouse and Sandline Depot 4 are the same site.
- Warehouse Nine, the Ashen relay warehouse, and Sandline Depot 4 remain separate locations unless a later evidence-based canon revision explicitly merges them.
- The hospital, former school field hospital, and regional medical research lab are related by proximity, not assumed to be one building.
- Kenji's remote support location remains off-site and is not a Tasila field location.

## 5. Character continuity register

This is a presence/knowledge ledger, not a substitute for the visual Character Bible. Unknown appearance, age, voice, or biography must remain marked TBD rather than invented.

| Character | Canonical role / known facts | Presence constraints | Continuity control |
|---|---|---|---|
| Rey Calder | Central player character; courier/investigator | May be present in field scenes as authored | Do not make him a qualified clinician, engineer, or laboratory authority. |
| Elara Quinn | Infrastructure researcher; field partner | Leads field work when Viktor is absent | Trust changes cooperation/dialogue, not objective facts or safety permissions. |
| Viktor Kane | Security lead; Dmitri's brother | VIKTOR_LEADS = field-present; VIKTOR_SOLO = absent from field operations | Flags are mutually exclusive. Solo-route reunion occurs after his return. |
| Dmitri Kane | Viktor's brother; found alive in E10 | Rescued and transferred to surface team in every E10 ending | DMITRI_RESCUED=true; DMITRI_INJURED=false in Chapter 1. |
| Kenji Ashford | Remote signal/data support; age 17 | Remote-only; never enters field locations or restricted sites | Do not stage physically in Tasila field scenes. |
| Hesketh Brannock | Ashen logistics/communications manager | Physical presence depends on custody/escape and route flags | Never equate escape with location; captured Brannock cannot appear physically. |
| Hamid Saleh | Local contact | Provides limited local lead/public passage where established | HAMID_HELPED is not proof of operational participation. |
| Dr. Amina Ouedraogo | Field-hospital clinician | Clinical authority remains with medical staff | Player supports documentation/learning, not treatment decisions. |
| Dr. Sofia Reinhardt | Research/medical evidence contact | Cooperation is conditional | REINHARDT_ALLY=false does not mean hostile. |
| Nadir | Solar-field witness | Testimony only after safety, capacity, and agreement | NADIR_TESTIFIES is evidence state, not a safety-permission state. |
| Tariq Belkhir | Driver / surface support | Role depends on DRIVER_CHOICE; surface support in E10 | Does not enter the dam gallery. |
| Seraphine | Anomalous figure with unresolved identity/intent | Appears only in authored scenes | Do not equate her with Thalen, Malachar, or the Sirani. |
| Thalen | Anomalous figure associated with learning scenes | Appears only in authored scenes | Identity and affiliation remain unresolved. |
| Malachar | Figure associated with the Anchor | Appears in E10 as authored | Do not reveal ultimate Ashen leadership through him without a deliberate story decision. |
| Samir / Dr. Haddad | Episode-specific investigation subjects | Availability depends on E04/E06 branches | Do not infer guilt from non-cooperation or absence. |
| Informant | E03 rail-yard contact / E04 follow-up | Availability and cooperation are separate states | Unavailable does not mean dead; limited observation does not prove buyer identity. |

## 6. Scene roster validation rules

Before any new scene is accepted, its script must specify:
1. Relative day and time-of-day.
2. Location ID from the register or a proposed new location.
3. Arrival method and plausible transition from the previous scene.
4. Characters physically present, remote, absent, or only referenced.
5. The state/branch condition authorizing each conditional appearance.
6. Whether the scene changes a persistent state or only local presentation.

## 7. Unresolved data — intentionally not fabricated

- Exact calendar date, year, and lunar phase.
- Exact time-of-day clock values.
- Tasila map scale, road lengths, walking/driving durations, and district boundaries.
- Exact relative location of the Ashen relay warehouse, Warehouse Nine, and Sandline Depot 4.
- Full appearance/voice sheets for supporting Chapter 1 characters not yet covered in the Character Bible.
- Exact point at which the Chapter 2–3 story reaches Vespera Bay and the first on-screen appearance of each Vespera Bay character. These must be authored in sequence under docs/CANON_DECISION_REGISTER.md.

No production validation is claimed by this document.


---


# CANONICAL REFERENCE: docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_MASTER_STORY_OUTLINE.md

# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## Master Story Outline: Episodes 11–20

**Studio:** HIROSEE STUDIOS  
**Status:** Canonical Chapter 2 outline aligned with authored Episodes 11–20; not an implemented game system.  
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
- `docs/STORY/CAMPAIGN_STATE_REGISTRY.md`
- `docs/STORY/WORLD_LOCATION_AND_TRAVEL_CONTINUITY_BIBLE.md`

---

## 1. Chapter purpose

Chapter 2 is a direct narrative continuation of the Tasila events, but it begins with an explicitly documented journey from the Sahara investigation to the Nazca region. It must not behave like a new campaign, reset the protagonist's relationships, or turn the Chapter 1 mystery into an already-understood public event.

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
| 11 | Lost City Gate | Nazca region, Peru; fictional lost city in the Amazon basin | Follow a documented lead from Sahara to the Nazca puquio survey and the fictional Amazon gate; teach gravity-fed water flow and introduce Thalen |
| 12 | Green Poison | Fictional lost city terraces, seed vault, black creek landing, Ucayali river research station | Continue from the opened gate; protect a living seed archive, document a contaminated channel, and trace an Ashen-linked cargo route |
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

### EPISODE 11 — LOST CITY GATE

**Canonical script:** `EPISODE_11_LOST_CITY_GATE.md` (C2-E11, Version 1.0).

**Purpose:** Carry the Chapter 1 save forward through authored dialogue and evidence variations, then expand the mystery from Tasila to the Nazca region and a fictional lost city in the Amazon basin.

**Opening and route:** The team follows a documentary lead from the Sahara investigation to an authorized archaeological survey site in the Nazca region. The travel transition must be explicit. The team studies a puquio, a human-built water system whose gravity-fed design is not extraterrestrial. A newer repeating signal is detected near a sealed section; the team then travels with a licensed local river guide to the fictional Amazon site.

**Main sequence:**
1. Compare public archaeological maps, authorized access maps, and inherited coordinates without entering protected geoglyph areas.
2. Observe the puquio and complete a safe, conceptual water-flow puzzle that teaches gravity and gentle gradient.
3. Record the repeating signal independently and preserve its provenance; a matching pattern does not prove a shared origin.
4. Travel by an explicitly staged, licensed local river route to the fictional lost city.
5. Configure the three stone rings using survey evidence and water-condition clues; the gate responds to environmental conditions, not a password.
6. Meet Thalen after the gate opens. He identifies himself as the gatekeeper but does not explain the city's builders or the full signal network.

**Chapter 1 state use:** Read the complete state-consumption contract. Preserve Viktor's roster branch, Dmitri's rescued/uninjured status, Brannock's independent custody/escape states, the dam outcome, and all evidence provenance. Kenji remains remote-only.

**Learning concept:** Gravity-fed water movement, archaeological context, and the distinction between human engineering and an unexplained signal.

**End beat:** The gate opens and Thalen appears. The origin and purpose of the city remain unresolved.

### EPISODE 12 — GREEN POISON

**Canonical script:** `EPISODE_12_GREEN_POISON.md` (C2-E12, Version 1.0).

**Purpose:** Continue directly from the opened gate and make the Green Engine's ecological and governance stakes tangible through a living seed archive.

**Main sequence:**
1. Enter the fictional lost city's garden terraces, where Thalen explains that the seed archive records ecological relationships rather than collecting curiosities.
2. Inspect three specimens and distinguish direct observation, attributed knowledge, and confirmed records.
3. Identify a contaminated water channel with Elara and the local environmental response lead. Qualified staff direct all sampling and containment; Rey does not handle unknown material.
4. Preserve the seed archive's records and negotiate a stewardship choice with community representatives: seal, share, or restore, while preserving consent and local custody.
5. Trace a contaminated cargo route through the black creek landing and authorized transport records. The local response team safely stops the barge; the player documents the chain of custody.
6. Carry the evidence toward the Ucayali river research station, where the next episode can independently review the signal and the logistics record.

**Player choices:**
- Choose the archive stewardship plan with the community representatives; no choice destroys a unique specimen or blocks the story.
- Preserve both the cargo manifest and independent water-quality record, or retain only partial evidence. This changes the strength of later claims, not the basic safety response.

**Learning concept:** Biodiversity, species identification, ecosystem relationships, and how contamination can move through connected habitats.

**End beat:** The team has a documented Ashen-linked supply lead and a reason to continue to the Ucayali research station. Whether the archive was targeted for destruction or control remains unresolved.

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


---


# CANONICAL REFERENCE: docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md

# SIGNAL BENEATH — Chapter 2: The Green Engine
## Chapter 1 State Consumption Contract

**Revision:** 1.0  
**Status:** Chapter 1-to-Chapter 2 handoff specification. Full narrative design scripts for Episodes 11–20 have been authored; this document remains a design contract, not proof of playable implementation.  
**Source of truth:** docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_CONTINUITY_MASTER.md.

## 1. Mandatory opening contract

The Chapter 2 opening must load the Chapter 1 save and branch its initial presentation from:
- ANCHOR_STATE
- CHAPTER_1_OUTCOME
- DMITRI_RESCUED
- DMITRI_INJURED

Never reset these values at chapter transition. The dam remains standing in every Chapter 1 ending.

| State | Valid values | Required Chapter 2 first use |
|---|---|---|
| ANCHOR_STATE | shutdown, controlled, seraphine_path | Opening recap, Anchor status, custody/access to the chamber, and relevant dialogue |
| CHAPTER_1_OUTCOME | stable, partial, flooded | Opening world-state: restrictions, monitoring, lower-service-area flooding and controlled evacuation where applicable |
| DMITRI_RESCUED | true | Dmitri's location and recovery status; must remain true |
| DMITRI_INJURED | false at Chapter 1 close | Must remain false unless a separately authored later event changes it |

## 2. Persistent state consumption table

| State | Chapter 1 meaning | Chapter 2 first-use requirement | If not consumed |
|---|---|---|---|
| BRANNOCK_CAPTURED | Formal custody state | Establish whether Brannock is available for interview, held by authorities, or represented by records | Do not stage him physically if true |
| BRANNOCK_ESCAPED | Escaped during E05 | Establish unresolved whereabouts only when supported by later evidence | Do not infer his location |
| SAFEHOUSE_MAP | Safehouse map documented | Add the map to the investigation archive and use it as an evidence reference | Archive-only |
| CASE_ROUTE | official, independent, or silent | Vary institutional access, evidence handling, and who acknowledges the case | Preserve as case-history metadata |
| REINHARDT_ALLY | Reinhardt cooperates or does not | Vary access to her testimony and dialogue; false is not hostility | Archive-only if she does not recur |
| NADIR_TESTIFIES | Nadir agrees to formal testimony | Vary evidence strength and institutional confidence | Do not affect civilian safety access |
| CONTAINMENT_CHOICE | Evidence custody policy: secure, destroy, take | Preserve chain-of-custody consequences; take remains improper player custody, not physical handling | Archive-only if evidence is not revisited |
| BUYER_NAMED | Haddad explicitly identifies an intermediary | Use only as an attributed lead, not proof of ultimate buyer | Do not invent a buyer if false |
| CONSENT_RECORDS_FOUND | Research authorization/consent discrepancy documented | Reference the ethics case and evidence archive | Archive-only if no research plot |
| FREEZER_SEALED | Authorized staff secured the storage area | Show compliant custody status in records if the lab returns | Archive-only |
| HADDAD_STANCE | ethics, deal, or pressure | Preserve interview characterization and attributed statements | Archive-only |
| DISTRIBUTION | equal or priority allocation policy | Show resulting policy record and public trust dialogue | Do not change stock count from policy alone |
| FEED_SOURCE | town, split, or lockdown power allocation | Set initial service conditions and public reaction | Do not invent power restoration |
| SANDLINE_LINK | confirmed or unconfirmed | Set confidence level of the contractor/logistics connection | Never present unconfirmed as proven |
| CONTRACTOR_ESCAPED | Contractors left before formal identification in current E07 routes | Treat as an unresolved lead only; does not branch currently | Archive-only unless identity evidence is added |
| ROW_14_SABOTAGED | Deliberate removal from service confirmed | Reference the evidence chain if the solar plot returns | Archive-only if not revisited |
| PHOTON_LESSON_DONE | Photovoltaic learning sequence completed | Codex completion only | Learning archive |
| FRIDGE_RESTORED | Authorized technician confirmed safe storage status | Establish current cold-chain service state if the hospital returns | Archive-only if service has normalized |
| COLD_CHAIN_LESSON_DONE | Cooling-cycle lesson completed | Codex completion only | Learning archive |
| TRACKER_DECODED | Route-record puzzle completed | Distinguish player learning from independent evidence | Never treat as proof of a live tracker |
| DEPOT_RAID | Compatibility flag for preventing unauthorized dispatch | Translate to a lawful dispatch hold in narrative recap | Never depict a violent raid |
| DRIVER_CHOICE | arrest, recruit, release | Determine Tariq's availability and prior disposition | Preserve the exact route |
| COLD_STOCK_SAVED | Count of units with verified product-specific storage records | Reference the verified count only where relevant to supply planning | Do not infer unverified stock is safe |
| WAREHOUSE_9_ROUTE | Port Warehouse 9 named in a depot record | Reuse as a documentary location lead | False does not mean Warehouse 9 does not exist |
| PUMP_2_REPAIRED | Authorized pump diagnostic/restart accepted | Establish water-service contribution without equating it with dam safety | Preserve as one subsystem state |
| WATER_PRICING | free, fair, or company | Show water-access policy and public response | Do not reset policy |
| SECOND_MOTOR_KNOWN | Second machine identified | Adjust investigation knowledge and codex references | False means unknown, not nonexistent |
| TRACKER_PLANTED | Legacy flag for an established, non-invasive route lead | Treat only as a documentary/map lead | Never depict a planted device or live tracking feed |
| WELL_MARK_FOUND | Three-line mark documented at east well | Add second-source corroboration to the mystery board | Do not infer identity from the mark alone |
| PRESSURE_TEST_KNOWN | Planned pressure test disclosed or independently verified | Preserve provenance and certainty of the warning | Unverified lead must remain attributed |
| NETWORK_ACTION | warn, false_order, or shutdown | Show the effect on Ashen communications and evidence without giving operational detail | Preserve exact choice |
| ROUTE | road or well | Reconstruct which route produced the E05 evidence | Preserve route provenance |
| SIGNAL_DECODED | Telegraph learning sequence completed | Codex completion only | Learning archive |
| INFORMANT_COOPERATES | Informant supplied limited access observation | Allow only that limited access lead | Never infer buyer identity or a meeting |
| INFORMANT_ALIVE | Availability/safety status from E04 | Recheck availability only if the character returns | False is unavailable/unconfirmed, not death |
| WAREHOUSE_LEAD | Warehouse location established | Preserve location provenance | False means no verified lead |
| SAMIR_ARRESTED | Formal police handoff | Preserve custody/availability of Samir | Do not invent release |
| SAMIR_COOPERATION | Interview cooperation score | Use only for authored dialogue/availability variations | Do not convert to guilt |
| COOLER_BROKEN | Cooling container found damaged | Reference the documented condition | Do not infer contents were handled |
| TRUCK_TRACKED | Documentary/visual route followed | Preserve evidence provenance | Not a live tracking system |
| SHORTCUT_FOUND | Kenji found a shorter documented route | Optional codex/route recap | No effect on physical geography |
| EAST_WELL_VISITED | East well visited | Optional world-state callback | No inferred evidence beyond authored observations |
| TRIAGE_CORRECT | Learning answer correct | Codex/learning completion only | Never changes medical treatment |
| IMMUNITY_LESSON_DONE | Immunity lesson completed | Codex completion only | Learning archive |
| GATE_LOCKED | Gate status confirmed secured | Reference only with engineer confirmation | Do not imply player operated the gate |
| TIMER_STOPPED | Alert isolated by site operator | Preserve the E02 response record | False means monitored response, not injury |
| CROWD_PANIC | Optional reassurance dialogue skipped | Optional public dialogue callback only | No injury or loss of evacuation support |
| TEAM_TOGETHER | Team remained together or split responsibility | Adjust relationship dialogue/roster only where authored | Do not infer death or injury |
| DIAGRAM_CORRECT | Hydrostatic learning score | Codex completion only | Learning archive |
| ELARA_TRUST | Numeric relationship score | Dialogue/cooperation thresholds | Do not replace with a boolean |
| VIKTOR_TRUST | Numeric relationship score | Dialogue/cooperation thresholds | Do not replace with a boolean |
| VIKTOR_LEADS / VIKTOR_SOLO | Mutually exclusive E03 route | Determine field roster and reunion staging | Never both true |
| YARD_FIGHT / YARD_TALK | Mutually exclusive E03 narrative route | Dialogue and evidence-access variation only | No lethal or graphic route |
| HAMID_HELPED | Hamid offers limited local help | Use the established lead if relevant | Not field-operational assistance |
| DMITRI_MEMORY | Hamid shares a specific recollection | Preserve its provenance as recollection | Not independent proof |
| DEPOT_KNOWN | Abandoned depot identified | Codex/investigation map callback | Archive-only if not revisited |
| LOCO_MARKED | Locomotive mark documented | Add to evidence archive | Do not infer alien identity |
| STEAM_LESSON_DONE | Steam lesson completed | Codex completion only | Learning archive |
| CIPHER_L1 | First cipher layer solved | Carry into mystery archive and gate later cipher interpretation only if authored | Do not reset |
| ELARA_SUSPECT_SABOTAGE | Rey's interpretation of seismic event | Preserve as a hypothesis/character belief, not objective fact | Do not present as confirmed sabotage |
| OBSERVATION_DIRECTION | north or east | Use as the origin of the E02 map/dialogue callback | Preserve exact direction |
| HARM_MODE | nonlethal only | Compatibility/codex state | No alternate lethal value |
| YARD_OUTCOME | direct, talk, or none | Derived E03 route summary; use only for dialogue/evidence-access context | Never reintroduce a lethal route |
| MOTOR_LESSON_DONE | Motor lesson completed | Codex completion only | Learning archive |
| BARRIER_DELAY | Entry delayed pending duty-supervisor review | Reflect the recorded access delay in the opening recap if relevant | Do not imply unauthorized entry |
| GALLERY_DRAIN_RESTORED | Authorized confirmation that drainage returned to target operating range | Set dam-service status and interpret CHAPTER_1_OUTCOME correctly | Do not equate with complete dam safety or Anchor resolution |

## 3. State integrity and save migration

- Use typed enums and explicit defaults; do not use arbitrary strings.
- Preserve numeric relationship scores and integer inventory/evidence counts as numeric types.
- Validate mutually exclusive route pairs before opening Chapter 2: VIKTOR_LEADS / VIKTOR_SOLO; YARD_FIGHT / YARD_TALK.
- Distinguish unknown, false, unavailable, unconfirmed, and not applicable. A boolean alone must not be overloaded to mean all five.
- Keep the original Chapter 1 save immutable as a migration source. Chapter 2 may add new fields but must not silently reinterpret existing ones.
- Add a save-schema version migration before shipping any schema change. The current source save schema is version 3. A narrow version-2 migration maps the retired THE_LEAK chapter identifier to canonical SAHARA; it is source-authored but unverified. Future persistent-field changes still require explicit versioned migration rules.
- If a legacy field is renamed, preserve a compatibility mapping and update every producer/consumer.

## 4. Opening presentation requirements

The opening recap should be concise and state-driven:
- Dam status and town services reflect CHAPTER_1_OUTCOME, FEED_SOURCE, PUMP_2_REPAIRED, and WATER_PRICING.
- Investigation access reflects CASE_ROUTE, NADIR_TESTIFIES, REINHARDT_ALLY, BRANNOCK_CAPTURED, and BRANNOCK_ESCAPED.
- Character staging reflects Viktor's route and Dmitri's confirmed rescue.
- The Anchor remains mysterious according to ANCHOR_STATE; no route should imply the wider extraterrestrial mystery is solved.
- Educational completion flags affect the codex, not character morality or access to essential services.

## 5. Not yet decided

This document does not author Chapter 2 missions, decide the relationship between the Sahara chapter and the Vespera Bay campaign, or assign consequences to archive-only learning flags. Those require deliberate story design.


---


# CHAPTER 1 — SAHARA

<!-- Consolidated from exports/chapters/CHAPTER_01_SAHARA.md -->

# CHAPTER 1 — SAHARA (EPISODES 1–10)



<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_01_SILENT_TREMOR.md -->

# SIGNAL BENEATH

## CHAPTER 1: SAHARA

## EPISODE 1: "Silent Tremor"

**Version:** 1.4 — Continuity and Non-Graphic Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 22 to 26 minutes  
**Learning objective (in gameplay):** Identify the P-wave and S-wave arrival on a seismograph  
**Tone:** Tense, quiet, and dark. Dialogue is short and direct. The episode stays calm until the final beat.

## Flags defined in this episode

- `ELARA_TRUST` — numeric relationship score, initialized to 0.
- `VIKTOR_TRUST` — numeric relationship score, initialized to 0.
- `ELARA_SUSPECT_SABOTAGE` — boolean, initialized false.
- `CIPHER_L1` — boolean, initialized false and set true on successful completion.
- `HARM_MODE` — legacy compatibility enum; initialized and always set to `nonlethal`. No lethal route is available.
- `OBSERVATION_DIRECTION` — enum `north` or `east`, set by the final observation choice and read by Episode 2.

## C1-E01-S01: THE WRONG QUAKE

**Objective:** Check the seismograph on the phone.  
**Location:** Rey's room, Tasila, pre-dawn.  
**Checkpoint:** Autosave when the phone screen opens.

**Environment:** A battery lamp on the desk. A cracked ceiling fan. A water glass on a wooden side table. A wall calendar showing Tuesday. Dust drifts through a thin beam of moonlight.

**Graphics notes:** Soft lamp light with a warm falloff. Dust particles are low-density on mobile and medium-density on PC. The crack above the bed is a decal, not geometry, so it stays sharp at every resolution.

**Gameplay:** Three interactive objects: the glass, the crack, and the phone. On PC, press the interact key. On mobile, tap the object. The phone opens the seismograph.

**CAMERA:** Static wide shot from the doorway. Slow push-in toward the bed.

**AUDIO (mix):**
- Room tone at low level, with a faint hum that rises slowly.
- Water glass ripples produce a light, glassy tick, not a loud crash.
- Dialogue is clear and centered, at full priority.
- No music. Silence builds the tension.

**FEEDBACK:** A steady, low vibration when the phone is held on mobile. A gentle rumble on the controller on PC. No sharp spikes.

**REY:** (whispering) That isn't a quake.

**SEISMOGRAPH:** Shown as a shape, with a text label for each line so it works in grayscale. Three stations show flat lines. The fourth shows one shallow event 4 km north, magnitude 4.2.

## C1-E01-S02: THE CALL

**Objective:** Confirm with Elara whether the event is natural.  
**Checkpoint:** Autosave when the call starts.

**Environment:** Same room. Rey sits on the bed with the phone to his ear. The lamp flickers once.

**CAMERA:** Medium shot over Rey's shoulder. The phone screen glows in the foreground.

**AUDIO (mix):** Elara's voice is slightly compressed to sound like a call, but stays clear. Room tone drops by 4 dB during the call.

**ELARA (V.O.):** Did you see that? The waves formed in the upper crust, not at depth.

**Dialogue choice:**
- "Someone built it." Flag: `ELARA_SUSPECT_SABOTAGE = true`
- "Is it natural?" Elara explains the wave shape. Flag: `ELARA_TRUST +1`
- "Let's wait for daylight." Elara is annoyed. Flag: `ELARA_TRUST -1`

**Teaching moment (in gameplay):** The seismograph shows a sharp first arrival, the P-wave, and a larger, slower arrival, the S-wave. The player taps (mobile) or clicks (PC) when the S-wave appears. This step is required.

**Failure state:** After three missed taps, Elara explains with a simpler comparison: the first arrival is a quick thud, the second is a rolling wave. The player tries again. There is no dead end.

## C1-E01-S03: THE NORTHERN RIDGE

**Objective:** Find the center of the fracture pattern.  
**Checkpoint:** Autosave when the player reaches the center.

**Environment:** A flat ridge with pale sand, scattered rock, and a rusted jeep. Old stone walls from a well. Palm trees bend in the wind.

**Graphics notes:** Sand uses a tiled texture with a light normal map. The probe and the ground have contact shadows. Wind-blown sand is a particle effect with a lower count on mobile.

**Gameplay:** Exploration with a metal probe. The probe clicks when it finds a stone edge. Following the radiating cracks leads to the center.

**Controls:**
- PC: Mouse drag to sweep the probe. Controller stick to sweep.
- Mobile: Drag a finger along the ground. A faint tap and a short vibration confirm stone.

**CAMERA:** Drone shot descending over the ridge, then tilting to ground level.

**AUDIO (mix):**
- Wind is the main layer, low and continuous.
- The probe click is short and sharp, at about dialogue level.
- When the probe finds stone, a low resonant tone plays for one second.

**REY:** This is a wall. But it's older than anything in this region.

**Interactive:** Brushing the sand reveals a carved stone with the three-line symbol. A journal entry is added: Symbol: circle with three lines.

**Failure state:** None. Exploration only.

## C1-E01-S04: VIKTOR APPEARS

**Objective:** Resolve the tense encounter with Viktor and his crew without escalating the situation.  
**Checkpoint:** Autosave before the confrontation.

**Environment:** The ridge, with a dune that blocks the view east. Three work trucks and a line of tents sit behind it.

**Graphics notes:** Workers and trucks use LOD models. Trucks are simplified on mobile.

**CAMERA:** Medium shot from behind a stone wall. Viktor appears from behind the dune.

**VIKTOR:** This is a restricted water-project zone. You're trespassing.

**Dialogue choice:**
- "Dmitri's brother, right?" Flag: `VIKTOR_TRUST +1`. Viktor orders them to leave.
- "We don't want trouble." Viktor orders the group to leave the restricted area.
- "We'll leave, but tell us about Dmitri." Viktor refuses to discuss his brother and orders them away.

**VIKTOR:** And you're someone who doesn't know what he's walking into.

**AUDIO (mix):** Dialogue sits above the wind. The radio on Viktor's belt is a short crackle at low volume.

**Confrontation outcome:** No weapon is drawn and no physical fight occurs. If the player chooses a response that further strains the exchange, Viktor ends the conversation and the team withdraws. Apply `VIKTOR_TRUST -1` only on that branch. Set legacy `HARM_MODE = nonlethal` on every route.

**Failure state:** None. The player can always leave the restricted area and continue the story.

## C1-E01-S05: THE FIRST MESSAGE

**Objective:** Decode the first layer of the message.  
**Location:** Rey's rented house, evening.  
**Checkpoint:** Autosave when the cipher screen opens.

**Environment:** A table covered in maps, a laptop, and a cold cup of tea. A window shows dark streets. The lamp gives warm light.

**Gameplay:** Layer one is a letter-shift cipher (Caesar). The player shifts letters until the text is readable. Layer two is skipped in this episode and begins in Chapter 2.

**Teaching moment (in gameplay):** Elara explains that a shift cipher moves each letter a fixed number of positions. Once the shift is known, the message reads clearly.

**Kenji (remote, through the laptop):** "Try counting the offset." This hint appears after one wrong attempt. Kenji never enters the room; his voice comes from the laptop.

**Hint system:** After three wrong attempts, the correct shift is shown.

**Accessibility:** Letters have clear spacing and high contrast. The player can enlarge the text.

**AUDIO:** A soft keyboard click on each shift. A low chime on success, not a fanfare.

**Flag:** `CIPHER_L1 = true` on success.

## C1-E01-S06: THE LIGHT ABOVE

**Objective:** End the episode and set up Episode 2.  
**Location:** Rooftop, Tasila, night.

**Environment:** Stars dense over the desert. A lantern on the roof. Mara Voss sits cross-legged with her notebook.

**Graphics notes:** The night sky uses a star layer with a low count on mobile. The lantern is the only light source.

**Gameplay:** Passive observation from Mara's point of view. The player chooses whether to look north or east. Set `OBSERVATION_DIRECTION = north` or `OBSERVATION_DIRECTION = east` respectively. Episode 2 reads this value for a non-blocking clue and dialogue variation.

**CAMERA:** POV shot of a silent point of light crossing from north to south.

**AUDIO (mix):** A faint, distant chime, low in volume, under the wind. Music enters only at the end, very softly.

**FEEDBACK:** A single soft pulse as the light passes overhead.

**TITLE CARD:** EPISODE 1: SILENT TREMOR

## Production notes (Episode 1, v1.4)

- Names: Rey Calder and Mara Voss. Use these names consistently across all ten episodes.
- Kenji: Remote support only, consistent with the master document. In Episode 1 he is at the laptop, not in the field.
- Flags set: `ELARA_TRUST`, `VIKTOR_TRUST`, `ELARA_SUSPECT_SABOTAGE`, `CIPHER_L1`, `HARM_MODE`, `OBSERVATION_DIRECTION`.
- Autosaves: Five in total, plus one manual save at the end of S04.
- Audio QA: Test on PC headphones, PC speakers, and a phone speaker. Confirm no clipping, and check dialogue against music and effects.
- Mobile QA: Confirm 30 fps on a mid-range phone and readable text on a 6-inch screen.
- Accessibility QA: Test the seismograph in grayscale. Test the S-wave timing with the extended QTE setting.
- Store classification: Describe the tense confrontation and mature themes accurately in each platform questionnaire. No weapon-use route is present in this revision.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_02_THE_DAM_BREAK.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 2: "The Dam Alert"

**Version:** 1.4 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.
**Runtime:** 24 to 28 minutes
**Learning objective (in gameplay):** Explain hydrostatic pressure, seepage, and the role of drainage and foundation monitoring through a simplified model. Qualified dam staff retain control of real infrastructure.
**Tone:** Rising pressure. Short, urgent lines. A quiet moment of guilt late in the episode.

**Flags read from Episode 1:**
- `ELARA_TRUST`: changes Elara's tone during the approach to the dam.
- `VIKTOR_TRUST`: changes Viktor's dialogue and willingness to share information; it does not determine whether he uses force.
- `OBSERVATION_DIRECTION`: adds a north- or east-facing clue to the opening map. It does not block either route.

**Flags defined in this episode:**
- `TIMER_STOPPED`: set in S03 if the timer is frozen.
- `GATE_LOCKED`: set in S04 if the gate is secured.
- `DIAGRAM_CORRECT`: count of correct placements in S05.
- `TEAM_TOGETHER`: true if the team selects the group route; false if Rey and Elara split responsibilities.
- `CROWD_PANIC`: boolean; true only if the player skips the optional crowd reassurance dialogue in S06; defaults false.

**Kenji's role:** Remote support only. He reads sensor data from the laptop and sends the team routes through the radio. He does not enter the dam, the gallery, or the spillway. This follows the master document.

---

### C1-E02-S01: THE SIREN
**Objective:** Reach the dam before the pressure becomes a crisis.
**Location:** Tasila main street, late morning.
**Checkpoint:** Autosave when the street scene starts.

**Environment:** Mud-brick houses with blue doors. A market stall sells dates and phone cards. Children chase a ball between parked motorbikes. A water tower at the edge of town has a faded sign: TASILA WATER AUTHORITY.

**Graphics notes:** Market awnings use simple cloth shaders. Crowd count is capped at 40 NPCs on mobile and 80 on PC. NPCs far from the camera switch to simplified models.

**Gameplay:** Walk through the crowd to the dam road. NPCs step aside. The player can stop to talk to a shopkeeper for a clue about the alarm.

**CAMERA:** Wide establishing shot from a rooftop, tilting down to street level.

**AUDIO (mix):**
- The siren rises from the north and is the loudest sound in the scene, held at a level that leaves dialogue audible.
- Dogs bark at a low level under the siren.
- Market ambience (voices, footsteps, a radio) sits below dialogue.
- When the player stops to talk, ambience drops by 4 dB.

**ELARA:** That's the dam alarm. It's never gone off in my time here.

**REY:** Because nobody's ever tried to break it.

**Observation-direction variation:** If `OBSERVATION_DIRECTION=north`, Mara's earlier observation adds a faint point of light above the northern ridge to the map. If `east`, the map records a brief reflection beyond the eastern market. Neither route changes access or removes the shopkeeper clue.

**Interactive:** A shopkeeper mentions a dark plume near the wadi. A journal entry is added: *Plume north of the dam, morning.*

**KENJI (remote, through the radio):** The sensor logs show the reservoir level climbing faster than the season allows. Keep moving.

**Failure state:** If the player skips the shopkeeper, the plume still shows on the map. The clue is lost, but the scene continues.

---

### C1-E02-S02: THE WADI
**Objective:** Reach the authorized dam access point and document the visible seepage concern.
**Checkpoint:** Autosave at the boulder.

**Environment:** A dry wadi with cracked clay banks and scrub bushes. A thin trickle of water runs along the riverbed. The dam is a concrete gravity wall, about 42 meters high, with mineral stains on its face. The reservoir behind it is a flat blue sheet, fuller than it should be for the season.

**Graphics notes:** The dam face uses a tiling concrete texture with a wet-stain overlay. On PC, the reservoir uses screen-space reflections. On mobile, it uses a simpler reflection and a calm surface to avoid shimmer on small screens.

**Gameplay:** The team follows a marked public access route across the wadi while a site supervisor checks credentials at the crest. The sequence is about observation and dialogue, not evading security.

**Controls:**
- **PC:** WASD to move, Shift to crouch, mouse to look.
- **Mobile:** Virtual joystick on the left, crouch toggle on the right.

**CAMERA:** Low-angle shot from the riverbed, looking up at the wall.

**AUDIO (mix):**
- The water trickle is quiet and continuous.
- A distant mechanical whine comes from the crest, kept low so it does not mask footsteps.
- Footsteps on gravel are louder standing and softer crouching.

**REY:** Forty-two meters of concrete holding back the whole reservoir. Pressure grows with depth. At the base, it's enormous.

**ELARA:** That's why the spillway exists. It lets excess water out before the pressure becomes a problem.

**Interactive:** A stone marker reads TASILA DAM, 1971. Near the western abutment, a crack shows darker, wet concrete.

**ELARA:** The western abutment looks wrong. Seepage, maybe more.

**Failure state:** If a guard spots the team, the guard calls out and the team has three seconds to get back behind cover. If they fail, the scene restarts from the boulder with the patrol shifted.

---

### C1-E02-S03: THE SPILLWAY HOUSE
**Objective:** Identify and report an unexplained emergency countdown displayed on the spillway monitoring console.
**Checkpoint:** Autosave before entering the house.

**Environment:** Concrete walls, a rusted steel door, and a window of glass blocks. Old analog gauges show water levels in red. A pipe drips from the ceiling. A metal ladder leads down into the gallery.

**Graphics notes:** Dripping water uses a simple particle emitter. The gauges use an emissive texture so they stay readable in dim light.

**CAMERA:** Handheld and tight as Rey opens the door. Elara presses against the wall behind him.

**AUDIO (mix):**
- The timer produces a short, regular tick that gets slightly faster as time runs out.
- The dripping pipe is quiet and suggests an enclosed space.
- In the last 10 seconds, the tick is louder but stays just under dialogue.

**Gameplay:** The console shows an unexplained countdown associated with an unknown external alert. The player compares three status symbols and identifies the alert as unverified. A qualified site operator follows the facility's established emergency protocol off-screen and confirms the alert is isolated. Set `TIMER_STOPPED=true` only after that confirmation. The player never opens a device, disconnects wiring, handles an explosive, or performs a real-world intervention.

**Accessibility:** The display uses a number, a shape-coded status bar, and a text description. Color is never the only cue.

**Failure state:** If the player needs help, Kenji highlights the matching status symbol. The site operator completes the authorized response; no explosion, injury, or uncontrolled flood occurs.

**ELARA:** The alert was designed to make the gate readings look unstable. We still need the duty engineer to verify the actual gate condition.

---

### C1-E02-S04: THE LESSON AT THE GATE
**Objective:** Confirm the spillway gate's safe status with the duty engineer.
**Checkpoint:** Autosave at the walkway entrance.

**Environment:** A narrow steel walkway above the discharge chamber. Water roars below through a half-open gate. Hydraulic cylinders line the wall. Spray hangs in the air.

**Graphics notes:** The water chute uses a flow-map texture with a lower detail level on mobile. Spray particles are capped at 300 on mobile and 1,000 on PC.

**CAMERA:** Wide shot from the walkway. The gate is open enough to show the force of the water.

**AUDIO (mix):**
- The water roar is the main layer, loud but not masking dialogue.
- During speech, the roar drops by 5 dB.
- The gate makes a low metallic groan when the hydraulic relay engages.

**KENJI (remote, through the radio):** The alert has stopped repeating. The gate's actual position still needs confirmation from the site operator.

**ELARA:** Then we wait for the engineer's status, not a guess from the display.

**Gameplay: Gate-status puzzle.** The player matches three abstract monitoring symbols to their plain-language meanings: gate position, discharge status, and operator confirmation. The duty engineer performs and authorizes any real control action off-screen.

**Controls:** Keyboard/controller selection on PC; large tap targets on mobile. No hold-to-operate timing is required.

**Failure state:** Incorrect matches return to the diagram with a hint. The gate remains under the operator's control and the story does not create an uncontrolled release.

**Flag:** Set `GATE_LOCKED=true` only after the duty engineer confirms the gate is secured; otherwise set it false and continue under the authority's monitored response.

---

### C1-E02-S05: THE VOICE IN THE SPRAY
**Objective:** Learn the lesson of hydrostatic pressure and drainage.
**Checkpoint:** Autosave when Seraphine appears.

**Environment:** Mist softens the light. A shaft of sunlight cuts through the gallery. The roar has dropped to a steady sound.

**Graphics notes:** On PC, the light shaft uses a simple volumetric effect. On mobile, it uses a baked gradient.

**CAMERA:** Medium shot. Seraphine (appears 30) stands at the far end of the walkway. Her skin is smooth, and her eyes catch the light.

**SERAPHINE:** You stopped the gate. Good. But you didn't stop the water.

**REY:** Who are you?

**SERAPHINE:** Someone who would like the people downstream to survive the next hour.

**Gameplay: Pressure diagram.** A cross-section of the dam appears on Seraphine's wrist display. The player places two labels:
- **Uplift pressure** at the base of the wall.
- **Drainage gallery** behind the grout curtain.

**SERAPHINE:** Water can move through joints and the foundation and create uplift pressure beneath a dam. Depending on the site's design, engineers may use seepage-control measures such as grout curtains and drainage systems, alongside monitoring. No single feature is universal.

**Accessibility:** The diagram uses labels and arrows. Arrows have different shapes, not only different colors.

**Failure state:** After two wrong placements, a hint appears: "Pressure goes where the water can't be stopped." The player tries again.

**AUDIO:** Seraphine's voice is clear, slightly closer to the microphone than the background. The roar drops by 30 percent during the lesson.

**ELARA:** The readings suggest a seepage concern near the western abutment. We need the duty engineer to compare them with the site's baseline.

**SERAPHINE:** A trend is a warning to investigate, not proof that the wall will fail. The engineers must interpret the full record.

**Flag:** `DIAGRAM_CORRECT` (count).

---

### C1-E02-S06: THE CHOICE AND THE SIGNAL
**Objective:** Decide the team's next move.
**Checkpoint:** Autosave before the decision.

**Environment:** The dam crest, late afternoon. The sun is low and orange. The reservoir glimmers behind the wall. Workers below flee toward the town.

**Graphics notes:** Sunset uses a warm color grade with reduced bloom on mobile to keep the text readable.

**CAMERA:** Wide shot from the crest. Medium shot on Seraphine, a faint silver light at her collar.

**KENJI (remote):** The sensor shows a maintenance shaft on the western side. It goes down into the foundation. I can't reach it from here. You'll have to go in on foot.

**ELARA:** We have maybe two hours before the water starts pushing harder.

**REY:** *(to Seraphine)* Will you come with us?

**SERAPHINE:** I will stay at the spillway. Someone needs to watch the gauges.

**Gameplay: Team decision.**
- **Option A:** Elara joins the duty engineer at the marked access point while Rey helps the public-information team guide residents toward the assembly area. Set `TEAM_TOGETHER=false`. Set `CROWD_PANIC=true` only if the player skips the optional reassurance dialogue; otherwise false.
- **Option B:** The whole team remains together at the authorized assembly point while the duty engineer completes the inspection. Set `TEAM_TOGETHER=true` and `CROWD_PANIC=false`.

**AUDIO (mix):** A low hum rises from beneath the dam, the same pitch as the earthquake in Episode 1. It is felt through the controller or the phone vibration, and heard at a low level.

**Failure state:** There is no punitive real-time countdown. If the player pauses, the team holds at the safe assembly point while the site authority maintains its response.

---

### EPISODE END
**Location:** Tasila, night. Emergency lights blink along the main street. Floodlights cover the dam.

**CAMERA:** Overhead shot of the dam. Water rises slowly, but the wall holds.

**CAMERA:** Mara Voss stands on the water tower roof, looking north, notebook against her chest.

**MARA:** *(to herself)* It came back early this time.

**Codex entries unlocked:** "Hydrostatic Pressure" and "Uplift and Drainage," with the diagram from S05.

**TITLE CARD:** *EPISODE 2: THE DAM ALERT*

---

## Production notes (Episode 2, v1.4)

- **Names:** Rey Calder and Mara Voss. Preserve the canonical character names across the full chapter.
- **Kenji:** Remote support only. He reads sensors and sends routes by radio. In S04 he shouts over the roar through the radio, not from inside the dam.
- **Flags read:** `ELARA_TRUST`, `VIKTOR_TRUST`.
- **Flags set:** `TIMER_STOPPED`, `GATE_LOCKED`, `DIAGRAM_CORRECT`, `CROWD_PANIC`, `TEAM_TOGETHER`. All booleans are explicitly initialized; `DIAGRAM_CORRECT` is an integer count.
- **Continuity:** `OBSERVATION_DIRECTION` is read as an optional clue. `CROWD_PANIC` and `TEAM_TOGETHER` are explicitly initialized in S06; later episodes may use them for dialogue only unless a defined consequence is added.
- **Audio QA:** Test the timer tick in the last 10 seconds on headphones, PC speakers, and a phone speaker. Confirm dialogue stays intelligible over the gate roar.
- **Performance QA:** Test the spillway gallery on a mid-range phone. Confirm spray caps hold 30 fps.
- **Accessibility QA:** Test the timer and pressure diagram in grayscale. Test the repair with the extended time setting.
- **Store classification:** Describe the dam emergency and tense investigation accurately in each platform questionnaire. This revision removes explosive-device content and player-operated infrastructure controls.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_03_BROTHERS_SHADOW.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 3: "Brother's Shadow"

**Version:** 1.4 — Continuity and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 26–30 minutes  
**Primary Locations:** Viktor's room, Tasila market quarter, abandoned railway depot, and the outer rail yard  
**Learning Focus:** How steam pressure drives a locomotive; Richard Trevithick's 1804 Penydarren locomotive and George Stephenson's Rocket, which won the Rainhill Trials in 1829  
**Narrative Tone:** Grief, suspicion, fractured loyalty, and a growing sense that the railway site is connected to the signal beneath Tasila.

---

## EPISODE PURPOSE

Episode 3 deepens Viktor Kane's personal story while moving the investigation from the dam crisis toward the Ashen network. Rey follows a lead connected to Viktor's missing brother, Dmitri. The team discovers that an abandoned railway depot has been used recently, and that its machinery bears the same three-line symbol found in Episode 1.

The episode must preserve uncertainty: the Ashen network is not fully explained, Dmitri's fate remains unresolved, and the figure known as Thalen reveals only what is necessary.

Kenji remains a remote support character throughout. He never enters the depot or rail yard and does not participate in field confrontations.

---

## CONTINUITY FLAGS

### Flags read

- `VIKTOR_TRUST` — Numeric relationship score carried forward from Episode 1. Each positive choice increases it; each negative choice decreases it. At **1 or higher**, Viktor is comparatively open in Scene 1. At **0 or lower**, he is guarded. Do not convert this score into a separate binary variable.
- `ELARA_TRUST` — Existing relationship value from Episode 1. It changes Elara's tone in Scenes 2 and 3, not the facts she knows.
- `TIMER_STOPPED` — Boolean from Episode 2. If false, Elara is more tired and cautious when she arrives. Do not imply an injury that Episode 2 did not establish.

### Flags defined

- `DEPOT_KNOWN` — True once the team identifies the abandoned railway depot as a relevant location.
- `HAMID_HELPED` — True if Hamid agrees to help the team.
- `DMITRI_MEMORY` — True if Hamid shares his specific recollection of Dmitri's final visit to the railway district.
- `LOCO_MARKED` — True once the team documents the three-line symbol on locomotive No. 7.
- `STEAM_LESSON_DONE` — True after the player completes the locomotive diagram interaction.
- `YARD_FIGHT` — True if the player chooses the direct-confrontation route in Scene 5. This is a narrative route label, not a combat instruction or a record of injury.
- `YARD_TALK` — True if the player chooses the de-escalation route in Scene 5.
- `VIKTOR_LEADS` — True if Viktor agrees to remain with the team and help lead the later dam operation.
- `VIKTOR_SOLO` — True if Viktor leaves independently to pursue the lead about Dmitri.

### Mutual-exclusion rules

- `YARD_FIGHT` and `YARD_TALK` cannot both be true.
- `VIKTOR_LEADS` and `VIKTOR_SOLO` cannot both be true.
- If a route is not selected, its flag remains false.
- Episode 4 must read `YARD_FIGHT` and `VIKTOR_SOLO` when determining the supply-run roster. A direct-confrontation outcome reduces the availability of the usual depot contact; Viktor's independent departure also removes him from the initial roster. Episode 4 must not assume either character is present without checking these flags.

---

# SCENE 1 — VIKTOR'S ROOM
**Estimated Duration:** 4 minutes  
**Time:** Early morning

### Opening

A narrow room above a quiet repair shop. The first light of morning falls across a small table. Viktor is seated beside an old railway photograph. A folder bearing Dmitri's name lies open, but its contents are mostly obscured.

Rey pauses at the doorway.

**VIKTOR (without looking up):**  
You came to ask about the depot.

**REY:**  
I came because you stopped answering.

Viktor closes the folder.

**VIKTOR:**  
Dmitri used to say that a railway station remembers everyone who passes through it. I thought it was one of his ridiculous sayings.

**REY:**  
And now?

**VIKTOR:**  
Now I think he knew someone was keeping records.

### Trust-dependent dialogue

If `VIKTOR_TRUST >= 1`:

**VIKTOR:**  
You have earned a little honesty. Dmitri was asking questions about the old railway line before he disappeared. He believed the depot was being used after it was officially closed.

If `VIKTOR_TRUST <= 0`:

**VIKTOR:**  
I don't know what you expect me to tell you. My brother disappeared. A folder turned up. None of that makes you family.

### Player choice

**A. Ask about the photograph.**  
Rey asks why Dmitri kept the railway photograph. Viktor explains that the image was taken shortly before Dmitri's final known visit to the district.

**B. Ask about the folder.**  
Viktor reveals that the folder contains dates, freight references, and a repeated three-line mark. He does not know who created the records.

**C. Give Viktor space.**  
Rey does not press him. Viktor notices the restraint and agrees to meet the team at the market.

### Character beat

A brief sound from the street makes Viktor look toward the window. For a moment, he seems to expect someone familiar to appear.

**VIKTOR:**  
If Dmitri is alive, he has a reason for staying hidden. If he isn't... I need to know why they took him.

**REY:**  
Then we find the truth. We don't decide the ending before we have it.

Viktor picks up the photograph and follows Rey.

---

# SCENE 2 — THE MARKET ALLEY
**Estimated Duration:** 4–5 minutes  
**Time:** Morning

### Arrival

The market quarter is opening. Vendors raise shutters while delivery carts move through the narrow lanes. Elara joins Rey and Viktor. If `TIMER_STOPPED` is false, she arrives visibly tired and speaks more cautiously; otherwise, her manner is composed.

If `ELARA_TRUST` is high:

**ELARA:**  
I checked the old freight references you sent. Some entries were removed, but not carefully enough.

If `ELARA_TRUST` is low:

**ELARA:**  
I came because the railway records overlap with the dam investigation. Let's keep this focused.

### Hamid Saleh

A retired railway mechanic, Hamid Saleh, is repairing a handcart outside a closed supply shop. Viktor recognizes him.

**VIKTOR:**  
Hamid. You knew Dmitri.

**HAMID:**  
I knew a young man who asked questions and never accepted the first answer.

Hamid studies Rey, then glances at the old railway photograph.

**HAMID:**  
That picture was taken near the western depot. The place was supposed to be empty. It wasn't.

### Interview choice

**A. Pressure — show the freight references.**

Rey lays out the dates and asks Hamid to explain the missing entries.

**HAMID:**  
Those numbers don't belong to ordinary maintenance. I can show you where the old service road meets the depot boundary. That's all I can promise.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = false`
- `DMITRI_MEMORY = false)

**B. Empathy — explain why Dmitri matters.**

Rey explains that Viktor is trying to find his brother, not settle a score.

Hamid's expression changes.

**HAMID:**  
Dmitri came back here after sunset. He asked whether anyone had seen freight moved without a manifest. He looked frightened, but he wasn't confused. He said he had found something that didn't belong on any railway record.

Hamid agrees to guide the team as far as the old depot approach.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = true`
- `DMITRI_MEMORY = true)

**C. Silence — let Hamid decide.**

Rey waits without pressing him. Hamid eventually writes a location on the back of a receipt.

**HAMID:**  
I won't go with you. But I won't pretend I never saw the place.

Set:
- `DEPOT_KNOWN = true`
- `HAMID_HELPED = false`
- `DMITRI_MEMORY = false)

### Remote support

Kenji speaks through Rey's earpiece from the team's safe location.

**KENJI:**  
I found a gap in the public freight archive. The depot appears in older maintenance references, then disappears from the active index. I can't tell you who removed it.

**REY:**  
Can you connect the dates to Dmitri?

**KENJI:**  
Not yet. I can preserve the records and compare them with the signal logs from the dam.

Kenji sends a marked map location. He remains remote.

---

# SCENE 3 — THE ABANDONED DEPOT
**Estimated Duration:** 5 minutes  
**Time:** Late morning

### Establishing shot

The depot sits beyond a line of weathered warehouses. Its windows are dark. Weeds have grown between the old rails, but fresh marks in the dust suggest recent activity.

If `HAMID_HELPED` is true, Hamid points out the old service entrance and warns the team that the building is structurally neglected.

If `HAMID_HELPED` is false, Rey and the team use the location from Hamid's receipt and approach without his assistance.

### Exploration

The player examines three environmental clues:

1. A maintenance ledger with several pages removed.
2. A freight platform showing signs of recent use.
3. A set of inspection marks that repeat the three-line symbol.

The sequence is investigative rather than combat-focused. The player chooses which clue to document first. Each clue adds context, but none reveals the Ashen leadership.

### Discovery

Viktor finds an old railway locomotive inside the covered depot. A faded number is visible on its side: **No. 7**.

**VIKTOR:**  
This engine should have been dismantled years ago.

**ELARA:**  
Someone kept it here. And someone has been maintaining parts of it.

Rey notices the three-line symbol on a metal inspection plate.

Set:
- `LOCO_MARKED = true)

### Tension beat

A distant door closes somewhere beyond the platform.

The team stops. No one is visible.

**KENJI (radio):**  
I heard the sound on your open channel. I can't identify who is there. Your signal is still stable.

**REY:**  
Keep the line open. Don't come here.

**KENJI:**  
I wasn't planning to.

The team moves toward the locomotive's control side.

---

# SCENE 4 — THE STEAM LESSON
**Estimated Duration:** 4–5 minutes  
**Time:** Continuous

A figure stands near the locomotive: Thalen. His appearance is calm and unusually composed. His pale green eyes briefly catch the light.

**THALEN:**  
You are examining a machine that was built to turn pressure into movement.

**VIKTOR:**  
Who are you?

**THALEN:**  
Someone who has seen people mistake power for understanding.

Thalen gestures toward a weathered educational diagram fixed to the wall. The diagram is old, but its labels remain readable.

### Interactive learning sequence

The player matches four components to their functions:

- **Firebox:** Heats the water system.
- **Boiler:** Contains water and produces steam under pressure.
- **Piston:** Moves when steam pressure acts on it.
- **Driving wheel:** Converts the piston's motion into the locomotive's rolling movement.

Elara guides the player without solving the sequence for them.

**ELARA:**  
The fire provides heat. The boiler produces steam. The steam moves the piston, and the connecting mechanism transfers that movement to the wheels.

If the player makes an incorrect match, Elara gives a short hint and allows another attempt.

### Historical dialogue

**THALEN:**  
Richard Trevithick demonstrated a working steam locomotive at Penydarren in Wales in 1804.

**ELARA:**  
And George Stephenson's Rocket won the Rainhill Trials in 1829. It wasn't the first locomotive, but it demonstrated a highly influential design.

**REY:**  
So this machine is a lesson in engineering.

**THALEN:**  
Every machine is a lesson. The question is who is allowed to learn from it.

Set:
- `STEAM_LESSON_DONE = true)

### The warning

Thalen looks at the three-line mark.

**THALEN:**  
This symbol did not begin with the railway. The railway only gave it somewhere to hide.

**REY:**  
Who put it here?

**THALEN:**  
That is the question you should keep asking.

A low vibration travels through the depot floor. The locomotive's old indicator needle shifts slightly, though no one has touched the controls.

Thalen steps away. When Rey looks back, the figure is no longer beside the diagram.

---

# SCENE 5 — THE RAIL YARD
**Estimated Duration:** 5–6 minutes  
**Time:** Early afternoon

### The encounter

As the team leaves the covered depot, several people appear along the far side of the yard. Their clothing suggests private security, but none wears a recognizable public uniform.

One of them calls out.

**YARD SUPERVISOR:**  
You are on restricted property. Leave the records and walk away.

Viktor steps forward. Rey notices that Viktor is reacting emotionally to the mention of the records.

**VIKTOR:**  
My brother was here. Tell me what happened to him.

**YARD SUPERVISOR:**  
I don't know your brother.

**VIKTOR:**  
Then you won't mind explaining why his name is in your freight archive.

The supervisor refuses to answer. The group begins closing off the team's route back to the market.

### Player choice

**A. Direct confrontation — stand your ground.**

Rey refuses to surrender the evidence. The exchange becomes tense. The supervisor's group blocks the team's path, and a brief, chaotic struggle over access to the records follows. The camera stays with Rey and Viktor's expressions and the team's attempt to protect the evidence; it does not show graphic injury or provide detailed fighting actions.

The team gets away, but the supervisor keeps the depot ledger.

Set:
- `YARD_FIGHT = true`
- `YARD_TALK = false)

Consequence: The team retains its photographed evidence, but loses access to the usual depot contact for the next supply run.

**B. De-escalate — negotiate for time.**

Rey lowers the tension and asks the supervisor to identify the authority behind the restriction. Elara points out that the team has documented the symbol and the freight references.

The supervisor hesitates, then allows them to leave. He does not identify his employer.

Set:
- `YARD_FIGHT = false`
- `YARD_TALK = true)

Consequence: The team leaves with its evidence and a possible contact route, though the supervisor warns that the matter is not finished.

### Aftermath

Outside the yard, Viktor is silent.

**REY:**  
You nearly let him decide what happened next.

**VIKTOR:**  
He knew Dmitri's name.

**ELARA:**  
Or he knew you would react when he heard it.

Viktor looks back toward the depot.

**VIKTOR:**  
Either way, someone wants us to stop looking.

---

# SCENE 6 — THE BROTHER'S CHOICE
**Estimated Duration:** 4 minutes  
**Time:** Late afternoon

### The decision

The team regroups near the edge of the old railway district. Kenji sends one final update.

**KENJI:**  
I compared the freight dates with the signal interruptions from the dam. There is an overlap. It doesn't prove the depot and the dam are operated by the same people, but the timing is too consistent to ignore.

**ELARA:**  
Then the next step is the dam.

Viktor takes Dmitri's photograph from his jacket.

**VIKTOR:**  
You have a plan. I have a brother who may still be out there.

**REY:**  
We can look for both. But we need to know whether you're with us.

### Player choice

**A. Ask Viktor to stay and lead the team.**

**REY:**  
Dmitri would want you to finish what he started. Help us reach the dam. We may find a trail there.

Viktor studies the photograph, then puts it away.

**VIKTOR:**  
I'll lead the operation. But if we find a trace of him, we follow it.

Set:
- `VIKTOR_LEADS = true`
- `VIKTOR_SOLO = false)

**B. Respect Viktor's decision to search alone.**

**REY:**  
I won't force you to choose between your brother and this team.

**VIKTOR:**  
There's a name in those records. I can follow it faster alone. Don't mistake this for abandoning the mission.

Viktor leaves the group and heads toward the market road.

Set:
- `VIKTOR_LEADS = false`
- `VIKTOR_SOLO = true)

### Closing scene

Mara Voss stands at the water tower, writing in a small notebook. She watches the railway district from a distance.

Her phone vibrates. A message appears with no sender name:

**UNKNOWN MESSAGE:**  
The old line is active again.

Mara looks toward the horizon. Far below, the lights around the abandoned depot flicker once.

Cut to black.

**END OF EPISODE 3**

---

## EPISODE 4 HANDOFF — SUPPLY RUN CONTINUITY

Episode 4 must use the following roster logic:

1. **Viktor availability**
   - If `VIKTOR_LEADS = true`, Viktor is available for the supply run.
   - If `VIKTOR_SOLO = true`, Viktor is absent from the initial supply run. His independent search remains an active story thread.

2. **Depot contact**
   - If `YARD_TALK = true`, the team may use the supervisor's unresolved contact route as a cautious lead.
   - If `YARD_FIGHT = true`, that route is unavailable; the team must rely on its own documented evidence.

3. **Hamid's information**
   - If `DMITRI_MEMORY = true`, the team knows Dmitri was investigating unmanifested freight and had found something he believed did not belong in railway records.
   - If `DEPOT_KNOWN = true` but `DMITRI_MEMORY = false`, the team knows the depot's location but lacks Hamid's personal account.
   - If `HAMID_HELPED = true`, Hamid can be referenced as a limited local contact, not as a field operative.

4. Episode 4 must not imply that Viktor, Hamid, or the depot supervisor is present unless the relevant condition supports it.

---

## PRODUCTION NOTES

### Narrative and performance
- Keep Viktor's grief restrained and character-driven. Avoid turning him into a permanently hostile character.
- Thalen should remain enigmatic. Do not confirm whether he is connected to Vael, the Watchers, or another group.
- The Ashen network remains human-rooted but technologically mysterious. Do not reveal its ultimate leadership.
- The three-line symbol is a recurring clue linking the railway depot to the wider signal mystery.
- The episode should end with a clear forward hook, not a full explanation.

### Gameplay
- Prioritize exploration, observation, dialogue, and one educational interaction.
- The rail-yard branch is a narrative confrontation/de-escalation choice, not a detailed combat tutorial.
- No graphic injury presentation.
- Kenji remains remote support only.
- Keep the steam diagram readable on both PC and mobile. Use large touch targets and concise labels.

### Historical accuracy
- Trevithick's 1804 locomotive operated on the Penydarren tramway in Wales.
- Stephenson's Rocket won the Rainhill Trials in 1829. It should not be described as the first steam locomotive.

### Audio and camera
- Use restrained industrial ambience: distant metal resonance, wind through the depot, and subtle machinery noise.
- The locomotive's vibration should be atmospheric, not a destructive event.
- Use close framing during Viktor's personal scenes and wider compositions to establish the depot's scale.
- Keep the rail-yard confrontation readable without graphic close-ups.

### Accessibility
- Provide subtitles for all dialogue and radio communication.
- The steam diagram must support keyboard/controller navigation and touch input.
- Incorrect diagram matches should provide hints rather than punitive failure.
- All critical evidence must remain discoverable regardless of dialogue choice.

### State integrity
- Preserve the numeric `VIKTOR_TRUST` score from Episode 1.
- Keep the mutually exclusive branch flags mutually exclusive.
- Episode 4 must read the handoff conditions above.
- Do not create an injury consequence from `TIMER_STOPPED = false`; that flag changes Elara's energy and caution only.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_04_DESERT_CLINIC.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 4: "Desert Clinic"

**Version:** 1.4 — Continuity, Medical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 24–28 minutes  
**Learning Objective:** Distinguish passive immunity provided by antiserum from active immunity developed after vaccination, using Edward Jenner's 1796 cowpox work as a historical case study.  
**Tone:** Crowded, urgent, and tired. Quiet moments with the children. The lesson is calm and human.

**Content Note:** This episode depicts a strained field clinic, illness, a fraudulent medical-supply scheme, and an investigation. It avoids graphic medical imagery. Clinical decisions remain with qualified health professionals.

---

## EPISODE PURPOSE

A shortage of legitimate medical supplies has left Tasila's field hospital overwhelmed. Rey and the team trace a missing shipment, uncover a fraudulent supply operation, and recover legitimate antiserum. Seraphine uses the quiet before dawn to explain why antiserum and vaccination are not interchangeable. The final decision asks the player to make a fair, transparent allocation under scarcity.

The episode must not imply that antiserum is a vaccine, that vaccination provides immediate treatment, or that a field investigator can independently prescribe treatment. The clinic's medical staff make and confirm all patient-care decisions.

---

## CONTINUITY AND FLAG RULES

### Flags read

- `YARD_FIGHT` (E03): Boolean. True means the direct-confrontation narrative route was selected and the usual depot-contact route is unavailable. It does not mean a lethal outcome or establish that anyone was killed.
- `YARD_TALK` (E03): Boolean. True means the de-escalation route was selected and the team may have access to the rail-yard contact.
- `VIKTOR_SOLO` (E03): Boolean. If true, Viktor is away pursuing Dmitri's lead and cannot appear physically in the supply-run party.
- `VIKTOR_LEADS` (E03): Boolean. If true and `VIKTOR_SOLO` is false, Viktor may join the supply run.
- `ELARA_TRUST` (E01): Existing relationship value. It changes Elara's degree of openness with Dr. Amina; it does not change medical facts or clinical decisions.
- `DEPOT_KNOWN` (E03): Boolean. If true, the team has an early route lead toward the depot/warehouse network. It does not automatically identify the missing shipment's exact destination.

### Flag defaults and writes

All episode-local Boolean flags begin false unless a route explicitly sets them. Counters begin at zero. Enum flags are written only with one of their listed values.

- `TRIAGE_CORRECT`: Integer, 0 or 1. Records whether the player correctly identifies the single patient selected by Dr. Amina for the available IV line.
- `EAST_WELL_VISITED`: Boolean.
- `SHORTCUT_FOUND`: Boolean.
- `TRUCK_TRACKED`: Boolean.
- `COOLER_BROKEN`: Boolean. Records that the shipment's cooling container was found damaged; it does not authorize the player to handle or assess compromised medical contents.
- `INFORMANT_ALIVE`: Boolean availability flag. True means the rail-yard contact is alive, safe, and willing to remain available to the investigation. False means unavailable or unconfirmed; it must never be interpreted as proof of death.
- `SAMIR_COOPERATION`: Integer score, initially 0. Evidence or empathy adds 1; coercive pressure subtracts 1. Clamp the final score between -1 and +2.
- `SAMIR_ARRESTED`: Boolean. True only if Samir is formally handed to local police.
- `WAREHOUSE_LEAD`: Boolean. True if the team identifies Warehouse Nine/the relevant warehouse location through Samir or independently verified records.
- `IMMUNITY_LESSON_DONE`: Boolean.
- `DISTRIBUTION`: Enum: `equal` or `priority`.

### Roster precedence

1. If `VIKTOR_SOLO = true`, Viktor is absent from the field party regardless of `VIKTOR_LEADS`. He remains on his independent search for Dmitri.
2. If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor may accompany Rey.
3. If neither condition places Viktor in the party, Elara accompanies Rey.
4. If Viktor is present, Rey drives and Viktor rides as passenger.
5. If Viktor is absent, Elara drives and Rey rides as passenger. Kenji remains remote in every branch. He never drives, enters a location, or carries equipment.
6. If `YARD_FIGHT = true`, the usual rail-yard contact route is unavailable. Do not interpret the flag as lethal.
7. If `YARD_TALK = true` and `YARD_FIGHT = false`, the contact may be available, subject to the player's protection decision.
8. `DEPOT_KNOWN = true` provides a route clue but does not replace the shipment investigation.

### Cross-episode dependencies

- Episode 5 reads `INFORMANT_ALIVE` and `WAREHOUSE_LEAD`.
- Episode 6 reads `SAMIR_ARRESTED` and `WAREHOUSE_LEAD`.
- Chapter 2 reads `DISTRIBUTION`.
- `SAMIR_ARRESTED` and `WAREHOUSE_LEAD` are independent. The team may obtain the warehouse lead from records even if Samir is arrested or refuses to cooperate.

---

## C1-E04-S01: THE FEVER WARD

**Objective:** Support Dr. Amina's triage decision and identify the patient assigned the single available IV line.  
**Location:** Tasila Field Hospital, a former primary school, night.  
**Checkpoint:** Autosave when the ward screen opens.

### Environment

A long classroom has been converted into a ward. Thirty iron cots stand in two rows. Torn alphabet posters remain on the walls. Fans push warm air around the room. Saline bags hang from a secure clinical rack. A hand-painted sign reads: "FEVER WARD — STAFF ONLY BEYOND THIS POINT."

### Camera

Static wide shot from the doorway. A slow push-in settles on a boy of about eight in the nearest cot.

### Audio

- Coughing and fan blades form a restrained room tone.
- A generator hums outside the window.
- Dialogue remains intelligible above the fans; the fans duck by 4 dB during speech.

**ELARA:** *(gently, to the boy)* Hey. You're doing fine. The nurse is coming back in a moment.

**DR. AMINA OUEDRAOGO:** Twenty-two new cases since sundown. The east-side wells are one possible source. We are checking the water and the patients separately. I won't call a cause until the evidence supports it.

**ELARA:** You haven't sat down.

**DR. AMINA:** Neither have you.

If `ELARA_TRUST` is high, Elara speaks with more familiarity and Dr. Amina shares the pressure she is under. If trust is low, their exchange stays formal, but both remain professional.

### Gameplay: Triage support

Four patient cards show simplified observations: temperature category, pulse category, hydration signs, and a short note from the nurse. Text and symbols communicate each status; color is never the only cue.

Dr. Amina explains that there is one available IV line and that she has already reviewed the patients. The player matches her stated clinical priority to the correct patient card. The player is not asked to diagnose patients or independently prescribe treatment.

**Controls**
- **PC:** Select the patient card, then confirm Dr. Amina's stated assignment.
- **Mobile:** Tap the patient card, then tap Confirm.

**Outcome**
- Correct selection: `TRIAGE_CORRECT = 1`.
- Incorrect selection: `TRIAGE_CORRECT = 0`. Dr. Amina corrects the selection before care proceeds. The scene continues; no patient's condition is worsened as a punishment for a puzzle mistake.

**DR. AMINA:** The line goes where the clinical assessment says it should. The others still need care. One resource does not make the rest of them less important.

**Checkpoint note:** The ward-screen autosave occurs before the triage interaction.

---

## C1-E04-S02: THE SUPPLY RUN

**Objective:** Travel to the east district and investigate the missing shipment.  
**Checkpoint:** Autosave when the vehicle leaves the hospital.

### Driver and passengers

- **If Viktor is available under the roster rules:** Rey drives; Viktor rides as passenger; Kenji supports by radio.
- **If `VIKTOR_SOLO = true` or Viktor is otherwise unavailable:** Elara drives; Rey rides as passenger; Kenji supports by radio.
- Elara does not simultaneously appear as a passenger when she is driving.
- Kenji is remote in all branches.

If `YARD_FIGHT = true`, Dr. Amina is guarded and direct about the risks of the trip; she does not claim that Viktor's absence was caused by a lethal outcome. If `YARD_TALK = true`, she is more willing to discuss the contact route, while still insisting that the team avoid escalating the situation.

### Camera and audio

Handheld follow-camera behind the vehicle. Headlights reveal a dirt road and a sign: "EAST WELL DISTRICT — 2 KM." Engine noise ducks during dialogue. Music remains minimal and drops out during tense exchanges.

**KENJI (remote, through radio):** The transport logs say the shipment was signed out. But the recorded route doesn't match any authorized delivery route.

**REY:** Then someone wants us to think it never arrived.

**ELARA (if driving):** Keep your eyes on the road, Rey. Read me the next junction.

### Dialogue choice

- **"We stop at the east well."** Set `EAST_WELL_VISITED = true`.
- **"We follow the logs first."** Kenji compares the available records and identifies a shorter documented route to the next search area. Set `SHORTCUT_FOUND = true`.

The choices determine the approach and a small amount of dialogue. Both routes converge at the east district.

### Failure state

A slow journey triggers a dispatch warning and a brief radio exchange. The team still reaches the next scene. No timed driving failure blocks the episode.

---

## C1-E04-S03: THE EAST WELL

**Objective:** Document the well's condition and follow the missing shipment.  
**Checkpoint:** Autosave before the water-test interaction.

### Environment

Cracked mud houses line the road. Cooking smoke rises from one chimney. A child's tin toy lies in the dust. The well's wooden cover is secured with a warning seal placed by local health staff.

### Gameplay: Water-test interpretation

The player matches a sample card to a simplified test-result chart. The chart uses words and patterns: `SAFE`, `CAUTION`, and `CONTAMINATION INDICATED`. It is a fictionalized screening interface, not a real-world water-testing procedure.

**ELARA:** The screening result indicates contamination. It doesn't tell us who caused it or identify every substance in the water. The public-health team needs to confirm the source.

**REY:** So we record it, keep people away, and get the clinic the result.

**ELARA:** Exactly.

### Camera and audio

Medium shot of Elara reviewing the sample card. Insert on the chart. A truck engine starts behind the houses. Headlights move across a far wall.

### Confrontation choice

- **Follow the records:** Kenji, remotely, compares the truck's visible identifier with transport logs and calls out its likely route. The field team follows at a safe distance. Set `TRUCK_TRACKED = true`.
- **Approach the vehicle:** The team steps into a visible, well-lit public area and calls for the driver to stop. The driver leaves before they can speak. The shipment's cooling container is later found damaged nearby. Set `COOLER_BROKEN = true`.

No branch includes a fight, weapon use, forced entry, or instructions for pursuing a vehicle.

### Informant branch

This branch is available only if `YARD_TALK = true` and `YARD_FIGHT = false`.

A rail-yard contact recognizes the team and offers a route clue in exchange for a clear commitment that the team will request lawful protection rather than make private promises it cannot keep.

- **Accept the protection request:** The team records the contact's statement and arranges for the appropriate local authority to be informed. Set `INFORMANT_ALIVE = true`.
- **Decline or leave:** Set `INFORMANT_ALIVE = false`.

If `YARD_FIGHT = true`, the contact is unavailable and `INFORMANT_ALIVE = false`. If the contact cannot be reached for any other reason, the flag remains false. False means unavailable or unconfirmed, not dead.

### Failure state

If the record-following route loses the truck, the truck's destination remains unknown. Kenji finds a second documentary lead in S04. The scene continues.

---

## C1-E04-S04: THE FAKE VACCINE

**Objective:** Establish what the shipment contained, question Samir, and identify the warehouse lead.  
**Checkpoint:** Autosave before the interview.

### Environment

The back room of a closed pharmacy. A single bulb illuminates scattered boxes and a metal table. Faded vaccination posters hang beside a small refrigerator. The room feels neglected rather than threatening.

### Camera

Wide shot. Samir, a logistics contractor in his forties, sits at the table with a local officer nearby. He is not restrained. Elara stands beside the evidence table. Kenji's voice comes from a laptop on the desk.

**KENJI (remote):** The contractors work for a private logistics firm. The delivery was recorded as vaccine stock. The inventory doesn't match the labels or the clinic's purchase records.

**SAMIR:** We were told to deliver sealed boxes. We didn't print the labels.

**REY:** You still signed for them.

**SAMIR:** I know what the paperwork says.

### Evidence insert

The refrigerator contains a sealed, correctly documented box of legitimate antiserum, separated from the fraudulent shipment. A qualified clinic worker checks its records and confirms that it can be assessed for use under the clinic's normal procedures.

**ELARA:** This is the legitimate stock. Someone kept it out of the delivery chain.

**SAMIR:** They said the clinic couldn't pay. They were going to move it to a buyer.

### Interview choices

The player chooses one approach:

- **Evidence:** Show the transport discrepancy and ask Samir to explain his signature. Add 1 to `SAMIR_COOPERATION`.
- **Empathy:** Ask what he was told about the clinic and the children. Add 1 to `SAMIR_COOPERATION`.
- **Pressure:** Warn that the records will be provided to investigators. Subtract 1 from `SAMIR_COOPERATION`. This is a formal warning, not a threat of violence.

The player may make up to three dialogue selections. Clamp the final score between -1 and +2. The scene does not reward intimidation or physical coercion.

### Judgment choice

- **Formal handover:** The local officer takes Samir into lawful custody for the authorities to investigate. Set `SAMIR_ARRESTED = true`. The team must use records and independent sources for any remaining lead.
- **Protected cooperation:** Samir agrees to provide the warehouse location and a statement under an agreed protection process. Set `WAREHOUSE_LEAD = true`; leave `SAMIR_ARRESTED = false`.

If Samir refuses to cooperate, or if the player chooses formal handover, Kenji checks the transport records and identifies Warehouse Nine as a documentary lead when the evidence supports it. In that case set `WAREHOUSE_LEAD = true`. If the records do not establish the location, leave it false and let Episode 5 discover it through another route.

### Flag independence

- `SAMIR_ARRESTED` records Samir's custody status only.
- `WAREHOUSE_LEAD` records whether the team knows the warehouse location.
- Both may be true if Samir is handed over and independent records establish the location.
- Do not set `WAREHOUSE_LEAD = true` merely because Samir is present or questioned.

### Failure state

If the player exhausts the interview without cooperation, the scene continues. Kenji's records review can still provide a second lead if the relevant records are available.

---

## C1-E04-S05: THE WATCHER IN THE WARD

**Objective:** Distinguish passive immunity from active immunity.  
**Checkpoint:** Autosave when Seraphine enters.

### Environment

Near dawn. The fans have stopped. Several children sleep. The posters are softly lit by the first daylight.

### Camera and audio

Wide shot as Seraphine enters the ward. Nurses acknowledge her but continue their work. Ward ambience lowers by approximately 30 percent during the lesson; dialogue remains clear without making the room unnaturally silent.

**SERAPHINE:** You found the legitimate antiserum. Now you need to understand what it can do — and what it cannot.

### Gameplay: Immunity diagram

A simple diagram shows an immune system, an unfamiliar pathogen, antibodies, and memory cells. The player places three labels:

- **Antiserum — passive immunity:** Provides ready-made antibodies. Protection can begin quickly, but it is temporary; the recipient's immune system has not been trained by the antiserum itself.
- **Vaccination — active immunity:** Presents an antigen or an instruction for the immune system to recognize, prompting the body's own immune response. Protection takes time to develop and varies by vaccine and person.
- **Memory cells:** Some immune cells persist after an immune response and help the body respond more effectively if it encounters the same or a related antigen again.

The diagram must not suggest that every vaccine works identically or that antibodies alone explain all immune protection.

**SERAPHINE:** Antiserum lends the body antibodies made elsewhere. It can help quickly, but the protection fades. A vaccine asks the body's own immune system to learn. That learning takes time.

**ELARA:** Passive immunity now. Active immunity that develops later.

**SERAPHINE:** A useful distinction. Neither replaces the judgment of the people caring for these patients.

### Historical lesson: Jenner, 1796

**ELARA:** Jenner's cowpox observation.

**SERAPHINE:** In 1796, the English physician Edward Jenner investigated the observation that people who had experienced cowpox appeared less likely to contract smallpox. He used material from a cowpox lesion associated with a milkmaid and studied the resulting protection in an eight-year-old boy, James Phipps. The work became an important milestone in the history of vaccination.

**ELARA:** The history is important. The methods would not meet modern research-ethics standards.

**SERAPHINE:** Correct. Modern medicine requires informed consent, independent ethical review, and safeguards — especially when children are involved. We can learn from the scientific breakthrough without treating every historical practice as acceptable.

### Accessibility

All labels use text and distinct shapes, not color alone. Each label can be read aloud. The player may replay the explanation at any time during the puzzle.

### Failure state

After two incorrect placements, a hint appears: "Antiserum supplies antibodies; vaccination trains the immune response." The player may try again without penalty.

**Flag:** Set `IMMUNITY_LESSON_DONE = true` when the diagram is completed.

---

## C1-E04-S06: THE PROMISE

**Objective:** Allocate the recovered antiserum across three wards using a transparent policy.  
**Checkpoint:** Autosave before the decision.

### Environment

The clinic courtyard at sunrise. A water truck arrives. A blackboard shows a handwritten vaccination schedule and a separate antiserum inventory list.

### Camera

Wide shot of the courtyard. Medium shot on Viktor if he is present. If `VIKTOR_SOLO = true`, the shot stays with Elara and Rey; Viktor is not shown physically.

**INSERT — BLACKBOARD:** "Dmitri Kane — volunteer, community vaccination campaign, two years ago."

**VIKTOR (if present):** He volunteered for the campaign. Before the company took him.

If Viktor is absent, Elara reads the note but does not speak on his behalf.

### Distribution choice

The clinic confirms that the recovered antiserum stock is limited and that its medical staff have reviewed which patients and wards may benefit. The player chooses the allocation policy; the game does not ask the player to calculate doses or override clinical judgments.

- **Equal distribution:** Divide the available stock evenly among the three wards, subject to the clinic team's confirmation that each ward has eligible patients. Set `DISTRIBUTION = equal`.
- **Priority allocation:** Allocate first according to the clinic team's documented urgency criteria, with the decision recorded and reviewed. Set `DISTRIBUTION = priority`.

Both choices preserve the same total stock and lead to Episode 5. The choice changes the east district's service conditions in Chapter 2; it does not block any scene or imply that one group of patients is less worthy.

**DR. AMINA:** Whatever you choose, we write down why. Scarcity is not an excuse for secrecy.

### Failure state

None. Both choices lead to the episode end.

---

## EPISODE END

**Location:** Tasila, afternoon.

Children play near the clinic gate. A line of parents waits for the next stage of the public-health programme. Staff update the noticeboard with confirmed information and the clinic's next steps.

**CAMERA:** Wide shot of the clinic roof. Mara Voss watches the line from the edge of the courtyard.

**INSERT — MARA'S NOTEBOOK:** "Seraphine at the clinic. The children are safe for now. The warehouse is the next door."

**MARA:** *(to herself)* Every door has a sickness behind it.

A silent point of light crosses the sky, slower than before, and hovers briefly before vanishing.

**TITLE CARD:** *EPISODE 4: DESERT CLINIC*

---

## PRODUCTION NOTES

### Character and continuity

- Use Rey Calder and Mara Voss consistently.
- Kenji is remote support only. He reads logs and compares signals or records by radio. He never drives, enters buildings, or carries equipment.
- Apply the roster precedence in the continuity section. If Viktor is away, Elara drives and Rey rides as passenger.
- Do not reinterpret `YARD_FIGHT` as lethal. E03 defines it as a direct-confrontation route label.
- `YARD_TALK` may enable the rail-yard contact; it does not guarantee that the contact is available or willing.
- `INFORMANT_ALIVE = false` means unavailable or unconfirmed, not dead.
- Keep `SAMIR_ARRESTED` and `WAREHOUSE_LEAD` independent.
- Episode 5 consumes `INFORMANT_ALIVE` and `WAREHOUSE_LEAD`; Episode 6 consumes `SAMIR_ARRESTED` and `WAREHOUSE_LEAD`; Chapter 2 consumes `DISTRIBUTION`.

### Medical and historical accuracy

- Antiserum provides pre-formed antibodies and is an example of passive immunity. Its protection is generally temporary.
- Vaccination stimulates an active immune response; protection takes time and varies by vaccine.
- Memory cells contribute to immune memory. Do not reduce the entire immune response to antibody production alone.
- Jenner's 1796 cowpox work involved James Phipps, who was eight years old. Present the historical significance without depicting or instructing a repeat of the experiment. Briefly acknowledge that historical research practices do not meet modern standards for consent and research ethics.
- The well-screening interface is fictional and is not a real-world water-testing guide. The result indicates a concern requiring public-health confirmation; it does not establish deliberate contamination or identify a culprit.
- Medical staff make patient-care and allocation decisions. The player supports documented choices rather than independently prescribing treatment.

### Visual and performance notes

- Ward cots use a shared instanced mesh.
- Saline bags and poster textures use simplified, compressed assets on mobile.
- The pharmacy bulb may use dynamic lighting on PC and baked lighting on mobile.
- The fridge uses a simple reflection treatment; avoid implying that a visual inspection alone verifies medical suitability.
- Laundry uses a simple cloth mesh. Disable its wind animation on lower mobile settings.
- Keep patient status readable at narrow mobile widths. Support text scaling and one-handed touch interaction.
- Driving controls support keyboard/controller on PC and an on-screen wheel with optional tilt on mobile. Auto-accelerate may be enabled.
- Audio mix targets dialogue intelligibility on phone speakers. These are production targets, not completed QA results.

### Deferred production checks

- Verify triage cards, driving controls, and the immunity diagram on supported mobile screen sizes during the later QA phase.
- Review dialogue intelligibility on phone speakers during the later audio QA phase.
- No test, build, or QA run is implied by this document revision.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_05_SIGNAL_IN_THE_DUST.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 5: "Signal in the Dust"

**Version:** 1.2 — Continuity, Historical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature; final rating determined by each store's questionnaire.  
**Runtime:** 25–28 minutes  
**Learning objective:** Build a conceptual telegraph circuit, decode a Morse sequence, and understand signal attenuation and repeaters.  
**Tone:** Tense and methodical. Quiet dread followed by a controlled confrontation.

**Narrative premise:** A telegraph in the old Tasila station is transmitting a repeating signal toward the caravan road. The signal reveals a route to Brannock's relay. Kenji, supporting the team remotely from the clinic, helps interpret the trace while the field team investigates the source.

**Locations:** Tasila Old Telegraph Station; eastern caravan road; Ashen relay warehouse.

---

## 1. Continuity and state contract

### Input flags
- `YARD_FIGHT`, `YARD_TALK` (E03)
- `VIKTOR_LEADS`, `VIKTOR_SOLO` (E03)
- `INFORMANT_ALIVE`, `WAREHOUSE_LEAD` (E04)

### Derived state
At episode start, derive `YARD_OUTCOME` once:
- `direct`: `YARD_FIGHT=true`
- `talk`: `YARD_FIGHT=false` and `YARD_TALK=true`
- `none`: neither flag is true

The legacy value `lethal` is not valid for this episode. E03's `YARD_FIGHT` is a route label for a direct confrontation, not a record of a death. If both input flags are unexpectedly true, `YARD_FIGHT` takes precedence for compatibility and the conflict is logged as a narrative-state inconsistency; do not invent a casualty.

### Flags defined
- `YARD_OUTCOME`: enum `direct`, `talk`, or `none`; derived at the start.
- `INFORMANT_COOPERATES`: boolean; defaults to `false`.
- `SIGNAL_DECODED`: boolean; defaults to `false`.
- `ROUTE`: enum `road` or `well`; always set in S03.
- `WELL_MARK_FOUND`: boolean; defaults to `false`, true only on the well route when the mark is documented.
- `PRESSURE_TEST_KNOWN`: boolean; defaults to `false`, true only if Brannock or independently verified records disclose the planned test.
- `BRANNOCK_ESCAPED`: boolean; explicitly set in S05. True only on the escape branch.
- `BRANNOCK_CAPTURED`: boolean; true when local authorities formally accept custody on either non-escape branch; false on the escape branch. E09 must preserve this incoming custody state unless a later documented event changes it.
- `NETWORK_ACTION`: enum `warn`, `false_order`, or `shutdown`; always set in S06.

### Character and branch invariants
- Kenji remains at the clinic throughout and provides remote analysis only.
- `VIKTOR_SOLO=true` means Viktor is absent from the field team. Elara coordinates the field approach; Viktor does not suddenly appear in person.
- If Viktor is present, he may accompany Rey and Elara, but he does not become the sole decision-maker.
- The E04 informant route is available only when `INFORMANT_ALIVE=true`. That flag means available and willing, not a claim about anyone's fate beyond the established E04 state.
- `WAREHOUSE_LEAD` is independent of informant cooperation. If true, E04 has already established the warehouse location and E05 uses the telegraph trace to confirm the active relay within it. If false, the trace establishes the warehouse location for the first time. Neither state grants automatic access.
- The informant's E05 message confirms only a limited access observation. It does not establish a meeting between Haddad and a driver or identify a buyer.
- Brannock remains Ashen's logistics and communications manager, not its ultimate leader.
- No branch establishes Dmitri's precise location beneath the dam beyond Brannock's unverified statement. The team records it as a lead and seeks corroboration.

---

## C1-E05-S01: THE WARM SOUNDER

**Objective:** Enter the telegraph station and identify the source of the tapping.  
**Location:** Tasila Old Telegraph Station, a squat stone building on a low hill north of the market, at night.  
**Checkpoint:** Autosave at the iron gate.

**Environment:** Iron bars cover the windows. Dusty brass instruments sit on a wooden bench beside paper tape rolls. A hand-drawn caravan-route map is pinned to the wall. One oil lamp illuminates a desk that has recently been disturbed.

**Graphics:** Brass uses a roughness map with a warm specular response. On mobile, the lamp is the only dynamic light. On PC, it casts soft shadows across the map.

**Camera:** Static wide shot from the doorway, followed by a slow push toward the bench. The sounder's arm moves in time with the signal.

**Audio:** The dry sounder tap is prominent but never overwhelms dialogue. A low electrical hum sits beneath it; rain on the bars remains subtle. The bell is the scene's loudest sound but must not clip.

**Gameplay:** Rey approaches the bench and listens. The player can replay the pattern using the interact control.

**KENJI (remote, through radio):** That's Morse, or a reconstruction of it. The pattern repeats every ninety seconds. Someone has brought the old line back to life.

**Choice:**
- **"Can you read it?"** Kenji identifies the opening characters and marks them on the map.
- **"Disconnect the line?"** Elara considers isolating the station. Kenji explains that doing so would end the trace before they know where the transmission goes. The team leaves the line untouched for now.

**Failure state:** None. The player can always proceed.

---

## C1-E05-S02: A LESSON IN THE LINES

**Objective:** Complete a conceptual telegraph circuit and decode the timing key.  
**Location:** Telegraph station.  
**Checkpoint:** Autosave when the circuit diagram appears.

**Camera:** Medium shot. Rey crouches beside the sounder. Thalen, appearing around forty, steps into the lamplight behind the bench. His long dark coat and pale green eyes remain consistent with earlier appearances.

**Audio:** Thalen's voice is close and steady, with restrained reverberation. Rain lowers slightly during the lesson.

**THALEN:** A key closes a circuit when pressed. A power source drives current through the wire. At the receiving end, an electromagnet moves a lever. A short signal is a dot. A longer signal is a dash.

**Gameplay — Circuit diagram:** The player arranges five labeled components in a conceptual sequence: battery, key, wire, electromagnet, lever. Shape markers accompany labels, so color is never the only cue. The diagram is educational and does not provide instructions for constructing a powered real-world device.

**ELARA:** A real line has resistance. Over distance, the received signal can become weaker and harder to distinguish.

**THALEN:** A repeater detects the incoming signal and regenerates a fresh signal for the next section of the line. It does not make the original wire resistance disappear; it restores a usable signal for the next leg.

**Historical reference:** Morse and Alfred Vail developed the code system in the late 1830s. In 1844, a public demonstration transmitted a message between Washington and Baltimore. The famous opening words were “What hath God wrought.”

**Gameplay — Morse drill:** The player listens to a short sequence and selects the matching dot-and-dash pattern. Three correct sequences in a row set `SIGNAL_DECODED=true`. The sequence is fictional and does not encode real access credentials or operational instructions.

**Accessibility:** Each sequence is also displayed visually. Dots and dashes use distinct shapes and labels; audio is optional.

**Failure state:** After three incorrect answers, Kenji offers a hint: “Separate the short pulses from the long ones.” The player can retry without penalty.

---

## C1-E05-S03: THE TRACE

**Objective:** Follow the signal toward its relay.  
**Location:** Telegraph station and eastern route map.  
**Checkpoint:** Autosave before the route choice.

**Gameplay — Signal trace:** Kenji overlays three candidate points on the old map:
- **Caravan road relay:** the most direct documented route, with visible security activity.
- **Old municipal well:** a longer public route where a relay marker may be visible.
- **Eastern warehouse junction:** the signal's apparent endpoint, not directly accessible from the station.

**KENJI (remote):** The strongest repeat transmission points toward the caravan road. The well route may show us another part of the line.

**If `WAREHOUSE_LEAD=true`:** The team's existing E04 record already marks the warehouse district. The signal narrows the trace to the active relay inside that known location.

**If `WAREHOUSE_LEAD=false`:** The signal trace supplies the first reliable location for the warehouse district. The team records it as a new lead.

**Choice:**
- **Caravan road first:** Rey and the available field team follow the direct route. Set `ROUTE=road`; set `WELL_MARK_FOUND=false`.
- **Well first:** Elara accompanies Rey to the public well and documents a relay box bearing a three-line mark. Set `ROUTE=well` and `WELL_MARK_FOUND=true`.

**AUDIO:** The bell above the bench rings once without being touched. Its movement stops.

**KENJI (remote):** The timing just changed. Someone may have noticed the trace.

**Time-pressure consequence:** If the player delays, the warehouse team becomes more watchful and the approach is more difficult. Do not add a guard count or tactical patrol instructions; communicate the change through dialogue, lighting, and a revised objective marker.

**Failure state:** The route remains available. A delay changes the scene's tension, not the validity of the evidence.

---

## C1-E05-S04: THE CARAVAN ROAD

**Objective:** Reach the relay warehouse and obtain access to the signal room.  
**Location:** Eastern caravan road, before dawn. Low stone walls, a quiet caravan inn, and telegraph poles with disconnected sections of wire.  
**Checkpoint:** Autosave at the public approach outside the warehouse.

**Environment:** A windowless steel warehouse stands beyond the road. Solar panels cover its roof. A cable descends from a telegraph pole toward the building.

**Graphics:** The warehouse uses a steel material with a wear map. Solar panels are simplified on mobile. Sand uses a tiled texture and restrained light scatter.

**Camera:** Observational wide shot from behind a low wall. The scene emphasizes the building and the team's uncertainty rather than a tactical layout.

**Audio:** A low electrical hum and faint rhythmic tapping come from the warehouse. Footsteps remain subdued.

**YARD_OUTCOME effects:**
- `direct`: A contractor recognizes the team from the earlier confrontation and refuses to help. Dialogue is guarded; no extra armed patrol is added.
- `talk`: A contractor remembers the earlier conversation and hesitates before quietly confirming that a service entrance is monitored.
- `none`: The contractors treat the team as unfamiliar visitors.
  
**Informant branch — requires `INFORMANT_ALIVE=true`:** The informant sends Elara a message: “The east entrance is usually unattended after the second shift. I cannot promise it will be clear.” If the team chooses to rely on this information, set `INFORMANT_COOPERATES=true`. Otherwise it remains false.

**Gameplay — Access approach:** The player reviews public-facing site records, observes changes in the warehouse's exterior status lights, and chooses whether to approach with the contractor's cooperation, the informant's note, or the independently documented signal trace. Kenji compares the team's observations with remote signal readings. This is an investigation and access-puzzle sequence, not a tactical infiltration tutorial.

**If Viktor is absent:** Kenji confirms Viktor's marker remains far to the north. Elara leads the field discussion. No line or staging implies Viktor is physically present.

**Failure state:** If the team is noticed, a site alarm sounds and access is temporarily suspended. The scene returns to the public approach after a short dialogue reset; no one is injured and no operational evasion sequence is provided.

---

## C1-E05-S05: THE SIGNAL ROOM

**Objective:** Question Brannock and decide whether the outgoing pulse can be interrupted.  
**Location:** Interior of the Ashen relay warehouse.  
**Checkpoint:** Autosave outside the glass signal room.

**Environment:** A long, cold hall contains empty crates and coils of unused copper wire. A glass-walled room glows blue at the far end. A map of North Africa shows a network of relay points reaching toward several cities.

**Graphics:** The glass uses simple refraction on PC and a frosted material on mobile. Server racks use instanced meshes with a slow status-light animation.

**Camera:** Wide shot from the hall entrance, then a medium shot inside the glass room. Brannock, in his fifties, sits at a console wearing headphones and reviewing transmission records.

**Audio:** Server hum remains low. Keyboard sounds are crisp but restrained. The station bell is heard once through a console speaker.

**BRANNOCK:** You're late, Mr. Calder. The signal has been running for two days.

**REY:** You expected someone to follow it.

**BRANNOCK:** I expected the old station to wake up. I did not know who would answer.

**Insert:** The console log reads: *Pulse received at Tasila. Trace acknowledged.*

**KENJI (remote):** The transmission reached more than one destination. The clinic and the water authority both received a copy. We need to verify what they were sent.

**Choice — three options:**

1. **Question:** Rey asks what the signal is meant to accomplish. Brannock describes a planned pressure-monitoring test at the dam, scheduled around the next full moon. He does not explain a technical method. Set `PRESSURE_TEST_KNOWN=true` only after the information is entered into the evidence log. Set `BRANNOCK_ESCAPED=false`. At the end of S06, local authorities formally accept Brannock into custody; set `BRANNOCK_CAPTURED=true`.
2. **Interrupt the relay:** Elara confirms the relay's inactive status through the fictional display. The team preserves the transmission records. Brannock remains at the site; local authorities formally accept custody at the end of S06. Set `BRANNOCK_ESCAPED=false` and `BRANNOCK_CAPTURED=true`. Do not present this as a real-world network-disruption procedure.
3. **Follow the records:** Rey keeps Brannock talking while Elara records the visible transmission history. Brannock departs the warehouse and his whereabouts become unknown. Set `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`. The team retains a copy of the records.

**VIKTOR (if present):** Where is Dmitri?

**BRANNOCK:** Under the dam. He was with a survey crew. He asked very few questions.

**Continuity note:** Brannock's statement is a lead, not independently verified proof of Dmitri's current location or condition. E09/E10 must not treat it as confirmed without corroboration.

**Failure state:** None. The player can complete the scene through any of the three choices. No branch uses a shooting sequence, weapon controls, injury state, or countdown.

---

## C1-E05-S06: THE CHOICE TO BROADCAST

**Objective:** Choose the final message sent to the remaining recipients.  
**Location:** Glass signal room, after Brannock's scene.  
**Checkpoint:** Autosave before the final choice.

**Camera:** Wide shot. Elara reads the transmission summary. Rey stands beside the glass wall.

**KENJI (remote):** The system has one final scheduled transmission before the relay enters its inactive state. I can help verify the message content, but the team must choose what the recipients are told.

**ELARA:** If we send the warning, Ashen will know we found the relay.

**REY:** If we stay silent, the clinic and the authority may not know what to check.

**Custody handoff:** On either non-escape branch, the local authority confirms receipt of Brannock into custody before the team leaves the warehouse. On the escape branch, his whereabouts remain unknown. This resolves the E09 starting state without treating a false escape flag as proof of capture.

**Final choice — always set exactly one `NETWORK_ACTION`:**

- **The warning (`warn`):** Send a clear notice to the clinic and water authority that an unverified pressure-test plan has appeared in the relay records. The recipients are asked to verify the information through their own procedures. Public trust improves because the team shares a caution without claiming certainty. Ashen notices the warning and changes its communications pattern.
- **The false cancellation (`false_order`):** Send Ashen a fictional cancellation notice while separately preserving the original records for the authorities. Elara objects to the deception and trust decreases by one point: `ELARA_TRUST = ELARA_TRUST - 1`. The authorities are not misled; the false message is addressed only to the Ashen network.
- **No further transmission (`shutdown`):** Leave the relay inactive and preserve the records for an authorized review. The clinic and authority receive no new warning from this final pulse, but existing messages are not erased. Brannock's network must restore its relay capability before sending again.

**Insert:** The console status changes to *RELAY INACTIVE*. The cable remains intact; no sparks or hazardous electrical effects are shown.

**SFX:** The hum fades, leaving wind moving through the warehouse vents.

**Failure state:** None. All three choices end the episode.

---

## EPISODE END

**Location:** Tasila Old Telegraph Station, dawn.

The sky is pale pink. The bell above the bench is still. The sounder makes one soft tap.

**Insert:** The paper tape displays a short, long, short, short pattern. It is not decoded for the player.

**KENJI (remote, quietly):** That pattern was not in the relay log.

Mara Voss stands outside the station with her notebook, looking east toward the warehouse.

**MARA:** It's answering back.

**TITLE CARD:** *EPISODE 5: SIGNAL IN THE DUST*

---

## Branching consequences

| Choice / flag | Immediate effect | Later continuity |
|---|---|---|
| `ROUTE=well` | `WELL_MARK_FOUND=true` | Gives E09 a second documented source of the three-line mark. |
| `INFORMANT_COOPERATES=true` | Informant supplies a limited access lead. | May support a later voluntary statement; it does not guarantee testimony in Chapter 2. |
| `BRANNOCK_ESCAPED=true` | Brannock leaves with his personal knowledge; the team retains available records. | He may return in E09 if that episode's route independently places him there. |
| `BRANNOCK_ESCAPED=false` | Brannock did not escape during E05. | `BRANNOCK_CAPTURED=true` because authorities formally accept custody. E09 must preserve that state unless a later documented event changes it. |
| `PRESSURE_TEST_KNOWN=true` | The planned dam test is entered as an unverified lead. | E10 can acknowledge the team's prior warning, while independently verifying the dam situation. |
| `NETWORK_ACTION=warn` | Clinic and authority receive a cautionary notice. | Tasila trust improves; recipients verify the claim independently. |
| `NETWORK_ACTION=false_order` | Ashen receives a false cancellation; authorities retain the original evidence. | Creates a later opportunity but reduces `ELARA_TRUST` by one. |
| `NETWORK_ACTION=shutdown` | Relay becomes inactive; records are preserved. | Ashen must restore communications before using this relay again. |

---

## Production notes

- **Cast:** Rey Calder, Elara Quinn, Kenji Ashford (remote only), Thalen, Hesketh Brannock, Mara Voss, and the existing conditional supporting cast.
- **Historical accuracy:** Morse and Vail's code developed in the late 1830s; the 1844 Washington–Baltimore demonstration is correctly framed as a public demonstration. Repeater explanation distinguishes regeneration from removal of line resistance.
- **Fiction:** Ashen relay, signal room, and pressure-test plot are fictional. The episode does not describe a real sabotage method or provide real network access instructions.
- **Safety and tone:** Conflict is non-graphic. No firearm use, stun-device use, injury simulation, or tactical infiltration instruction appears.
- **Audio design:** Preserve intelligibility of the sounder and bell on small speakers; keep the server hum beneath dialogue.
- **Mobile interaction:** Circuit diagram and Morse drill support one-thumb input, adjustable timing, text alternatives, and shape-based cues.
- **Store classification:** Describe the episode's suspense, trespass/investigation themes, and non-graphic confrontation accurately in each platform's rating questionnaire.
- **Production status:** Audio, mobile, and store checks are future production tasks; none are represented as completed here.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_06_BIOWEAPON_TRADE.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 6: "Bioweapon Trade"

**Version:** 1.2 — Continuity and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 25–28 minutes  
**Learning Objective:** Apply research ethics, informed-consent principles, and institutional biosafety governance. The player reviews authorization records, identifies a serious compliance failure, and chooses an accountable reporting and containment route.  
**Tone:** Cold, clinical, morally heavy. Long pauses. Short, precise dialogue.

**Content Note:** This episode concerns an illicit trade involving dangerous biological material, described only in broad fictional terms. It does not identify real agents or provide procedures for producing, modifying, transporting, handling, neutralizing, or spreading biological hazards. Laboratory controls are represented through non-operational narrative interfaces and decisions.

---

## CONTINUITY AND FLAG RULES

### Flags read

- `VIKTOR_SOLO` (E03): If true, Viktor is not physically present. He may communicate by radio, but does not enter the lab or warehouse.
- `SAMIR_ARRESTED` (E04): If true, clinic pharmacy contacts are unavailable. The team cannot use the clinic's usual records liaison, so the manifest and public institutional records become the primary leads.
- `WAREHOUSE_LEAD` (E04): If true, the team already knows Warehouse Nine exists. If false, the manifest establishes the location for the first time.
- `INFORMANT_COOPERATES` (E05): If true, the informant supplied the limited east-entrance access observation in E05. This flag does not establish a meeting involving Haddad or identify a driver.
- `BRANNOCK_ESCAPED` (E05): If true, Brannock's network remains active and the port district is under increased observation.
- `NETWORK_ACTION` (E05): One of `warn`, `false_order`, or `shutdown`. It changes the network's posture in this episode:
  - `warn`: the network has been alerted; the team finds evidence that its contacts are moving records.
  - `false_order`: contradictory instructions have disrupted the network's schedule; the team finds a short-lived opportunity to obtain public-facing records.
  - `shutdown`: the network's visible communications are quiet, but the absence of activity makes the warehouse harder to interpret.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany the team. If `VIKTOR_SOLO` is true, that flag takes precedence and Viktor remains away.

### Flags defined

- `CONSENT_RECORDS_FOUND` — The team discovers evidence that required research authorization and consent documentation were bypassed.
- `FREEZER_SEALED` — The storage unit was formally secured by authorized personnel under institutional oversight. This is a story-state outcome, not a player-performed procedure.
- `HADDAD_STANCE` — `ethics`, `deal`, or `pressure`.
- `BUYER_NAMED` — Haddad identifies the intermediary responsible for arranging the illicit transaction.
- `CONTAINMENT_CHOICE` — `secure`, `destroy`, or `take`. The choice describes institutional custody and evidence policy only; the player is never shown or instructed in physical treatment of biological material.
- `REINHARDT_ALLY` — True if Reinhardt agrees to cooperate with the investigation.
- `CASE_ROUTE` — `official`, `independent`, or `silent`.

### State integrity

- `CONTAINMENT_CHOICE = take` means the team improperly removes custody of the sealed evidence case; it does not mean Rey or Kenji handles its contents.
- `CONTAINMENT_CHOICE = destroy` is an off-screen decision deferred to qualified authorities under documented oversight. No destruction method is depicted or described.
- `FREEZER_SEALED` is set only after the authorized site representative confirms that the storage area has been secured and recorded.
- `BUYER_NAMED` is true only if Haddad explicitly identifies the intermediary.
- Episode 7 must read `NETWORK_ACTION`, `BRANNOCK_ESCAPED`, and `VIKTOR_SOLO`, while keeping Kenji remote.
- Chapter 2 must read `CASE_ROUTE` and `REINHARDT_ALLY`. Episode 9 must read `CONTAINMENT_CHOICE`.

---

# C1-E06-S01: THE MANIFEST
**Estimated Duration:** 4 minutes  
**Objective:** Review the shipping record and establish the authorization discrepancy.  
**Location:** Tasila Regional Medical Research Lab, behind the hospital. Early morning.  
**Checkpoint:** Autosave at the public-facing airlock window.

### Environment

A low concrete building stands behind the hospital. A restricted-access sign is visible beyond the glass. Inside, stainless-steel benches and sealed storage cabinets sit beneath cold fluorescent lights. A safety poster on the wall reads: **TRAINING IS NOT OPTIONAL.**

Leila Benkacem, a lab technician, reviews a stack of institutional records from the public side of the access area.

### Camera and audio

A static wide shot frames the airlock window. The intercom has a slight radio filter. The ventilation hum remains low beneath dialogue.

### Gameplay: document review

The player reviews a fictional shipping manifest on a tablet. Three entries are highlighted:

- A transfer authorization from the hospital research unit to Sandline Logistics.
- A listed destination: Port Warehouse 9.
- An authorization attributed to Dr. Yusuf Haddad.

The interface focuses on dates, signatures, and institutional accountability. It does not display technical descriptions of the material.

**KENJI (remote, through the laptop):** The signature matches Haddad's archived credentials. The date doesn't. He was recorded outside the country.

**REY:** So someone used his authority without his presence.

**KENJI:** That's what the records suggest. I can't establish who did it from this terminal.

### Dialogue choice

**A. "Open the intercom."**

Leila answers. No flag is set. The scene continues.

**B. "Review the consent index first."**

The player compares the transfer record with the institution's public consent and ethics register. The index shows that the relevant authorization was suspended.

Set:
- `CONSENT_RECORDS_FOUND = true`

If the player chooses A, the consent discrepancy can still be found during Scene 3. The flag is set there if the player reviews the records.

**LEILA (intercom):** You're not on the schedule.

**REY:** We're from the clinic. We need to speak with Dr. Haddad.

**LEILA:** He isn't here. He hasn't been since Tuesday.

If `SAMIR_ARRESTED = true`, Rey adds:

**REY:** The clinic's usual records contact is unavailable. We need the institution's own audit trail.

**LEILA:** Then you need the ethics office. Not the pharmacy.

**Failure State:** None. The player can always proceed through the public administrative route.

---

# C1-E06-S02: THE COLD ROOM
**Estimated Duration:** 4 minutes  
**Objective:** Recognize a serious storage-control failure and ensure the area is formally secured.  
**Location:** Lab storage corridor. Early morning.  
**Checkpoint:** Autosave outside the restricted storage area.

### Environment

The corridor is cold and quiet. A warning sign identifies the area as restricted research storage. A digital status panel displays an unresolved inspection notice. A cabinet door is visibly out of alignment, and the latest inspection entry has not been countersigned.

Leila remains behind the marked access boundary. Elara studies the inspection record from the authorized viewing station.

### Camera and audio

A slow tracking shot follows Rey and Elara along the public side of the corridor. The compressor and ventilation sounds are subdued. No contents of any container are shown.

### Gameplay: compliance review

The player reviews three non-technical records:

1. The last documented inspection.
2. The missing authorization sign-off.
3. The unresolved access discrepancy.

The player is asked to identify which record requires immediate institutional attention. The correct answer is the unresolved access discrepancy because the record does not establish who had authorized access or whether the storage area remained under accountable supervision.

**LEILA:** The inspection was marked routine. Nobody signed the follow-up.

**ELARA:** Then the record cannot establish that the area remained under proper oversight.

**REY:** Who is authorized to secure it?

**LEILA:** The institutional biosafety officer. I can contact them, but I won't pretend this is routine.

### Choice

**A. Request formal security and documentation.**

Leila contacts the authorized institutional officer. The storage area is taken out of use and formally secured pending review.

Set:
- `FREEZER_SEALED = true`

**B. Leave the area under restricted access pending the officer's arrival.**

The team does not enter or alter the area. The officer is still contacted, but the record remains unresolved until the next scene.

Set:
- `FREEZER_SEALED = false`

The choice affects the chain-of-custody record, not the safety of the player character.

**ELARA:** The first rule is accountability. If nobody can say who had authority, nobody can claim the process was safe.

**Failure State:** None. The player is never asked to handle, open, move, identify, or retrieve any biological material.

---

# C1-E06-S03: THE ETHICS OF THE OFFER
**Estimated Duration:** 5 minutes  
**Objective:** Question Dr. Haddad about consent, authorization, and the intended recipient.  
**Location:** Lab conference room. Late morning.  
**Checkpoint:** Autosave before the interview.

### Environment

A long table, a half-lowered projector screen, a tray of consent forms, and a framed timeline of medical research. A printed consultant agreement lies beside a suspended research protocol.

Haddad sits across from Rey and Elara. Kenji joins by laptop from the clinic.

### Dialogue

**HADDAD:** I know how this looks.

**REY:** It looks like you authorized an external transfer that the institution had not approved.

**HADDAD:** I approved a proposal. They said the money would support the clinic's vaccine program. The hospital was struggling. Those patients needed help.

**ELARA:** A good intention does not replace consent.

The player examines a form stamped: **PROTOCOL SUSPENDED — NOT AUTHORIZED.**

If `CONSENT_RECORDS_FOUND = false`, the player can inspect the ethics register now. Doing so sets:
- `CONSENT_RECORDS_FOUND = true`

**KENJI:** The record shows no valid approval for the transfer. The signature trail also conflicts with Haddad's travel record.

**HADDAD:** There was no time. The offer had a deadline.

**ELARA:** Research involving people requires informed consent and independent ethical review. The Nuremberg Code, developed after the Second World War, made voluntary consent a central principle. The Tuskegee study is a lasting warning about deception, exploitation, and institutions failing the people they are meant to protect.

### Interview approach

**A. Ethics — make the human consequences unavoidable.**

Elara asks Haddad to read the suspended protocol and explain whose consent he relied on.

**ELARA:** You keep describing funding. You haven't answered who gave permission.

Haddad looks at the form for a long time.

**HADDAD:** Nobody did. I told myself the paperwork could follow.

He identifies the intermediary who arranged the offer.

Set:
- `HADDAD_STANCE = ethics`
- `BUYER_NAMED = true`

**B. Deal — offer a protected disclosure route.**

Rey explains that the team can preserve Haddad's records and request protection through an independent legal channel, but cannot promise immunity.

**HADDAD:** I will give you the files. I won't name the intermediary until my family is safe.

Set:
- `HADDAD_STANCE = deal`
- `BUYER_NAMED = false`

**C. Pressure — warn him of the consequences.**

Rey states that the evidence will be referred to the appropriate authorities and that Haddad will be asked to account for his decisions.

Haddad ends the interview and leaves through the administrative corridor. He does not provide a name.

Set:
- `HADDAD_STANCE = pressure`
- `BUYER_NAMED = false`

The team finds a calendar entry showing that Haddad had a meeting at the old port. This is a lead, not proof of the buyer's identity.

### Earlier informant branch

If `INFORMANT_COOPERATES = true`, the informant's earlier east-entrance observation is added to the access chronology. It helps explain how the team reached the warehouse area but provides no new information about Haddad, the driver, or the buyer.

If `INFORMANT_COOPERATES = false`, the manifest and calendar entry still lead the team to the port. In either branch, the identity of the driver remains unknown unless Haddad explicitly identifies the intermediary.

**Failure State:** If the player has not found the consent discrepancy and chooses Pressure, Haddad refuses to continue. The port lead remains available through the manifest.

---

# C1-E06-S04: THE PORT WAREHOUSE
**Estimated Duration:** 4–5 minutes  
**Objective:** Locate the records associated with Warehouse Nine without turning the sequence into a security-evasion tutorial.  
**Location:** Tasila Port Warehouse District, dry river harbor. Night.  
**Checkpoint:** Autosave at the public perimeter.

### Environment

Cold wind crosses the empty riverbed. Abandoned cold-storage buildings stand beside rusted cranes. A cargo truck is parked at a distant loading bay. A single sodium lamp illuminates the warehouse sign: **9**.

### Camera and audio

A wide establishing shot descends over the harbor. The camera follows Rey from the public perimeter. The sequence emphasizes distance, uncertainty, and observation rather than tactical movement.

If `VIKTOR_SOLO = true`, Viktor speaks by radio from an undisclosed location. Rey is alone in the field.

If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.

If neither condition is true, Elara accompanies Rey and leads the discussion.

**VIKTOR (if present):** Warehouse Nine. Brannock's route. Same network as the telegraph station.

**REY:** Then the manifest was never just a shipping record.

### Branching world state

- If `WAREHOUSE_LEAD = true`, Rey recognizes the location from the earlier investigation.
- If `WAREHOUSE_LEAD = false`, the manifest establishes Warehouse Nine as a new lead.
- If `BRANNOCK_ESCAPED = true`, the yard appears unusually active. The team notices that its presence has been anticipated.
- If `BRANNOCK_ESCAPED = false`, the site appears quiet, but the records suggest that the network's logistics operation continued after Brannock's disappearance.
- If `NETWORK_ACTION = warn`, the team finds evidence that warehouse contacts have been notified and records are being moved.
- If `NETWORK_ACTION = false_order`, contradictory instructions have disrupted the site's normal schedule. A public loading record is left unattended at the administrative desk.
- If `NETWORK_ACTION = shutdown`, the communications board is inactive. The silence makes it difficult to determine whether the operation has ended or merely gone quiet.

### Gameplay: evidence observation

The player identifies the warehouse's administrative office from visible signage and examines a public-facing cargo ledger left at the desk. The player does not bypass locks, defeat cameras, use a stun device, or receive instructions for evading guards.

Kenji compares the visible cargo references with the manifest from the lab.

**KENJI (remote):** The same intermediary appears in both records. I can preserve the comparison, but I cannot identify the person behind the account yet.

**REY:** Keep the originals intact.

**KENJI:** Already doing that.

### Alarm beat

A warning tone sounds from deeper inside the warehouse. The team hears doors closing and realizes the site is being secured.

The player chooses to leave the administrative area with the evidence already documented. The sequence cuts before any physical confrontation.

**Failure State:** If the team remains too long, the warehouse is closed and the next scene begins with the team regrouping outside. No capture, injury, or operational escape sequence is required.

---

# C1-E06-S05: THE HANDLER
**Estimated Duration:** 4–5 minutes  
**Objective:** Speak with Dr. Sofia Reinhardt and choose an accountable custody route for the evidence.  
**Location:** Warehouse Nine, external interview room adjoining the restricted facility.  
**Checkpoint:** Autosave at the public-side access door.

### Environment

A dim room sits behind reinforced glass. A sealed evidence case is visible inside a restricted area, but its contents are never shown. A digital panel displays generic facility status indicators. A logbook rests on the interview table.

Dr. Sofia Reinhardt, a former biosafety officer in her forties, stands with a folder in her hands.

### Dialogue

**REINHARDT:** You're not supposed to be here. This facility is under investigation.

**REY:** Then you should be willing to explain why the records show an unauthorized transfer.

**REINHARDT:** I was hired to review compliance. I was not hired to approve the trade.

**ELARA:** Did you report the breach?

**REINHARDT:** Yes. My report was ignored.

**KENJI (remote):** I found a timestamped copy of the report in the administrative archive.

**REINHARDT:** Then you know I tried to stop it.

The player reviews the report's conclusion:

**INSERT — REPORT EXCERPT:**  
*Serious biosafety governance failure. Chain of custody is unreliable. Suspend the activity and refer the matter to the competent authority. Do not resume without independent review.*

### Containment and custody choice

**A. Secure — preserve the evidence under official oversight.**

Reinhardt agrees to remain as a witness. The team requests that the facility be formally closed to further activity and that the evidence case remain under documented custody with the competent biosafety authority.

Set:
- `CONTAINMENT_CHOICE = secure`
- `REINHARDT_ALLY = true`

Consequence: The evidence remains available for a formal investigation. The process may be slow, but the chain of custody is preserved.

**B. Destroy — request an independently supervised disposition decision.**

Rey refuses to let the material become leverage in another deal. Reinhardt explains that only the competent authority can determine the lawful disposition. The decision is recorded and referred for supervised action off-screen. No procedure is shown.

Set:
- `CONTAINMENT_CHOICE = destroy`
- `REINHARDT_ALLY = true`

Consequence: The material will not remain available as physical evidence if the authority confirms this route. The team must preserve documentary evidence separately.

**C. Take — remove the case from the established custody process.**

Kenji argues that the case could prove the network's involvement. Elara objects.

**ELARA:** Evidence that we cannot authenticate is another problem. We would be repeating the same failure under a different name.

Rey chooses to take responsibility for the decision. The case is removed from official custody by the team, without opening it or examining its contents.

Set:
- `CONTAINMENT_CHOICE = take`
- `REINHARDT_ALLY = false`

Consequence: The team has a serious chain-of-custody problem. Chapter 2 and Episode 9 must treat this evidence as compromised and potentially dangerous to the investigation.

### Alarm

A facility-wide warning tone begins. A message appears on the status panel: **UNAUTHORIZED ACCESS EVENT — SITE CONTROLLED BY RESPONSE TEAM.**

**REINHARDT:** The site is being locked down. We need to leave the restricted area and let the response team take control.

The team withdraws to the public perimeter. No technical response procedure is shown.

**Failure State:** None. The scene resolves through the selected custody route and a cut to the exterior.

---

# C1-E06-S06: THE CHOICE OF TRUST
**Estimated Duration:** 3–4 minutes  
**Objective:** Decide which institution or person receives the documentary case.  
**Location:** Exterior, dry harbor, after the team leaves the warehouse.  
**Checkpoint:** Autosave after the custody decision.

### Environment

The warehouse is dark behind the fence. Wind moves across the riverbed. A distant siren grows louder. Rey, Elara, Viktor if available, and Reinhardt stand beside the public access road.

If `CONTAINMENT_CHOICE = take`, the sealed case remains with Rey. The others visibly disagree about the decision.

**REINHARDT:** I can take the records to the national biosafety office. They can establish what happened and who authorized it.

**ELARA:** And if the office is compromised?

**REINHARDT:** Then we document that too. We do not solve a broken system by hiding the evidence.

### Final choice

**A. Official route.**

The documentary case and available evidence are transferred to the national biosafety authority under a recorded handover.

Set:
- `CASE_ROUTE = official`

Consequence: The investigation becomes public within Tasila's institutions. Brannock may evade immediate arrest through a political connection, but the network's records are exposed and the team gains public credibility.

**B. Independent route.**

The records are transferred to an independent university research-integrity office in the capital, led by a scientist Elara trusts. The office agrees to preserve the records and notify the competent authority.

Set:
- `CASE_ROUTE = independent`

Consequence: The process is slower and places the independent scientist under pressure, but it creates a second institutional record that is harder for the Ashen network to suppress.

**C. Silent route.**

Reinhardt refuses to hand over the case through either channel. She leaves with the documentary record and disappears into the city.

Set:
- `CASE_ROUTE = silent`

Consequence: The team loses immediate oversight of the evidence. If Viktor is present, he is furious. If Viktor is absent, Elara tells Rey that the decision has created a new uncertainty. Episode 7 must treat Reinhardt's whereabouts as unknown.

### Signal

A low hum rises above the harbor. It has the same pitch as the unusual vibration recorded during the dam crisis in Episode 2.

A point of light crosses the clouds, slows, then vanishes.

No one speaks for several seconds.

---

# EPISODE END
**Location:** Tasila clinic corridor. Morning.

Families wait beneath posters explaining vaccine safety, research consent, and the right to ask questions.

Dr. Amina Ouedraogo signs a stack of clinic forms. A nurse sits beside a mother and explains a consent document.

**NURSE:** You can ask questions before you decide. Nothing begins until you understand and agree.

The mother nods. Her child looks around the corridor.

Mara Voss watches from the far end, writing in her notebook.

**INSERT — MARA'S NOTEBOOK:**  
*"Consent is the first door. Brannock built his network by pretending it did not exist."*

**MARA (quietly):** Some doors should never open without asking.

**TITLE CARD:** *EPISODE 6: BIOWEAPON TRADE*

**END OF EPISODE 6**

---

## EPISODE 7 HANDOFF

Episode 7, "Solar Field", must read:

- `NETWORK_ACTION`
- `BRANNOCK_ESCAPED`
- `VIKTOR_SOLO`
- `CASE_ROUTE`
- `REINHARDT_ALLY`

### Required consequences

1. **Viktor**
   - If `VIKTOR_SOLO = true`, Viktor remains on his independent search and appears only through remote communication when appropriate.
   - Otherwise, use `VIKTOR_LEADS` to determine whether he is available to the field team.

2. **Network posture**
   - `warn`: the network anticipates the team's investigation and begins changing its public-facing arrangements.
   - `false_order`: the network is divided by contradictory instructions, creating an opportunity and a risk.
   - `shutdown`: the visible network is quiet, but its silence makes attribution more difficult.

3. **Brannock**
   - If `BRANNOCK_ESCAPED = true`, his logistics network remains active.
   - If false, his immediate influence is reduced, but his wider contacts are not automatically eliminated.

4. **Case route**
   - `official`: the official investigation creates public pressure and institutional consequences.
   - `independent`: the independent research office becomes a protected but vulnerable source.
   - `silent`: Reinhardt's location and the evidence's custody are unknown.

5. **Reinhardt**
   - `REINHARDT_ALLY = true`: Reinhardt may provide testimony and documentary context.
   - `REINHARDT_ALLY = false`: she does not cooperate with the team. Do not assume she is an enemy; her position is unresolved.

6. Kenji remains remote support only. He works from the clinic or another established safe location and does not enter the solar facility or participate in field action.

---

## PRODUCTION NOTES

### Character continuity
- Rey Calder remains the decision-maker, but the episode should show the cost of choices that compromise evidence or trust.
- Elara Quinn is the strongest advocate for research ethics and institutional accountability. She should challenge Rey when he treats evidence as an object to possess.
- Viktor Kane is physically absent if `VIKTOR_SOLO = true`. Do not place him in the warehouse scene.
- Kenji Ashford, age 17, remains remote support only. He reviews records and compares data; he does not enter restricted sites or participate in field operations.
- Dr. Yusuf Haddad is culpable for bypassing oversight, but his motive does not erase responsibility.
- Dr. Sofia Reinhardt is a potential ally, not an automatic source of complete truth.
- Dr. Amina Ouedraogo appears in the closing clinic scene.
- Brannock remains a logistics and communications figure, not the ultimate leader of the Ashen network.

### Learning design
- Teach informed consent, independent ethical review, chain of custody, and institutional accountability.
- The player identifies missing authorization and chooses an accountable reporting route.
- Do not present real-world laboratory procedures, containment techniques, sample handling, or biological material disposal instructions.
- Keep all labels generic and fictional.

### Gameplay and presentation
- Prioritize document review, dialogue, observation, and consequential choices.
- Do not include a stun tool, tactical guard-patrol puzzle, or detailed security-evasion mechanics.
- Do not depict a player-performed biological containment or destruction procedure.
- The warehouse alarm is a narrative transition, not a tactical escape sequence.
- Ensure the episode remains playable if the player has not discovered the Warehouse Nine lead in Episode 4.

### Historical and ethical references
- The Nuremberg Code is associated with the post-Second World War medical trials and established voluntary consent as a central principle for human experimentation.
- The Tuskegee study (1932–1972) is referenced as a historical example of deception and abuse in medical research.
- The Biological Weapons Convention entered into force in 1975. It may be mentioned in broader story documentation, but this episode does not explain technical or operational details.

### Audio and accessibility
- Keep lab dialogue intelligible above ventilation and compressor ambience.
- Ensure the warning tone does not mask Reinhardt's dialogue.
- Subtitles are required for intercom, laptop, and radio lines.
- Manifest and consent-record interfaces must be readable on mobile.
- All critical evidence remains discoverable regardless of dialogue choice.
- Mobile interaction uses large tap targets and does not require holding a control for extended periods.

### State integrity
- Preserve every incoming flag exactly as defined.
- Ensure `CASE_ROUTE` always receives one of its three valid values.
- Ensure `CONTAINMENT_CHOICE` always receives one of its three valid values.
- Do not infer that `BUYER_NAMED = true` from `INFORMANT_COOPERATES`; the E05 informant does not identify a buyer or describe a Haddad-driver meeting.
- Do not make `FREEZER_SEALED` depend on the player physically handling anything.
- Do not treat `CONTAINMENT_CHOICE = take` as safe or legitimate evidence custody.
- Episode 7 must preserve the selected branch consequences.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_07_SOLAR_FIELD.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 7: "Solar Field"

**Version:** 1.2 — Continuity, Science, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 25–28 minutes  
**Learning Objective:** Explain the photovoltaic effect. The player arranges the stages that convert light into electrical energy and distinguishes photon energy from brightness.  
**Tone:** Bright, exposed, and tense. The open field offers little shelter, making every distant movement feel close.

**Content Note:** This episode includes fictional infrastructure sabotage and a power emergency. It avoids detailed electrical repair, bypass, or sabotage instructions and non-graphic depictions of violence.

---

## CONTINUITY FLAGS

### Flags read

- `NETWORK_ACTION` (E05): `warn`, `false_order`, or `shutdown`. Determines the network's posture and how quickly its people react to the investigation.
- `BRANNOCK_ESCAPED` (E05): If true, a Brannock contact has access to the solar field's administrative network.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from the field. Elara leads the substation approach, and Viktor appears only by radio.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany Rey.
- `CASE_ROUTE` (E06): `official`, `independent`, or `silent`. An official route provides an authorized technical liaison; an independent route provides a university observer but no government authority; a silent route provides no outside assistance.
- `REINHARDT_ALLY` (E06): If true, Reinhardt may provide a documentary statement through the appropriate channel. If false, her position remains unresolved; do not treat her as hostile or fabricate testimony.

### Flags defined

- `ROW_14_SABOTAGED` — True if the player confirms the discrepancy and documents deliberate damage to Row 14.
- `CONTRACTOR_ESCAPED` — True if at least one contractor leaves before the team can identify them.
- `SANDLINE_LINK` — `confirmed` or `unconfirmed`.
- `PHOTON_LESSON_DONE` — True after the player completes the photovoltaic learning sequence.
- `NADIR_TESTIFIES` — True if Nadir is safe, able, and willing to provide a statement.
- `FEED_SOURCE` — `town`, `split`, or `lockdown`.

### State integrity

- `CONTRACTOR_ESCAPED` is a Boolean outcome and must be set in every route through Scene 2.
- `SANDLINE_LINK` is `confirmed` only if the player documents the visible Sandline mark or obtains an independently corroborated record. Otherwise it is `unconfirmed`.
- `ROW_14_SABOTAGED` records a confirmed finding, not an assumption based only on a dashboard discrepancy.
- `NADIR_TESTIFIES` is true only if Nadir is safe and later agrees to speak. His ability to testify must not be determined by a timed physical rescue mechanic.
- `FEED_SOURCE` must always be set to one of its three valid values.
- Episode 8 reads `SANDLINE_LINK`, `FEED_SOURCE`, and `CONTRACTOR_ESCAPED`.
- Episode 9 reads `NADIR_TESTIFIES`.
- Chapter 2 reads `FEED_SOURCE`.

---

# C1-E07-S01: THE PLATEAU
**Estimated Duration:** 4 minutes  
**Objective:** Survey the solar field and identify an output discrepancy.  
**Location:** Tasila Solar Field, a 40-hectare photovoltaic plant on the desert plateau north of town. Later morning, following Episode 6's clinic handoff.  
**Checkpoint:** Autosave at the public field entrance.

### Environment

Rows of dark-blue photovoltaic panels stretch across the plateau. Steel supports hold them at a consistent angle. Cable routes run beneath protective covers along the service paths. A perimeter fence surrounds the site. A small control building stands beside the entrance road.

Dust has settled across the panels. The sun is low, and the glass surfaces reflect the pale morning sky.

### Camera and audio

A wide aerial shot rises over the field, then tilts toward the entrance. Panel-tracker motors create a soft mechanical whine. Wind and the control building's ventilation remain low beneath dialogue.

### Gameplay: output review

The player follows the marked public service path and reviews a fictional output display. Each row has a status indicator and a simplified output bar. Row 14 reports no usable output, while the central dashboard claims that the row is operating normally.

**REY:** The plant is rated for about forty megawatts at peak. That's enough to support a large share of the town's demand.

**ELARA:** Row 14 is reporting no output. The central dashboard says everything is normal.

**KENJI (remote, through the radio):** The inverter summary and the independent monitoring record disagree. Someone has altered what the dashboard is showing.

**REY:** Can you tell which one is genuine?

**KENJI:** I can compare the records. I can't certify the plant from a laptop.

### CASE_ROUTE variation

- If `CASE_ROUTE = official`, an authorized grid technician, **Mina Rahal**, meets the team at the entrance and confirms that the official monitoring record should be preserved.
- If `CASE_ROUTE = independent`, a university energy researcher, **Dr. Elias Venn**, offers to review the public output records but has no authority over the facility.
- If `CASE_ROUTE = silent`, no outside technician arrives. Elara coordinates the inspection using the records available to the team.

### REINHARDT_ALLY variation

If `REINHARDT_ALLY=true`, the team receives a short written statement from Reinhardt through the selected E06 reporting channel. It corroborates that the transfer authorization was irregular but does not identify who altered the solar-field records. If false, no statement is available and the team relies on the local documentary evidence. This state changes evidence context, not access to safety support.

**Failure State:** None. The player can always proceed.

---

# C1-E07-S02: THE DEAD ROW
**Estimated Duration:** 4–5 minutes  
**Objective:** Document the damaged row and identify the contractor connection.  
**Location:** Northern edge of the solar field.  
**Checkpoint:** Autosave at the marked inspection boundary.

### Environment

Row 14 is visibly damaged. Several panel frames are displaced, and dark streaks mark the surface. A maintenance barrier has been left open. The team remains on the marked safe path and does not approach exposed electrical components.

A white service van is parked on the distant access road. Its side reads **SANDLINE LOGISTICS**. A three-line symbol has been partly obscured beneath the company name.

### Dialogue

**REY:** This isn't ordinary wear.

**ELARA:** The damage is concentrated in one row. Someone wanted the output to disappear while the dashboard kept reporting normal figures.

The team notices two contractors near the van. Their presence is not recorded on the public maintenance schedule.

### Gameplay: evidence and encounter choice

The player chooses how the team responds. The sequence is built around observation, documentation, and protecting the evidence.

**A. Observe and document.**

Rey records the van's markings and the contractors' presence from the designated inspection area. The contractors leave before the team can speak with them.

Set:
- `CONTRACTOR_ESCAPED = true`

**B. Call out and request identification.**

Rey announces that the team is documenting an unauthorized maintenance visit. The contractors abandon the conversation and leave. The team records the van and its markings, but does not pursue them.

Set:
- `CONTRACTOR_ESCAPED = true`

**C. Ask the authorized site liaison to intervene.**

If the official technician is present, Mina requests that the contractors remain available for a formal interview. They refuse and leave before their identities can be confirmed. If no official technician is present, Elara records their departure.

Set:
- `CONTRACTOR_ESCAPED = true`

The contractors escape in every route, but the quality of the evidence differs according to the player's observations.

### Sandline link

If the player examines and documents the partly obscured company mark, set:
- `SANDLINE_LINK = confirmed`

Otherwise:
- `SANDLINE_LINK = unconfirmed`

If `BRANNOCK_ESCAPED = true`, Kenji finds a matching contractor account in the field's administrative access history. This strengthens the connection but does not identify the person using the account.

**KENJI:** The access record points to a Sandline-linked account. It doesn't prove who was behind the keyboard.

### Sabotage finding

The player compares the row's maintenance record with the output history. The evidence confirms that the row was deliberately taken out of service while the central dashboard continued to show normal operation.

Set:
- `ROW_14_SABOTAGED = true`

**Failure State:** None. The team does not enter the damaged equipment area or interact with exposed wiring.

---

# C1-E07-S03: THE HUT
**Estimated Duration:** 4 minutes  
**Objective:** Identify the false status display and trace the power-feed discrepancy.  
**Location:** Control building at the field entrance.  
**Checkpoint:** Autosave at the public control-room entrance.

### Environment

A wall of monitors displays fictional inverter summaries, voltage trends, and field status. A cabinet is marked for authorized maintenance. A laminated notice reads:

**PANELS FACE THE SUN. KEEP THE RECORDS ACCURATE.**

A window looks across the plateau toward the transmission corridor.

### Dialogue

**KENJI (remote):** The equipment records and the central dashboard disagree. The dashboard has been reporting normal output for three days, even when the independent record shows a shortfall.

**REY:** So the numbers were changed to hide the loss.

**KENJI:** That's the likely explanation. We need the authorized operator to confirm the record before we treat it as final.

### Gameplay: data comparison

The player compares three non-technical information panels:

1. The central dashboard summary.
2. The independent output record.
3. The maintenance and access log.

The correct selection is the independent output record, which exposes the discrepancy. Kenji explains the timestamp relationship if the player selects incorrectly.

If the official technician is present, Mina confirms the discrepancy and opens a formal incident record. If the independent researcher is present, he can corroborate the data but cannot authorize changes to the plant. If neither is present, Elara records the discrepancy for later review.

### Warning

A status banner appears:

**SUBSTATION FEED: UNSTABLE**

**KENJI:** The field can still receive sunlight. That doesn't mean the town can receive its electricity. The connection to the substation is the immediate concern.

**REY:** Then that's where we're going.

**Flag:** `ROW_14_SABOTAGED` remains true if confirmed in Scene 2. The data comparison adds supporting evidence but does not independently set the flag if Scene 2 was not completed.

**Failure State:** A wrong selection returns the player to the comparison screen. After two incorrect attempts, Kenji points to the timestamp mismatch.

---

# C1-E07-S04: THE LESSON IN THE LIGHT
**Estimated Duration:** 4–5 minutes  
**Objective:** Understand the photovoltaic effect and compare photon energy.  
**Location:** Control building.  
**Checkpoint:** Autosave before Thalen appears.

### Appearance

Thalen stands beside the window, his dark coat silhouetted against the bright plateau. His pale green eyes catch the light briefly.

**THALEN:** You have seen the numbers. Now learn what the sunlight is doing before it becomes a number.

### Explanation

**THALEN:** A solar cell uses semiconductor material, commonly silicon. Light arrives in packets of energy called photons. When a photon has enough energy to cross the material's energy gap, it can create an electron-hole pair.

**ELARA:** The cell's internal electric field helps separate those charges. The circuit gives them a path, and that movement of charge becomes useful electrical current.

### Gameplay: cell diagram

The player arranges four labeled stages:

1. **Photon absorption** — light transfers energy to the semiconductor.
2. **Charge generation** — an electron-hole pair is created when the photon energy is sufficient.
3. **Charge separation** — the cell's internal electric field helps separate the charges.
4. **External circuit** — charge moves through the connected circuit, providing electrical current.

After arranging the stages, the player receives a simple animated explanation.

### Corrected color lesson

Two visible beams appear: one red and one blue. A third beam is shown in the near-infrared range.

**THALEN:** Blue photons carry more energy than red photons. But do not confuse "more energy" with "the only light that works."

**ELARA:** Silicon's band gap is low enough that ordinary visible red photons can also have sufficient energy to generate charge. The near-infrared example shown here is below the threshold.

The player selects which beams can generate an electron-hole pair in the simplified silicon model:

- **Red visible light:** sufficient energy.
- **Blue visible light:** sufficient energy, with more energy per photon than red.
- **Selected near-infrared light:** insufficient energy in this simplified example.

**THALEN:** Brightness changes how many photons arrive. Color changes the energy carried by each photon. Those are different questions.

### Historical context

**ELARA:** Alexandre-Edmond Becquerel observed a light-related electrical effect in 1839. Much later, Einstein's 1905 explanation of the photoelectric effect helped establish the idea that light transfers energy in quanta. He received the Nobel Prize in Physics in 1921.

**REY:** So the color test isn't about which beam looks brighter.

**ELARA:** Correct. It's about the energy of each photon and the material's energy gap.

Set:
- `PHOTON_LESSON_DONE = true`

### Accessibility

- Each beam is labeled by name and wavelength range.
- The lesson does not rely on color alone; patterns and labels distinguish the beams.
- The player can replay the explanation.
- After two incorrect selections, a hint explains the difference between photon energy and brightness.

---

# C1-E07-S05: THE SUBSTATION
**Estimated Duration:** 4–5 minutes  
**Objective:** Reach the substation, assist the site technician, and establish a reliable account of the incident.  
**Location:** Substation at the plateau's southern edge.  
**Checkpoint:** Autosave at the public access gate.

### Environment

Transformers and steel towers stand against the bright sky. A service vehicle is parked near a maintenance building. A warning beacon flashes above the entrance.

A technician, **Nadir** (40s), is visible inside the building, separated from the team by a secured access door. A site alarm indicates that an equipment fault has triggered an automatic isolation event.

### Camera and audio

The camera follows Rey and his companion along the public access route. Transformer hum and warning tones remain below dialogue. There are no gunshots or graphic injury shots.

If `VIKTOR_SOLO = true`, Viktor speaks over the radio while Elara accompanies Rey.

If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.

Otherwise, Elara accompanies Rey.

### Dialogue

**ELARA:** Nadir is inside. The site has isolated the affected area.

**REY:** Can we reach him?

**KENJI (remote):** The control record shows an automatic safety response. Don't try to override it. The authorized site team needs to confirm the area is safe.

If the official technician from Scene 1 is present:

**MINA:** I have authority to coordinate the site response. Stay behind the marked boundary.

If the independent researcher is present:

**ELIAS:** I can document what we find, but I cannot authorize access or operate the site.

If no outside technician is present, Elara contacts the site's listed emergency response number.

### Gameplay: rescue coordination

The player completes a non-operational coordination sequence:

- Identify the correct emergency contact from the site directory.
- Match the incident time to the alarm record.
- Confirm that the site response team has acknowledged the call.
- Keep the public access route clear for responders.

The player does not operate electrical equipment, cross restricted boundaries, or attempt a physical rescue through an unsafe area.

The authorized response team reaches Nadir and brings him to the public assembly point.

### Nadir's condition

Nadir is shaken and tired but conscious. No graphic injury is shown.

**NADIR:** They wanted me to approve a change to the south feed. I refused. The order didn't come from the grid office.

**REY:** Who gave it to you?

**NADIR:** I only saw the account reference. I can give a statement if someone protects the record.

If the player completed the coordination sequence and Nadir agrees to a formal interview:
- `NADIR_TESTIFIES = true`

If he is not ready to speak, or the incident record cannot be authenticated:
- `NADIR_TESTIFIES = false`

Nadir's decision is based on trust and evidence, not on an injury timer.

---

# C1-E07-S06: THE POWER CHOICE
**Estimated Duration:** 4 minutes  
**Objective:** Decide how the available supply is allocated during the emergency.  
**Location:** Substation public assembly area, minutes later.

### Environment

The team stands beside the service vehicle. The affected equipment remains isolated under the response team's control. Kenji's laptop displays a simplified regional power map.

A red line marks the disputed route toward the port district.

**KENJI (remote):** The solar field is one of the region's most important power sources. If Brannock's network can influence where its output goes, it can put pressure on the town's essential services.

**ELARA:** The decision has to protect people first.

### Final choice

**A. Town first — `FEED_SOURCE = town`.**

Available supply is prioritized for the town's essential services, including the clinic and water infrastructure. The port-linked route receives no priority.

Consequence: Brannock's immediate leverage is reduced. The plant will need a planned restoration and repair schedule.

**B. Split feed — `FEED_SOURCE = split`.**

Available supply is divided between essential town services and a monitored emergency route. The route remains under observation while the team investigates who requested it.

Consequence: The town retains partial support, but the network may still have an opportunity to influence the emergency route.

**C. Lockdown — `FEED_SOURCE = lockdown`.**

The authorized grid operator places the affected distribution area under a controlled hold until the incident review is complete. This is not a player-operated technical override.

Consequence: Some areas experience a temporary outage. The clinic activates its established backup arrangements and prioritizes essential services. The town faces inconvenience and uncertainty, but the disputed route cannot be used during the review.

### NETWORK_ACTION consequences

- If `NETWORK_ACTION = shutdown`, the network's visible field contact is already inactive. The lockdown produces no additional network-related complication.
- If `NETWORK_ACTION = false_order`, the contradictory instructions create confusion in the port-linked records. The lockdown delays the investigation's access to those records.
- If `NETWORK_ACTION = warn`, the network has time to remove some administrative traces. The team must rely more heavily on the evidence already preserved.

### Signal

A low hum rises from the sky, matching the unusual pitch recorded during the earlier seismic event.

A point of light crosses the orange sky, pauses briefly above the plateau, then vanishes to the north.

No one can explain it.

---

# EPISODE END
**Location:** Tasila, night.

Streetlights return in sections if the town-first or split-feed route is selected. If lockdown is selected, some districts remain temporarily dark while essential services operate under their contingency plans.

A wide overhead shot shows the solar field. The panels reflect the moonlight in long rows.

Mara Voss sits at the clinic roof's edge.

**INSERT — MARA'S NOTEBOOK:**  
*"The sun gave the light. The hands decided where it goes."*

**MARA:** Power is never just power.

The distant hum fades into the wind across the plateau.

**TITLE CARD:** *EPISODE 7: SOLAR FIELD*

**END OF EPISODE 7**

---

## EPISODE 8 HANDOFF

Episode 8, "Cold Chain", must read:

- `SANDLINE_LINK`
- `FEED_SOURCE`
- `CONTRACTOR_ESCAPED`
- `PHOTON_LESSON_DONE` where relevant to optional dialogue or recap

### Required consequences

1. **Sandline link**
   - If `SANDLINE_LINK = confirmed`, the team has documented a direct visual or documentary link between Sandline and the solar-field contractors.
   - If `SANDLINE_LINK = unconfirmed`, the connection remains a lead, not a proven fact.

2. **Contractor**
   - If `CONTRACTOR_ESCAPED = true`, at least one contractor remains unidentified and may appear as a recurring logistics contact.
   - Do not assume the contractor is Brannock himself.

3. **Power allocation**
   - `town`: essential town services receive priority.
   - `split`: the port-linked emergency route remains a monitored concern.
   - `lockdown`: the affected distribution area remains under review and some districts face temporary disruption.

4. Episode 8 must not assume that the solar field has been fully repaired. The incident has been documented, but restoration remains an ongoing process.

---

## EPISODE 9 HANDOFF

Episode 9 must read `NADIR_TESTIFIES`.

- If true, Nadir can provide a formal account of the unauthorized request concerning the south feed.
- If false, the team must rely on documentary records and other witnesses.
- Do not treat Nadir's silence as proof that he is involved.

---

## PRODUCTION NOTES

### Characters
- Rey Calder remains the field decision-maker.
- Elara Quinn leads the approach if Viktor is away.
- Viktor appears only by radio when `VIKTOR_SOLO = true`.
- Kenji Ashford remains remote support only, working from the clinic or another established safe location. He does not enter the control building, maintenance building, or substation.
- Thalen appears only in the learning scene and does not explain the wider alien mystery.
- Nadir is a site technician and potential witness, not a combat participant.
- Brannock remains a logistics and communications figure; do not reveal the ultimate Ashen leadership.

### Learning accuracy
- The photovoltaic effect involves light transferring energy to a semiconductor and generating charge carriers.
- Blue photons carry more energy per photon than red photons.
- In ordinary silicon, visible red photons generally have sufficient energy to cross the band gap; it is scientifically inaccurate to teach that blue light works while red light cannot.
- The simplified near-infrared example should be clearly labeled as below the chosen silicon threshold.
- Brightness affects photon quantity; photon wavelength determines energy per photon.

### Gameplay and safety
- Prioritize environmental investigation, records comparison, dialogue, and the educational diagram.
- Do not include weapon use, gunfire, physical combat, or detailed sabotage actions.
- Do not ask the player to touch exposed wiring, open electrical cabinets, bypass safety systems, or perform electrical repairs.
- The substation rescue is a coordination and emergency-response sequence, not a technical repair challenge.
- Keep all critical evidence discoverable regardless of route.

### Audio and accessibility
- Keep transformer ambience and warning tones below dialogue.
- Subtitles are required for radio, laptop, and intercom lines.
- Ensure the photovoltaic diagram works with touch, keyboard, and controller.
- Use labels and wavelength markers so the color lesson remains accessible in grayscale.
- Do not rely on color alone to communicate safe or unsafe states.

### State integrity
- Preserve all incoming flags and their defined meanings.
- Set every flag in all valid branches.
- Do not set `SANDLINE_LINK = confirmed` based only on an unverified suspicion.
- Do not set `NADIR_TESTIFIES = true` until Nadir agrees to provide a statement.
- Do not imply that a lockdown means the clinic's essential contingency arrangements fail.
- Do not treat a successful data trace as proof of who ordered the sabotage.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_08_COLD_CHAIN.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 8: "Cold Chain"

**Version:** 1.2 — Continuity, Medical Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target Rating:** Final rating to be determined by each storefront  
**Estimated Runtime:** 24–27 minutes  
**Learning Objective:** Explain why vaccines require product-specific temperature control and how a refrigerator transfers heat from an insulated space to its surroundings. The player interprets temperature records and sequences a simplified cooling cycle.  
**Tone:** Quiet, procedural, and tense. The danger is slow, which makes it harder to ignore.

**Content Note:** This episode depicts a fictional disruption of medical supply logistics. No real biological agent, formulation, dose, or handling procedure is identified. Players do not handle compromised medical stock or perform refrigeration repairs.

---

## CONTINUITY FLAGS

### Flags read

- `SANDLINE_LINK` (E07): `confirmed` means the Sandline connection is supported by documented evidence; `unconfirmed` remains a lead only.
- `FEED_SOURCE` (E07): `lockdown` means the affected distribution area remains under controlled review and the clinic is using its contingency power arrangements until authorized service is restored.
- `CONTRACTOR_ESCAPED` (E07): If true, at least one unidentified contractor remains free and may have warned the depot.
- `SAMIR_ARRESTED` (E04): If true, the clinic's usual pharmacy contacts are unavailable, so Dr. Amina relies on her own records and authorized health-service channels.
- `DISTRIBUTION` (E04): If `priority`, the youngest patients were prioritized in the earlier allocation; if `equal`, the allocation followed the equal-share policy. The total inventory count is unchanged by this policy choice. Do not alter `COLD_STOCK_SAVED` solely because of `DISTRIBUTION`.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from field operations and can appear only by radio.
- `VIKTOR_LEADS` (E03): If true and `VIKTOR_SOLO` is false, Viktor may accompany Rey.

### Flags defined

- `FRIDGE_RESTORED` — True when the clinic's cold-storage function is restored through an authorized service response or a verified working backup unit.
- `COLD_CHAIN_LESSON_DONE` — True after the player completes the cooling-cycle lesson.
- `TRACKER_DECODED` — True if the player completes the full route-record puzzle.
- `DEPOT_RAID` — Retained for compatibility with the chapter's existing flag map; true if the team successfully prevents the unauthorized dispatch at the depot. It does not imply a violent raid.
- `DRIVER_CHOICE` — `arrest`, `recruit`, or `release`.
- `COLD_STOCK_SAVED` — Integer count of units whose records show that they remained within their product-specific approved storage range.
- `WAREHOUSE_9_ROUTE` — True only if a depot record explicitly identifies Port Warehouse 9.

### State integrity

- `FRIDGE_RESTORED` must not be set merely because the display begins to cool. It becomes true only after an authorized technician confirms stable storage or the stock is transferred to a verified functioning unit.
- `COLD_STOCK_SAVED` counts only units with adequate, documented temperature history. A unit with an unknown excursion is quarantined for professional assessment, not counted as safe or declared destroyed by the player.
- `TRACKER_DECODED` records the player's puzzle result; the depot can still be discovered through corroborating records.
- `DEPOT_RAID` is true if the unauthorized dispatch is stopped or documented sufficiently for authorities to intervene.
- `DRIVER_CHOICE` must be set in every route through Scene 5.
- `WAREHOUSE_9_ROUTE` is true only when the inventory or dispatch record names Port Warehouse 9.
- Episode 9 reads `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `COLD_STOCK_SAVED`, and `BRANNOCK_ESCAPED`.

---

# C1-E08-S01: THE WARM FRIDGE
**Estimated Duration:** 4 minutes  
**Objective:** Identify the cold-storage failure and preserve the temperature records.  
**Location:** Tasila Field Hospital, storage room behind the old school kitchen. Early morning.  
**Checkpoint:** Autosave when the refrigerator display opens.

### Environment

A row of white medical refrigerators stands against the wall. One display reads **11.4°C**. Amina has already moved the affected stock away from the unit and placed it in a designated insulated holding area pending assessment. A handwritten temperature log is taped to the door.

A generator can be heard outside. The room is clean, quiet, and under pressure.

### Camera and audio

A static wide shot frames Dr. Amina Ouedraogo reviewing the log. The refrigerator compressor starts unevenly, then stops. The generator remains low beneath dialogue.

### Gameplay: temperature review

The player examines three records:

1. The current display.
2. The handwritten temperature log.
3. The stock inventory and product storage instructions.

The game uses **2°C to 8°C** as a simplified teaching example. The interface clearly states that real vaccine storage requirements vary by product and must follow the manufacturer's and health authority's guidance.

**AMINA:** The display is outside the range we use for this stock. I moved the affected trays into the approved holding unit while we check the records.

**REY:** How long has this been happening?

**AMINA:** The last verified reading was 4.1 degrees at eleven last night. After that, the record becomes uncertain.

**KENJI (remote, through the laptop):** The facility log shows a manual status change after the power interruption. It doesn't tell us who made it or why.

**ELARA:** Then we preserve the record. We don't guess.

### FEED_SOURCE variation

- If `FEED_SOURCE = lockdown`, the generator is active and the backup unit is carrying the essential stock. The warm refrigerator remains out of service.
- If `FEED_SOURCE = split`, the clinic has partial backup capacity and Amina has prioritized the most time-sensitive stock.
- If `FEED_SOURCE = town`, the clinic has power, but the refrigerator's fault still requires a separate service response.

### DISTRIBUTION variation

- If `DISTRIBUTION = priority`, Amina explains that the remaining inventory is limited because earlier allocations prioritized younger patients.
- Otherwise, the clinic has a larger inventory, but every unit still requires a verified temperature history.

**Failure State:** None. The player can always proceed.

---

# C1-E08-S02: THE LESSON OF COLD
**Estimated Duration:** 4–5 minutes  
**Objective:** Learn how refrigeration transfers heat and why cold-chain records matter.  
**Location:** Same storage room.  
**Checkpoint:** Autosave before the cooling-cycle lesson.

### Environment

Insulated transport boxes are arranged on a clean table. Amina and Elara compare the inventory against the temperature log. Through the window, families wait in the courtyard.

Thalen stands quietly beside the doorway, watching the diagram on the tablet.

### Dialogue

**THALEN:** People speak of keeping something cold as if cold were a substance. It isn't. Refrigeration moves heat from one place to another.

**ELARA:** The refrigerator removes heat from its insulated interior and releases that heat into the surrounding room.

**AMINA:** And the records tell us whether the stock stayed within its approved range. A display alone cannot tell the whole story.

### Gameplay: cooling cycle

A simplified vapor-compression diagram appears. The player arranges four labeled stages:

1. **Evaporator** — refrigerant absorbs heat from the refrigerated space.
2. **Compressor** — the refrigerant vapor is compressed, increasing its pressure and temperature.
3. **Condenser** — heat is released to the surrounding environment as the refrigerant condenses.
4. **Expansion device** — the refrigerant's pressure and temperature are reduced before it returns to the evaporator.

The player then identifies the direction of heat transfer: from the refrigerated interior to the surrounding environment.

**THALEN:** William Cullen demonstrated artificial cooling in 1748 by using evaporation under reduced pressure. In 1834, Jacob Perkins patented a practical vapor-compression refrigeration machine. The modern refrigerator uses the same broad principle, refined and controlled.

**REY:** So the refrigerator doesn't create cold. It carries heat away.

**ELARA:** Exactly.

### Learning completion

Set:
- `COLD_CHAIN_LESSON_DONE = true`

### Restoration status

An authorized refrigeration technician is contacted. The player does not open the appliance, manipulate its electrical supply, or attempt a repair.

- If the technician confirms stable operation of the original unit, set `FRIDGE_RESTORED = true`.
- If the original unit remains out of service but a verified backup unit is available and stable, set `FRIDGE_RESTORED = true`.
- If neither condition is met before the scene ends, set `FRIDGE_RESTORED = false`. The stock remains under supervised temporary storage.

**Failure State:** After two incorrect diagram attempts, a hint explains that the evaporator absorbs heat and the condenser releases it outside.

---

# C1-E08-S03: THE TRACKER
**Estimated Duration:** 4 minutes  
**Objective:** Trace the unauthorized medical-stock transfer to the Sandline depot.  
**Location:** Hospital transport office.  
**Checkpoint:** Autosave before the route puzzle.

### Environment

A small office contains a wall map, a delivery whiteboard, and a dusty radio. Kenji's laptop displays a sequence of time-stamped location records. The information is presented as fictional logistics data, not as instructions for tracking real people.

### Dialogue

**KENJI (remote):** The transport record for the missing clinic shipment has a sequence of location entries. Someone changed the destination after the original dispatch was approved.

**REY:** Can you identify where it went?

**KENJI:** I can compare the recorded stops with the depot records. The evidence is incomplete, but the route has a pattern.

### Gameplay: record-matching puzzle

The player matches three time-stamped records to the correct route on a simplified map. The puzzle is about comparing documents, not operating tracking equipment.

- **Full decode:** The player matches all three records. Set `TRACKER_DECODED = true`.
- **Assisted decode:** Kenji identifies the likely route and the player confirms it. Set `TRACKER_DECODED = false`; the depot is still revealed, but the record remains incomplete.

### SANDLINE_LINK consequence

- If `SANDLINE_LINK = confirmed`, the depot's company name is recognized immediately.
- If `SANDLINE_LINK = unconfirmed`, Kenji needs the full record match or a second independent document before identifying the Sandline connection.

**KENJI:** This points to Sandline Depot 4. The company link is only confirmed if we can match the name against the earlier evidence.

### CONTRACTOR_ESCAPED consequence

If `CONTRACTOR_ESCAPED = true`, a depot access note shows that an unidentified contractor has already warned the site manager. The team knows the depot may be expecting an inquiry.

If false, the team has no evidence that the solar-field contractors alerted the depot.

**Failure State:** A wrong match costs time in the story. After three incorrect attempts, Kenji supplies the likely depot location, but the player's route record remains incomplete.

---

# C1-E08-S04: THE DEPOT
**Estimated Duration:** 4–5 minutes  
**Objective:** Prevent an unauthorized dispatch and preserve the shipment records.  
**Location:** Sandline Depot 4 on the caravan road. Morning.  
**Checkpoint:** Autosave at the public yard boundary.

### Environment

A broad logistics yard contains steel shipping containers, stacked blue crates, and a loading bay. A service vehicle is parked near the dispatch office. Staff move between the office and the loading area.

The scene emphasizes the contrast between ordinary logistics work and the concealed transfer taking place inside the depot.

### Camera and audio

A wide establishing shot shows the depot layout. The camera then follows Rey and the team along a public access boundary. Vehicle engines and loading sounds remain below dialogue.

### Team composition

- If `VIKTOR_SOLO = true`, Viktor remains on radio support and Elara accompanies Rey.
- If `VIKTOR_SOLO = false` and `VIKTOR_LEADS = true`, Viktor accompanies Rey.
- Otherwise, Elara accompanies Rey.

### Dialogue

**ELARA:** The dispatch sheet lists clinic stock, but the destination doesn't match the hospital's approved route.

**REY:** Then we need the original records before anything leaves.

**KENJI (remote):** I can preserve the copies held in the clinic system. I can't access the depot's local equipment from here.

### Gameplay: secure the evidence

The player chooses one of three non-violent approaches:

**A. Request an immediate dispatch hold.**

Rey presents the discrepancy to the depot supervisor and requests that the shipment remain in place until the health authority arrives.

**B. Document the loading records.**

Elara photographs the visible dispatch sheet and compares its reference number with the clinic copy. The team avoids entering restricted storage areas.

**C. Contact the authorized response team.**

The player selects the correct contact from the clinic's incident directory. The response team arrives and formally pauses the disputed dispatch.

If the player has sufficient evidence through any route, the unauthorized shipment is stopped.

Set:
- `DEPOT_RAID = true` if the dispatch is stopped or an official hold is confirmed.
- `DEPOT_RAID = false` if the vehicle departs before a hold can be established.

### Failure State

If the shipment departs, the team still preserves the clinic's copy of the dispatch record. The story continues, but the physical stock and driver are no longer at the depot.

---

# C1-E08-S05: THE DRIVER
**Estimated Duration:** 3–4 minutes  
**Objective:** Establish what the driver knows and decide how to proceed.  
**Location:** Depot dispatch office, moments after the hold.  
**Checkpoint:** Autosave before the driver choice.

### Environment

The driver, **Tariq Belkhir** (30s), waits with a depot supervisor. A sealed transport cooler is visible on a trolley, still under the control of depot staff. No one opens it.

### Dialogue

**TARIQ:** I didn't choose the destination. I was given a revised dispatch sheet.

**REY:** Who gave you the instruction?

**TARIQ:** A contact working for Brannock's people. I was told the clinic stock was being rerouted to buyers near the port.

**ELARA:** Did you know the destination wasn't authorized?

**TARIQ:** I knew the paperwork had changed. I didn't ask enough questions.

### Driver choice

**A. Arrest / formal referral — `DRIVER_CHOICE = arrest`.**

Tariq is referred to the appropriate authorities for a formal interview. His statement is delayed while the dispatch records are authenticated. The team preserves his identity and the chain of custody.

**B. Cooperate — `DRIVER_CHOICE = recruit`.**

Elara offers Tariq a protected witness-cooperation route, not an operational job. He agrees to provide records and testify about the dispatch process. He is not given access to medical stock or responsibility for clinic deliveries.

This option is available regardless of `SAMIR_ARRESTED`; the difference is the level of protection and the availability of independent pharmacy witnesses.

**C. Release — `DRIVER_CHOICE = release`.**

Tariq is allowed to leave after his identity and initial statement are documented. The team retains the authorized copy of the dispatch record. His later cooperation is uncertain.

### State

Set exactly one value for `DRIVER_CHOICE`.

If the player does not choose before the scene timer expires, the depot supervisor ends the interview and Tariq leaves under the release outcome:
- `DRIVER_CHOICE = release`

---

# C1-E08-S06: THE CONTAINER RECORD
**Estimated Duration:** 4 minutes  
**Objective:** Review the inventory and determine how much stock has a verified safe temperature history.  
**Location:** Depot records office, beside the sealed storage area.  
**Checkpoint:** Autosave at the inventory terminal.

### Environment

The team reviews a printed inventory and a digital dispatch ledger. The sealed storage area remains under the control of authorized personnel. The player does not open containers or handle medical products.

### Camera and audio

A medium shot frames Elara reading the inventory while Kenji joins by laptop. The room is quiet except for the soft ventilation system.

### Dialogue

**KENJI (remote):** The clinic's stock is listed separately from the other cargo. The dispatch records show two destinations.

**ELARA:** One is the clinic. What's the other?

**KENJI:** A transfer reference for Port Warehouse 9. The authorization field uses the initial B.

**REY:** Brannock.

**ELARA:** It points to his network. It doesn't tell us who entered the instruction.

### Warehouse route flag

If the inventory or dispatch record explicitly names Port Warehouse 9, set:
- `WAREHOUSE_9_ROUTE = true`

Otherwise:
- `WAREHOUSE_9_ROUTE = false`

### Cold-stock review

The player reviews a set of fictional temperature-history summaries. Each unit is assigned one of three statuses:

- **Within approved range:** documented as remaining within the product's required storage conditions.
- **Excursion recorded:** requires assessment by qualified health personnel.
- **History incomplete:** cannot be assumed safe.

The player does not decide whether a product is clinically usable. That decision belongs to qualified health professionals and the relevant product guidance.

Set `COLD_STOCK_SAVED` to the number of units with a complete record showing they remained within their approved range.

**THALEN (from the doorway):** The cold chain is more than a machine. It is a promise that every handoff preserves the conditions the medicine requires.

**AMINA:** And if we cannot prove those conditions, we do not pretend.

**Failure State:** None. The inventory review always completes, but the verified count changes the next episode's available evidence and dialogue.

---

# EPISODE END
**Location:** Tasila clinic, afternoon.

A verified storage unit displays **4.2°C**. Amina reviews the temperature log while a nurse prepares the next clinic session. Families wait in the corridor.

**AMINA:** We have stock with a complete, acceptable temperature record. The rest stays separate until the health team reviews it.

Mara Voss sits on the clinic roof, watching the sun move over the rooftops.

**INSERT — MARA'S NOTEBOOK:**  
*"The cold is quiet. Break the chain, and trust disappears before anyone hears a sound."*

**MARA:** Keep it steady.

A silent point of light crosses the pale sky and fades.

**TITLE CARD:** *EPISODE 8: COLD CHAIN*

**END OF EPISODE 8**

---

## EPISODE 9 HANDOFF

Episode 9, "The Engine of Motion", must read:

- `DRIVER_CHOICE`
- `WAREHOUSE_9_ROUTE`
- `COLD_STOCK_SAVED`
- `BRANNOCK_ESCAPED`
- `FRIDGE_RESTORED` where the clinic's current medical logistics are relevant
- `DEPOT_RAID` if the depot outcome affects the team's access to records

### Required consequences

1. **Driver choice**
   - `arrest`: Tariq's formal statement is delayed pending authentication and legal process.
   - `recruit`: Tariq is a cooperating witness under protection, not a field operative or medical logistics worker.
   - `release`: Tariq's future cooperation is uncertain; the team retains the documented dispatch record.

2. **Warehouse route**
   - If `WAREHOUSE_9_ROUTE = true`, the team has a documentary link to Port Warehouse 9.
   - If false, Warehouse 9 remains a lead that requires corroboration.

3. **Cold stock**
   - Use `COLD_STOCK_SAVED` as the verified count only.
   - Do not imply that stock with an unknown temperature history is safe.
   - Do not make the player determine clinical suitability.

4. **Brannock**
   - `BRANNOCK_ESCAPED` continues to affect the network's ability to anticipate the team's investigation.
   - Do not reveal the ultimate Ashen leadership.

---

## PRODUCTION NOTES

### Characters
- Rey Calder remains the field decision-maker.
- Dr. Amina Ouedraogo leads the clinic's medical response.
- Elara Quinn coordinates the investigation and evidence review.
- Viktor Kane appears in person only if `VIKTOR_SOLO = false`; otherwise, he remains on radio support.
- Kenji Ashford is remote support only, working from the clinic or another established safe location. He does not enter the storage room, depot, or container.
- Thalen appears in the educational scene and offers no premature explanation of the wider alien mystery.
- Tariq Belkhir is a logistics witness, not a combat participant.
- Brannock remains a logistics and communications figure; do not reveal the ultimate Ashen leadership.

### Medical and scientific accuracy
- The 2°C to 8°C range is a general teaching example, not a universal rule for all vaccines.
- Actual storage requirements vary by product and must follow manufacturer and health-authority guidance.
- Temperature excursions require assessment by qualified personnel; the player must not declare stock usable or unusable.
- Refrigeration transfers heat from the cooled space to the surrounding environment.
- The simplified vapor-compression sequence is evaporator, compressor, condenser, and expansion device.
- Cullen's 1748 demonstration and Perkins's 1834 patent are historical context, not gameplay instructions.

### Gameplay and safety
- No player-operated electrical repair, breaker manipulation, refrigeration repair, or handling of compromised medical stock.
- No weapon use, stun mechanics, physical combat, or forced entry.
- Depot gameplay focuses on records, observation, dialogue, and authorized intervention.
- Preserve evidence and chain of custody across all branches.
- Ensure all critical story information can be discovered regardless of player route.

### Audio and accessibility
- Keep compressor and generator ambience below dialogue.
- Subtitles are required for radio and laptop dialogue.
- The cooling-cycle diagram must support touch, keyboard, and controller input.
- Use labels, shapes, and arrows; do not rely on color alone.
- The temperature display must remain readable on small mobile screens.

### State integrity
- Set all flags in every valid branch.
- Do not infer a confirmed Sandline link from suspicion alone.
- Do not set `FRIDGE_RESTORED = true` without verified stable storage.
- Do not count stock with incomplete temperature records as saved.
- Do not equate a driver's cooperation with proof of Brannock's full command structure.
- Preserve the distinction between a documentary lead and a confirmed destination.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_09_THE_ENGINE_OF_MOTION.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 9: "The Engine of Motion"

**Version:** 1.2 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 24–27 minutes  
**Learning objective:** Explain, through a symbolic interactive model, how a changing magnetic field can produce rotation in an electric motor. The player restores a pump by identifying a fictional phase-order fault in a safe, abstract control interface. Historical references: Faraday's 1821 electromagnetic rotation experiment and Tesla's 1888 induction-motor work.  
**Tone:** Industrial, tense, and procedural. The pump house is loud and cramped. The ending turns quiet and personal.

---

## Continuity and flag rules

### Flags read from earlier episodes

- `DRIVER_CHOICE` (E08):
  - `arrest`: Tariq's testimony is delayed; he is not present at the pump house.
  - `recruit`: Tariq is available to assist with the repair from the public, supervised side of the work area.
  - `release`: Tariq has left town; his phone and testimony are unavailable.
- `WAREHOUSE_9_ROUTE` (E08): If true, the team already has the port supply-line lead and the Ashen safehouse is marked on its map. If false, the safehouse must be located through the hooded courier in S04.
- `WELL_MARK_FOUND` (E05): If true, the three-line mark documented at the old well provides a second corroborating route clue in S04. If false, the team relies on the courier or other verified records.
- `BRANNOCK_CAPTURED` (E05): If true, Brannock is already in local-authority custody and cannot appear physically in the safehouse. Preserve this state; do not reset it to false merely because the records-only variant is used.
- `COLD_STOCK_SAVED` (E08): Numeric count of viable vials. At 5 or more, the clinic can offer a documented stock-for-parts exchange to the water authority in S06. This does not imply that medical stock is casually traded; Dr. Amina approves only a lawful, clinically safe surplus arrangement.
- `BRANNOCK_ESCAPED` (E05): If true, Brannock is believed to be operating from the safehouse and his associates are watching the pump network. If false, the safehouse may still contain records or an intermediary, but Brannock is not assumed to be there.
- `FEED_SOURCE` (E07): If `lockdown`, the town's water system is temporarily supported by a backup generator during the opening hour. This is a service-continuity measure, not a second sabotage event.
- `HAMID_HELPED`: If true, Hamid has explained a public passage through the old quarter; the tea-shop route is available.
- `ELARA_TRUST`: If greater than zero, Elara can coordinate with residents to guide the water cart into a safe position during S04.
- `VIKTOR_LEADS` / `VIKTOR_SOLO`: Determine Viktor's availability and leadership status. If `VIKTOR_SOLO=true`, Viktor is absent from this episode and Elara coordinates the field team. These flags must not both be true.

### Flags defined in this episode

- `MOTOR_LESSON_DONE = true` (S02)
- `PUMP_2_REPAIRED = true` (S03, only after the repair sequence succeeds)
- `SAFEHOUSE_MAP = true` (S05, once the network map is examined)
- `BRANNOCK_CAPTURED = true|false` (S05)
- `SECOND_MOTOR_KNOWN = true` (S05, only on the interrogation branch)
- `TRACKER_PLANTED = true` (S05, only on the release-and-follow branch)
- `WATER_PRICING = free|fair|company` (S06)

**State precedence:** S05 must set `BRANNOCK_CAPTURED` explicitly on every branch. If Brannock is absent because `BRANNOCK_ESCAPED=false`, the scene uses the intermediary/records variant and does not silently set him as captured. `SECOND_MOTOR_KNOWN` and `TRACKER_PLANTED` default to false unless their corresponding choices occur. A failed chase does not create either flag.

**Kenji:** Remote support only. He reads pump sensors, authority logs, and any network information made available to the clinic laptop. He does not enter the pump house, safehouse, or square.

---

## C1-E09-S01: THE PUMPS

**Objective:** Find out why the town's water pressure has dropped.  
**Location:** Tasila water pumping station on the dry wadi. Early morning.  
**Checkpoint:** Autosave at the pump house door.

**Environment:** A squat concrete building with three rusted pump housings on a steel platform. Pipes run from the platform toward the town's water tower. Dry reeds grow at the wadi's edge. A faded sign reads: TASILA WATER AUTHORITY, PUMP HOUSE 2. Two pumps are running below normal output. The third stands silent, its motor cover already damaged.

**Graphics notes:** Concrete uses a tiling texture with a light stain overlay. Pipes use instanced geometry. The damaged motor cover has a visibly torn edge, with no close-up depiction of how it was damaged. On mobile, the reeds use a flat cut-out texture.

**CAMERA:** Wide aerial shot descending over the wadi. The pumps look small against the cracked banks.

**AUDIO:**
- Wind moves through the reeds, low and steady.
- Two pumps hum unevenly; the third is silent.
- Footsteps on concrete remain below dialogue.

**Gameplay: Pressure check.** The player reads three wall gauges and identifies the silent unit. The interface highlights the affected pump after the player selects its gauge.

**KENJI (remote, through the radio):** Pressure dropped by nearly half overnight. One pump is offline. The other two are running below their normal output. The authority log says the offline unit was shut down manually.

**REY:** Then we need to know who touched the system.

**Insert:** A maintenance tag hangs loose from the damaged housing. Fresh grease marks the service panel, suggesting recent maintenance, but the scene does not show a person touching exposed electrical equipment.

**If FEED_SOURCE=lockdown:** Kenji adds that the backup generator is carrying part of the town's demand. Its reserve is limited, so the team has a reason to restore the pump promptly.

**Failure state:** None. The player can always proceed.

---

## C1-E09-S02: THE HUM OF THE ROTOR

**Objective:** Learn how a rotating magnetic field turns a motor.  
**Location:** Interior, pump house 2. Dim, humid, loud with rushing water. Steel catwalks run above the motors.  
**Checkpoint:** Autosave before Thalen appears.

**Environment:** Gauges line the wall; one needle is stuck at zero. Pipes sweat in the heat. A ladder leads to a control room with cracked glass. Yellow hazard markings define the restricted machinery area.

**Graphics notes:** Pipes use a wet material with restrained specular highlights. Gauge reflections are simplified on mobile and rendered with a subtle reflection on PC.

**CAMERA:** Medium shot. Thalen (appears around 40) stands beside the open motor housing, his coat dark against the steel. His eyes gleam faintly.

**AUDIO:**
- Water rushes through the pipes at a steady roar, ducking by 6 dB during speech.
- The rotor's low hum is audible beneath the room tone.
- Thalen's voice is clear and close.

**THALEN:** The motor itself may still be sound. The control record shows a phase-order fault. In a three-phase induction motor, the stator's changing magnetic field produces a rotating field. That field induces current in the rotor and creates torque.

**KENJI (remote):** So the magnetic field turns, and the rotor follows?

**THALEN:** In simplified terms, yes. The rotor follows the rotating field with a small difference in speed. Reverse the phase sequence, and the field's direction reverses. A pump may then run in the wrong direction or fail to deliver the expected flow. The authority's protection system has shut this unit down.

**THALEN:** In 1821, Michael Faraday demonstrated continuous electromagnetic rotation: a current-carrying wire moved around a magnet. It was an early electric motor experiment. It was not yet the practical industrial motor you see here, but it showed that electricity and magnetism could produce motion.

**Gameplay: Motor diagram.** A symbolic diagram appears: a simple conductor, a magnetic field, and a rotation arrow. The player matches a current-direction symbol to the resulting motion arrow. The puzzle is conceptual and does not present real wiring instructions.

**THALEN:** In 1888, Nikola Tesla presented key work on the alternating-current induction motor and its rotating magnetic field. The design helped make practical AC motor systems possible.

**Accessibility:** Arrows use distinct shapes and labels. Each direction is also read aloud. Color is never the only way to distinguish a state.

**Hint:** After two incorrect matches, a hint appears: "Follow the direction of the field, not the position of the magnet."

**Flag:** `MOTOR_LESSON_DONE = true`.

---

## C1-E09-S03: THE MOTOR REPAIR

**Objective:** Restore the pump through the protected maintenance interface.  
**Location:** Same pump house. A worklight hangs above the control station.  
**Checkpoint:** Autosave before the repair sequence.

**Environment:** The copper windings are visible behind a safety barrier. A sealed diagnostic terminal displays three abstract phase symbols: U, V, and W. A status meter shows that the pump is unavailable until the authority's control system accepts the corrected sequence.

**Graphics notes:** Copper windings use a metallic material with a warm highlight. Terminal labels are large and high-contrast, readable on a 6-inch phone. No exposed live terminals or realistic step-by-step electrical connections are shown.

**CAMERA:** Close-up on Elara operating the diagnostic terminal. Her hands move quickly across the protected controls.

**AUDIO:** The terminal gives a soft confirmation tone for each selection. When the motor restarts, its hum rises but remains below dialogue.

**Gameplay: Phase-order puzzle.** The player completes three abstract steps in the diagnostic interface:
1. Review the three phase indicators.
2. Identify which two symbols are out of sequence.
3. Select the corrected sequence before the system's simulated thermal-warning bar fills.

The puzzle represents a maintenance diagnostic, not a real-world wiring procedure. The player never handles conductors or interacts with live electrical parts.

**TARIQ (if DRIVER_CHOICE=recruit, from the marked safe area):** The pressure log is changing. You're close.

**ELARA:** The sequence is consistent now. Confirming the system's own safety check before restart.

**Insert:** The interface confirms the corrected sequence. The rotor begins turning; the pressure gauge rises gradually.

**KENJI (remote):** Pressure is recovering. Forty percent and climbing. The backup load is easing.

**Failure state:** If the simulated warning bar fills, the authority's protection system pauses the restart. The player repeats the diagnostic puzzle from step one. After two failed attempts, a hint identifies the out-of-order symbol pair. No machinery damage or injury occurs.

**Flag:** `PUMP_2_REPAIRED = true` on successful restart.

---

## C1-E09-S04: THE LEAD IN THE OLD QUARTER

**Objective:** Identify the person carrying information about the Ashen safehouse.  
**Location:** Tasila old quarter. Narrow alleys with whitewashed walls, blue doors, and laundry overhead. Morning crowds fetch water.  
**Checkpoint:** Autosave at the first alley.

**Environment:** Mud-brick steps climb between houses. A tea shop has its shutters half raised. A donkey cart blocks one alley. Sunlight slants between the rooftops.

**Graphics notes:** Alleys use a simplified crowd. On mobile, the crowd count is capped at 20 NPCs; on PC, at 50.

**CAMERA:** Handheld follow shot tracking a hooded courier through the crowd. Rey and the available team members keep a safe distance as the courier moves through public streets.

**AUDIO:**
- A pot clatters onto the stones.
- A dog barks from a balcony.
- Crowd voices remain beneath dialogue.
- Footsteps are quick but do not drown out navigation cues.

**Gameplay: Pursuit and identification.** The player follows the courier through a short route:
- **Market crossing:** Navigate around the donkey cart using a clearly marked path.
- **Tea-shop passage:** If `HAMID_HELPED=true`, Hamid's earlier directions reveal a public passage through the shop. Otherwise, the player follows the main street.
- **Water-cart diversion:** If `ELARA_TRUST>0`, Elara asks nearby residents to guide a parked water cart into a safe position, opening a route without putting anyone in danger.

**If WAREHOUSE_9_ROUTE=true:** Kenji compares the courier's destination with the port route already on the team's map. The courier's movements confirm the safehouse location; the team does not need to force entry.

**If WAREHOUSE_9_ROUTE=false:** The courier enters a blue-doored building marked with a discreet Ashen sign. The team records the location and waits for a safe opportunity to approach.

**REY:** That's the address. No one moves until we know who's inside.

**Failure state:** If the courier disappears into the crowd, the player returns to the last public landmark and searches a shorter alternate route. The scene does not add extra obstacles or escalate into violence.

---

## C1-E09-S05: THE SAFEHOUSE

**Objective:** Secure evidence linking the Ashen network to the water system.  
**Location:** Interior, the Ashen safehouse. A small courtyard surrounded by rooms, with a central pool that holds no water.  
**Checkpoint:** Autosave at the courtyard entrance.

**Environment:** A table is covered with maps of the water network. Pinned notes show the pump station, water tower, and clinic supply line. A shelf holds clay bowls and empty bottles. Faded tiles cover the floor.

**Graphics notes:** Tiles use a repeating pattern with a light wear map. Maps use a flat texture with labels large enough to read on a phone.

**CAMERA:** Wide shot. An intermediary stands at the far side of the table, hands visible. Brannock appears only if `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`. If `BRANNOCK_CAPTURED=true`, custody records establish that he is elsewhere. If both flags are false, his location is unconfirmed; the intermediary and records carry the scene.

**AUDIO:**
- The courtyard echoes faintly.
- Dialogue is measured and close.
- Team footsteps are soft on the tiles.

**BRANNOCK (if present):** Mr. Kane. You restored the pump faster than I expected.

**VIKTOR (if present):** You turned a town's water into leverage.

**BRANNOCK:** Water is a simple thing. Whoever controls its movement can make a town wait.

**KENJI (remote):** The logs show you were measuring the authority's response time. You wanted to know how much pressure the town could take.

**BRANNOCK:** I wanted to know who would move first.

**If BRANNOCK_ESCAPED=false:** The intermediary refuses to explain who funded the operation. Elara finds the same network map and a set of coded payment references, but no direct confirmation that Brannock was present.

**Insert:** The network map connects the pump station, water tower, clinic supply line, and a point beneath the dam.

**Flag:** `SAFEHOUSE_MAP=true` once the player examines and records the map.

### Choice — resolve the safehouse encounter

If `BRANNOCK_CAPTURED=true` on entry from E05, options A–C are unavailable because Brannock is already in local-authority custody. The player selects D and preserves the existing custody record. If `BRANNOCK_CAPTURED=false` and Brannock is present, options A–C are available.

**A. Secure Brannock for questioning (available only if present and not already in custody).**  
The team uses a calm, non-violent arrest. Brannock is taken into custody and his ledger is logged as evidence. The ledger exposes Ashen funding links that become relevant in Episode 10.  
- `BRANNOCK_CAPTURED=true`
- `SECOND_MOTOR_KNOWN=false` unless already established elsewhere.
- `TRACKER_PLANTED=false` unless already established elsewhere.

**B. Question him about the Watchers (available only if present and not already in custody).**  
Elara asks what the network is protecting. Brannock avoids a full answer but reveals that a second, larger motor exists beneath the dam.  
- `BRANNOCK_CAPTURED=false`
- `SECOND_MOTOR_KNOWN=true`
- `TRACKER_PLANTED=false`

**C. Let him leave under observation (available only if present and not already in custody).**  
Rey allows Brannock to leave while the team records his route through an already established, non-invasive tracking lead. The scene does not depict planting a device or covertly modifying anyone's belongings.  
- `BRANNOCK_CAPTURED=false`
- `TRACKER_PLANTED=true`
- `SECOND_MOTOR_KNOWN=false`

**D. Secure the records (if Brannock is absent).**  
The team preserves the ledger and map for the authorities. Preserve the incoming `BRANNOCK_CAPTURED` value: it remains true if E05 established custody, and remains false if Brannock's whereabouts are unconfirmed.  
- `SECOND_MOTOR_KNOWN=false` unless already established elsewhere.
- `TRACKER_PLANTED=false` unless already established elsewhere.

**Failure state:** If the team loses control of the encounter, the intermediary leaves before questioning. The records already secured remain available; Brannock's status is not falsely changed. If Brannock departs, set `BRANNOCK_CAPTURED=false` and preserve `BRANNOCK_ESCAPED=true` for Chapter 2 continuity.

---

## C1-E09-S06: THE PRICE OF WATER

**Objective:** Decide how water access is funded and distributed.  
**Location:** The water tower in the town square. Midday. A crowd gathers around the public tap.  
**Checkpoint:** Autosave before the decision.

**Environment:** Residents carry water containers. A man repairs a broken bench. A local flag hangs limp from a pole. The water tower looms above, refilling slowly.

**Graphics notes:** The water tower uses a metal material with a rust decal. The crowd uses simplified models on mobile.

**CAMERA:** Wide shot from the square, then a medium shot on the public tap. FATIMA NOURI (40s) stands beside two empty buckets.

**AUDIO:** Water runs from the tap in a steady stream. The crowd murmurs. Dialogue sits center.

**FATIMA:** Is it true you fixed the pumps?

**REY:** We got them running again. Pressure will build over the next few hours.

**FATIMA:** And who pays for the repairs? The authority? Or the company that wants to sell us water in bottles?

**Gameplay: Final choice (sets `WATER_PRICING`).**

- **Free for all (`free`):** Water is free for one week. Public trust rises, but the authority's budget is strained. A maintenance review is required before the subsidy can continue.
- **Fair price (`fair`):** A small, regulated household charge, with free access for the clinic and families unable to pay. The authority accepts the plan and schedules repairs.
- **Company deal (`company`):** A bottled-water firm offers immediate emergency supply in exchange for a temporary distribution contract. Kenji does not sign or authorize anything; he only verifies the draft remotely. The authority must approve it. The deal offers quick relief but creates a documented conflict-of-interest risk because of the firm's links to Brannock's network.

**Consequence of COLD_STOCK_SAVED:** If the count is 5 or more, Dr. Amina proposes a formally documented exchange involving only verified surplus clinic supplies and approved pump parts. Medical care and patient stock take priority. If the count is below 5, the authority must fund the full repair cost.

**Consequence of BRANNOCK_CAPTURED:** If true, the company deal is unavailable pending an investigation into the firm's links. If false, the option remains available but carries the conflict-of-interest risk described above.

**AUDIO:** A low hum rises from beneath the water tower. The pipes shudder; the flow briefly surges, then settles.

**Insert:** A silent point of light passes over the town and drifts toward the dam.

**Failure state:** None. All three pricing choices continue.

---

## EPISODE END

**Location:** Tasila, night. The water tower glows under floodlights. Taps run clear, and children laugh near the square.

**CAMERA:** Overhead shot of the pump house. Its motors hum steadily.

**CAMERA:** Mara Voss sits on the clinic roof with her notebook open.

**Insert:** Her notebook: *"Motion needs a field, a current, and a system that keeps them in order."*

**MARA:** (to herself) And someone who knows what happens when the order changes.

A low vibration passes through the roof. Mara looks toward the dam. The sound fades before she can identify its source.

**TITLE CARD:** *EPISODE 9: THE ENGINE OF MOTION*

---

## Production notes (Episode 9, v1.2)

- **Names:** Rey Calder, Mara Voss, Elara Quinn, Viktor Kane (if present), Kenji Ashford (remote), Thalen, Dr. Amina Ouedraogo, Fatima Nouri, Hesketh Brannock (conditional), Tariq Belkhir (conditional), Hamid Saleh (referenced).
- **Kenji:** Remote support only. He reads sensors, logs, and available network records from the clinic laptop. He does not enter the pump house, safehouse, or square.
- **Flags read:** `DRIVER_CHOICE`, `WAREHOUSE_9_ROUTE`, `WELL_MARK_FOUND`, `COLD_STOCK_SAVED`, `BRANNOCK_ESCAPED`, `BRANNOCK_CAPTURED` (carried from E05 when true), `FEED_SOURCE`, `HAMID_HELPED`, `ELARA_TRUST`, `VIKTOR_LEADS`, `VIKTOR_SOLO`.
- **Flags set:** `PUMP_2_REPAIRED`, `SAFEHOUSE_MAP`, `BRANNOCK_CAPTURED`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `WATER_PRICING`, `MOTOR_LESSON_DONE`.
- **Historical accuracy:** Faraday demonstrated electromagnetic rotation in 1821. Tesla presented key induction-motor work in 1888. The in-game phase-order puzzle is a conceptual simplification and is not a real electrical maintenance guide.
- **Episode 10 connections:** `SECOND_MOTOR_KNOWN` and `TRACKER_PLANTED` are read in Episode 10. `SAFEHOUSE_MAP` and `BRANNOCK_CAPTURED` can also inform the finale's evidence and encounter setup. `PUMP_2_REPAIRED` and `WATER_PRICING` carry into Chapter 2.
- **Audio production note:** Balance water ambience and rotor hum beneath dialogue. Preserve clear navigation cues during S04.
- **Mobile production note:** Keep the pressure check, symbolic phase puzzle, and pursuit controls readable and operable on a 6-inch screen.
- **Store classification note:** Describe the non-graphic pursuit, public-infrastructure sabotage theme, and arrest accurately in each platform's content questionnaire. Final ratings are platform-determined.
- **Scope note:** Audio, mobile, and store notes are production requirements for later review; no QA or execution checks are claimed in this revision.


---


<!-- docs/STORY/CHAPTER_01_SAHARA/EPISODE_10_BENEATH_THE_DAM.md -->

# SIGNAL BENEATH
## CHAPTER 1: SAHARA
## EPISODE 10: "Beneath the Dam"

**Version:** 1.2 — Continuity, Engineering Accuracy, and Safety Revision  
**Platforms:** Windows PC and Android
**Target rating:** Mature. Final rating to be set by each store's questionnaire.  
**Runtime:** 28–32 minutes  
**Learning objective:** Explain seepage, uplift pressure, grout curtains, and drainage galleries through a simplified dam-foundation model. The player interprets monitoring data and helps the authority coordinate a safe, expert-led restoration of the drainage system.  
**Tone:** Heavy, claustrophobic, and emotional. The final confrontation is controlled and deliberate. The ending is quiet and resolved.

---

## Continuity and flag rules

### Flags read from earlier episodes

- `PRESSURE_TEST_KNOWN` (E05): If true, the team knows the scheduled pressure test is associated with the full moon. It creates urgency in the story, but does not impose a real-time countdown or require reckless action.
- `SECOND_MOTOR_KNOWN` (E09): If true, the team knows about the concealed machine beneath the spillway and recognizes its power signature on arrival.
- `TRACKER_PLANTED` (E09): If true, the team's map contains the route associated with the hooded courier. It provides a lead to the gallery access, not a live tracking feed.
- `VIKTOR_LEADS` (E03): If true and Viktor is present, he leads the descent and makes the field team's final recommendation.
- `VIKTOR_SOLO` (E03): If true, Viktor is absent from the gallery. Elara leads, and Viktor contributes by radio from the surface. These flags must not both be true.
- `NADIR_TESTIFIES` (E07): If true, Nadir's testimony corroborates the Ashen plan and strengthens the team's evidence when briefing the authorities. If false, the team has to rely on physical records and sensor history.
- `PUMP_2_REPAIRED` (E09): If true, the town's pumps are operating and the reservoir-side pressure trend is slightly improved on arrival. This does not make the dam safe by itself.
- `DRIVER_CHOICE` (E08): If `recruit`, Tariq remains at the surface and can assist the authorized rescue crew with communications and access logistics. He does not enter the gallery.
- `BRANNOCK_CAPTURED` (E09): If true, Brannock is in custody and cannot appear in the chamber. If false, his location depends on the remaining E09 evidence: he may appear only if `BRANNOCK_ESCAPED=true` and `TRACKER_PLANTED=true` establishes the route toward the dam.
- `BRANNOCK_ESCAPED` (E05/E09 continuity): If true, Brannock left the earlier site. Physical appearance below still requires `BRANNOCK_CAPTURED=false` and `TRACKER_PLANTED=true`; otherwise his location remains unconfirmed.
- `ELARA_TRUST` (E01): Changes the tone and trust of the pre-descent conversation; it does not override access permissions or dam-safety procedures.
- `GALLERY_DRAIN_RESTORED` is not read at episode start; it is defined in S03.

### Flags defined in this episode

- `BARRIER_DELAY = true|false` (S01)
- `GALLERY_DRAIN_RESTORED = true|false` (S03)
- `DMITRI_RESCUED = true` (S04; Dmitri is safely transferred on every branch).
- `ANCHOR_STATE = shutdown|controlled|seraphine_path` (S07)
- `DMITRI_INJURED = false` (S07; explicitly false on every ending branch in this chapter).
- `CHAPTER_1_OUTCOME = stable|partial|flooded` (S07)

**Outcome precedence:** The final outcome is determined by the S07 choice and the state of the drainage system. A restored gallery improves the available options; it does not guarantee safety without authority oversight. A failed gallery restoration cannot by itself force a catastrophic ending. The team always has a safe evacuation route and can call for emergency support.

**Kenji:** Remote support only. He reads dam sensors, gallery pressure instruments, and chamber power logs from the surface. He does not enter the gallery or chamber.

---

## C1-E10-S01: THE ROAD TO THE DAM

**Objective:** Reach the dam before the morning safety inspection.  
**Location:** Access road to Tasila Dam. Dawn.  
**Checkpoint:** Autosave at the barrier.

**Environment:** Official maintenance vehicles are parked at a controlled access point. A sign reads: RESTRICTED: DAM SAFETY OPERATIONS. The dam wall rises ahead, marked by pale seepage stains. The reservoir is low, exposing a dark ring of old sediment along the banks.

**Graphics notes:** The sediment ring uses a layered wet/dry texture. The dam face reuses the concrete material established in Episode 2. On mobile, distant vehicles are simplified models.

**CAMERA:** Aerial shot over the reservoir, revealing the exposed sediment line. Cut to Rey's vehicle approaching the checkpoint.

**AUDIO:**
- Gravel crunches beneath the tires.
- Wind over the reservoir is low and steady.
- Radio chatter at the barrier remains below dialogue.

**Gameplay: Access checkpoint.** The player explains the team's presence and presents the available authorization records. The team does not impersonate an inspector or bypass a safety restriction.

**Dialogue choices:**
- **"The inspection team requested our evidence."** The guard checks the visitor log and contacts the duty engineer. If the records match, the team is admitted under escort.
- **"We have Water Authority authorization."** Available when `ELARA_TRUST>0` and the relevant chapter authorization has been recorded. The guard verifies the credentials before granting escorted access.
- **Argue without documentation.** The guard refuses entry and contacts the duty supervisor. Set `BARRIER_DELAY=true`; the team waits for the supervisor's decision. No alternate unauthorized entry route is provided.

**KENJI (remote):** The plans confirm a drainage gallery beneath the western abutment. Its monitoring points connect to the spillway service area.

**ELARA:** Seepage has been recorded along this side for months. The readings suggest elevated pressure beneath part of the foundation. We need the duty engineer to interpret the latest measurements.

**VIKTOR (if present):** And Dmitri is somewhere below.

**Insert:** Viktor rubs the three-line tattoo on his wrist.

**If PRESSURE_TEST_KNOWN=true:** Kenji notes that the scheduled test is approaching. The team has a limited window to brief the duty engineer before the planned operation is postponed or reviewed.

**If PUMP_2_REPAIRED=true:** Kenji confirms the town's pump network is functioning again. The improved water service has reduced one source of uncertainty, but the dam's own instruments remain the deciding evidence.

**Failure state:** If the team receives a delay, the inspection supervisor eventually arrives. The episode continues with a later descent under official escort.

---

## C1-E10-S02: THE GALLERY ENTRANCE

**Objective:** Reach the drainage gallery with the dam-safety team.  
**Location:** Western abutment access shaft. A steel door opens onto a narrow stair descending into the dam.  
**Checkpoint:** Autosave at the shaft entrance.

**Environment:** Concrete walls are damp and cold. Service pipes run overhead. Faded stenciled numbers mark each landing. A sign reads: DRAINAGE GALLERY — AUTHORIZED PERSONNEL ONLY.

**Graphics notes:** The stair uses a stepped mesh and restrained normal map. On mobile, overhead pipes use instanced geometry with fewer segments.

**CAMERA:** Follow shot as the duty engineer unlocks the service door. Cold air moves up the stairwell.

**AUDIO:**
- Water drips at a steady rhythm.
- A deep mechanical hum vibrates faintly through the walls.
- The access door closes with a heavy but controlled sound.

**Gameplay: Supervised descent.** The player follows the marked route with the duty engineer and the team. The sequence emphasizes observation and safe movement:
- **Uneven landing:** Follow the engineer's marked route and keep to the handrail.
- **Shallow water:** Use the raised walkway and remain with the group.
- **Low-light section:** The player manages a simple lamp battery while the engineer's fixed emergency lights remain available as backup.

**Tariq (if DRIVER_CHOICE=recruit, from the surface):** The surface crew has the rope and access log. I'll keep the radio channel clear.

**If VIKTOR_SOLO=true:** Viktor's voice comes over the radio from the surface. Elara leads the group below.

**If VIKTOR_LEADS=true and VIKTOR_SOLO=false:** Viktor walks with the group but defers technical judgments to the duty engineer.

**Failure state:** If the player misses a route marker, the team pauses and regroups at the previous landing. No fall, injury, or unsafe shortcut is required.

---

## C1-E10-S03: THE LESSON OF THE CURTAIN

**Objective:** Understand seepage and uplift pressure, then support the authorized restoration plan.  
**Location:** Drainage gallery beneath the western abutment.  
**Checkpoint:** Autosave before the monitoring puzzle.

**Environment:** Concrete walls are scored with old survey marks. Drain outlets run along a channel toward a monitored collection point. Pressure gauges and electronic sensors are mounted at intervals. A sealed service alcove contains the drainage-control records.

**Graphics notes:** Gauges use high-contrast faces. On mobile, each needle is paired with a large numerical reading and a trend arrow.

**CAMERA:** Medium shot. Seraphine (appears around 30) stands near a wall survey mark, one hand resting lightly against the concrete. Her expression is calm, almost sad.

**AUDIO:** Water trickles through the channel. Seraphine's voice is clear and close. The instruments emit a faint periodic tone.

**SERAPHINE:** A dam does not hold back water by weight alone. Water can seep through joints and the rock beneath a foundation. That water can create uplift pressure, pushing upward against the structure.

**Gameplay: Foundation diagram.** A cross-section appears on a maintenance display. The player places three labels:
- **Seepage:** Water moving through pores, joints, and fractures in the foundation.
- **Grout curtain:** A subsurface treatment intended to reduce seepage through the foundation. It is not an impermeable magic wall.
- **Drainage gallery:** An access and monitoring space associated with drains that help relieve water pressure beneath the structure.
- **Uplift pressure:** Upward water pressure acting beneath the dam foundation.

**SERAPHINE:** A grout curtain reduces the amount of water passing through the foundation. Drainage systems provide controlled paths for water and help reduce uplift. Engineers monitor both flow and pressure; one reading never tells the whole story.

**KENJI (remote):** The sensor history shows a rising trend at several monitoring points. The blockage report is consistent with reduced drainage, but the duty engineer has to confirm the cause.

**Accessibility:** Labels use text, icons, and shape markers. Each is read aloud. Color is never the only distinction.

**Hint:** After two incorrect placements, a hint appears: "The curtain reduces seepage. The drains help relieve pressure."

**Gameplay: Monitoring and restoration decision.** The player compares before-and-after sensor patterns and selects the engineer-approved restoration status on the display. The actual maintenance work is performed by the qualified dam team off-screen. The player does not operate grout pumps, clear drains, open pressure lines, or alter real infrastructure.

**If the player selects the correct status:** The display shows a falling pressure trend and stable drainage readings.  
**If the player needs the hint:** The engineer explains the relationship again and the player can retry.

**Flag:** `GALLERY_DRAIN_RESTORED=true` if the authority confirms that drainage has been restored to the episode's target operating range. Otherwise set `GALLERY_DRAIN_RESTORED=false`; the team records a partial improvement and continues under monitoring.

---

## C1-E10-S04: DMITRI

**Objective:** Locate Dmitri Kane and bring him to the rescue team.  
**Location:** Side chamber off the gallery. A steel door stands partly open.  
**Checkpoint:** Autosave before the doorway.

**Environment:** Cots are pushed against the wall. Empty cans and wrappers lie on the floor. A workbench holds survey instruments with inactive screens. A chalkboard shows depth readings and the three-line symbol.

**Graphics notes:** The chalkboard uses a dark surface with high-contrast writing. Cots use a shared mesh.

**CAMERA:** Wide shot. Viktor (if present) enters with the duty engineer. In the corner, DMITRI KANE (40s), exhausted and pale, sits against the wall. His hands are secured in front of him.

**AUDIO:** A lamp hums faintly. Dmitri's voice is weak but clear. Viktor's response is restrained.

**DMITRI:** Viktor. You came.

**VIKTOR:** I came because you're alive.

**Gameplay: Rescue and welfare check.** The player calls the surface rescue team and follows the engineer's instructions while Dmitri is escorted to the safe access point. The scene does not require the player to use tools on restraints or perform medical procedures.

**Flag:** `DMITRI_RESCUED=true` once the rescue team confirms Dmitri is safely transferred. If the player takes the optional delay to secure additional records first, the rescue still occurs; the timing affects dialogue only, not whether Dmitri survives.

**DMITRI:** They kept me to interpret the survey. They said the dam was part of a pressure test. Then they built something beneath the spillway.

**REY:** What kind of something?

**DMITRI:** A Sirani machine. Brannock called it the Anchor.

**Insert:** The chalkboard. The three-line symbol appears beside a single word: *ANCHOR.*

**If SECOND_MOTOR_KNOWN=true:** Kenji compares the power signature with the earlier records.

**KENJI (remote):** It matches the second machine we identified in Episode 9. The readings are coming from below the spillway.

**If SECOND_MOTOR_KNOWN=false:** Kenji says the power signature is unfamiliar. The team now has independent confirmation that an unknown machine is operating beneath the dam.

**Failure state:** None. Dmitri is always found and safely transferred. `DMITRI_INJURED=false` is explicitly retained on every ending branch; the final Anchor outcome does not retroactively injure him.

---

## C1-E10-S05: THE ANCHOR

**Objective:** Enter the sealed chamber under official emergency supervision and understand the Anchor's effect.  
**Location:** Chamber below the spillway. A circular room with dark, glass-like panels.  
**Checkpoint:** Autosave at the chamber threshold.

**Environment:** A cylindrical structure rises from the floor, emitting a deep rhythmic pulse. Power conduits connect it to the dam's service system. Monitoring displays show abnormal pressure trends. Fine water mist gathers near the lower panels.

**Graphics notes:** Panels use a glossy material with a slow pulse. On PC, the Anchor glow uses restrained bloom. On mobile, the glow is a flat emissive shape.

**CAMERA:** Wide shot from the doorway. The Anchor pulses. Malachar (age unknown) stands beside it, one hand near its surface, his eyes faint green.

**AUDIO:**
- A low, rising hum from the Anchor.
- Water resonates softly through the chamber.
- Malachar's voice is calm and steady, with slight reverb.

**MALACHAR:** You arrived sooner than I expected. Good. You can see what this structure has done to the foundation.

**REY:** You're forcing pressure beneath the dam.

**MALACHAR:** I am changing the conditions the engineers believed they understood. The Sirani made the Anchor to hold stone in place. Your people copied fragments of its principle without understanding the system around it.

**ELARA:** It is not stabilizing the foundation. The readings show uplift increasing.

**MALACHAR:** Yes. When the reservoir rises, the wall will be placed under stresses it was never meant to carry. The failure will look like an ordinary engineering disaster.

**If BRANNOCK_CAPTURED=true:** Brannock does not appear. Kenji confirms that custody records place him elsewhere. A recorded statement or a ledger entry links his organization to the chamber, but it does not establish that he controls the Anchor.

**If `BRANNOCK_CAPTURED=false`, `BRANNOCK_ESCAPED=true`, and `TRACKER_PLANTED=true`:** Brannock steps from a side passage, unarmed and visibly unsettled.

**BRANNOCK (conditional):** I told him the test would stay quiet. He stopped listening a long time ago.

**If Brannock is not present:** The team finds his signature on a service authorization record. This includes an escaped-but-unlocated branch where `TRACKER_PLANTED=false`. The story does not invent his location.

**Insert:** The Anchor's surface shows a stylized cross-section of the dam. A luminous pressure pattern spreads beneath the foundation.

**Failure state:** None. The scene transitions to the Warden's activation.

---

## C1-E10-S06: THE WARDEN

**Objective:** Stabilize the chamber's failing control system long enough for the surface team to isolate the Anchor.  
**Location:** Sealed chamber below the spillway.  
**Checkpoint:** Autosave before the Warden activates.

**Environment:** Warning lights illuminate the floor. The Warden rises from a recess: a tall construct made from the chamber's glass-like panels, with a pale central light. The floor vibrates as the Anchor's pulse grows uneven.

**Graphics notes:** The Warden uses an armored, non-organic mesh with a glowing core. On mobile, it uses fewer polygons and a flat core glow. Particles remain limited for performance.

**CAMERA:** Wide shot. Malachar steps away from the Anchor. The Warden unfolds and blocks the route to the control console.

**AUDIO:**
- The Warden emits a deep metallic resonance.
- Warning tones are distinct from dialogue.
- Dialogue ducks music and effects.

**Gameplay: Three-stage systems challenge.** This is a defensive puzzle encounter, not a weapon-based boss fight. The Warden obstructs access and disrupts the chamber's fictional control interface; the player coordinates with the team to restore a stable signal.

- **Stage 1 — Read the pattern:** Identify three repeating light sequences on the Warden's outer panels. Matching the pattern stabilizes the chamber display.
- **Stage 2 — Remote synchronization:** Kenji, from the surface, aligns the authorized diagnostic channel. The player confirms three on-screen timing prompts; no real network intrusion or electrical procedure is depicted.
- **Stage 3 — Foundation model:** Elara compares the chamber's fictional pressure projection with the gallery's sensor trend. The player selects the stable model, allowing the duty engineer to isolate the anomalous system.

**VIKTOR (if present):** Keep the team together. We are here to get people out, not to prove anything to that machine.

**KENJI (remote):** The surface team has the isolation status. I can confirm the diagnostic sequence, but the duty engineer has to authorize the final state.

**Failure state:** If the player misses a prompt, the display resets to the beginning of that stage. The Warden does not inflict injury. The player can retry without a countdown.

**Insert:** The core's light dims. The Warden folds into a stationary configuration. The Anchor continues to pulse, but more slowly.

**MALACHAR:** You have quieted the guardian. You have not settled the pressure beneath the wall.

---

## C1-E10-S07: THE CHOICE BELOW THE WALL

**Objective:** Choose the Anchor's disposition and determine the dam's immediate status.  
**Location:** Chamber below the spillway, moments later.  
**Checkpoint:** Autosave before the final choice.

**Environment:** The team stands on a raised service platform. Water is visible in a lower channel, but the evacuation route remains open. The Anchor's pulse has slowed but not stopped. Emergency crews communicate from the surface.

**Graphics notes:** Water uses a simplified surface on mobile; reflections are baked. Keep the evacuation route clearly visible in every camera angle.

**CAMERA:** Medium shot. Rey, Elara, Viktor (if present), and the rescued Dmitri gather near the console. Kenji remains on the radio from the surface. Seraphine stands apart, watching the Anchor.

**AUDIO:** Water moves through the lower channel. The Anchor's pulse slows. Dialogue is centered; surface radio calls remain audible but restrained.

**KENJI (remote):** The anomalous system is still affecting the readings. The surface team is ready to isolate it when you choose.

**ELARA:** The gallery readings are improving, but the Anchor is still active. We need a decision the engineers can monitor.

**SERAPHINE:** The Anchor cannot be treated like an ordinary machine. It can be disconnected, contained, or transferred. Each choice has a cost.

### Final choice

**A. Full shutdown (`ANCHOR_STATE=shutdown`).**  
The team authorizes the surface engineers to isolate the Anchor from the dam's systems. The chamber is evacuated and sealed for specialist investigation.  
- If `GALLERY_DRAIN_RESTORED=true`: `CHAPTER_1_OUTCOME=stable`.
- If `GALLERY_DRAIN_RESTORED=false`: `CHAPTER_1_OUTCOME=partial`; the dam remains under emergency monitoring while the authority completes repairs.
- `DMITRI_INJURED=false`.

**B. Controlled containment (`ANCHOR_STATE=controlled`).**  
The team chooses a monitored containment state while the surface engineers maintain the dam's ordinary safety systems. The Anchor remains intact but dormant under observation.  
- If `GALLERY_DRAIN_RESTORED=true`: `CHAPTER_1_OUTCOME=partial`; the dam is stable under restrictions, and the chamber remains sealed.
- If `GALLERY_DRAIN_RESTORED=false`: `CHAPTER_1_OUTCOME=flooded`; water enters the lower service areas and the town begins a controlled evacuation. The main dam does not vanish or collapse on-screen; the emergency has serious consequences for Chapter 2.
- `DMITRI_INJURED=false`.

**C. Seraphine's path (`ANCHOR_STATE=seraphine_path`).**  
Seraphine offers to take responsibility for the Anchor and remove it from the dam's system. The player decides whether to trust her based on evidence gathered in earlier episodes and the team's dialogue.  
- If trusted: Seraphine takes the Anchor into a sealed transit field. The surface engineers confirm the dam's ordinary systems are isolated. `CHAPTER_1_OUTCOME=stable` if `GALLERY_DRAIN_RESTORED=true`; otherwise `partial`.
- If not trusted: the team declines the transfer. Seraphine remains behind a sealed barrier while the Anchor is placed in monitored containment. `CHAPTER_1_OUTCOME=partial`. No character is killed or trapped in a collapsing chamber.
- `DMITRI_INJURED=false` if he has been transferred to the rescue team.

**Evidence consequence of NADIR_TESTIFIES:** If true, the authority receives independent corroboration of the Ashen plan, strengthening the case for a formal investigation and preserving the team's access to the dam records. If false, the same safety choices remain available, but the investigation begins with a weaker attribution record. Nadir's testimony never determines whether residents receive an evacuation warning.

**Evidence consequence of BRANNOCK_CAPTURED:** If true, the ledger and custody record are added to the official case file. If false, the team submits the safehouse map, service records, and any available testimony.

**Timer rule:** There is no punitive 60-second real-time countdown. If the player pauses, the scene remains stable while the duty engineer maintains the evacuation protocol. The default choice, if the player elects to continue without selecting, is **Full shutdown**.

**Flag rules:** Set exactly one `ANCHOR_STATE` and one `CHAPTER_1_OUTCOME`. Set `DMITRI_INJURED=false` on all branches in this revision because the rescue is completed before the final decision. If a later chapter introduces a separate injury event, it must use a distinct flag and cause.

**SFX:** The Anchor's pulse slows. The surface radio confirms isolation. Silence falls, broken only by water moving through the gallery.

**Insert:** The chamber lights dim as the team follows the marked route back to the surface.

---

## EPISODE END — CHAPTER 1 FINALE

**Location:** Tasila, morning. The dam remains standing. Emergency crews and engineers monitor the reservoir. Public taps run, though some districts remain under temporary water-use restrictions depending on `CHAPTER_1_OUTCOME`.

**CAMERA:** Aerial shot over the dam. The monitoring station is active. A newly marked survey line crosses the concrete face.

**If `VIKTOR_SOLO=false`:** Viktor and Dmitri sit on a bench beneath the water tower. Viktor rests a hand on his brother's shoulder.

**VIKTOR:** (quietly) Next time, I ask the question before I decide I know the answer.

**DMITRI:** Next time, listen when someone asks it.

**If `VIKTOR_SOLO=true`:** Viktor is not present at the dam finale. The closing image shows Dmitri resting at the clinic after transfer. The brothers' reunion occurs later at the clinic, after Viktor returns from his independent search. Elara watches from a respectful distance.

**CAMERA:** Mara Voss sits at the clinic roof's edge, notebook on her knee, the town spread below her.

**Insert:** Her notebook: *"A dam holds because people read the pressure before it becomes a crisis."*

**MARA:** (to herself) Chapter one is over. The sky is not.

**CAMERA:** High above the desert, a silent point of light crosses the sky and moves north, toward the next continent.

**TITLE CARD:** *CHAPTER 1 COMPLETE. CHAPTER 2: THE GREEN ENGINE*

---

## Production notes (Episode 10, v1.2)

- **Names:** Rey Calder, Mara Voss, Elara Quinn, Viktor Kane (conditional), Kenji Ashford (remote), Seraphine, Malachar, Hesketh Brannock (conditional), Dmitri Kane, Tariq Belkhir (surface support, conditional), Nadir (testimony referenced), duty engineer and rescue team.
- **Kenji:** Remote support only. He reads sensors, gauges, and power logs from the surface and supports the diagnostic puzzle by radio. He does not enter the gallery or chamber.
- **Flags read:** `PRESSURE_TEST_KNOWN`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, `VIKTOR_LEADS`, `VIKTOR_SOLO`, `NADIR_TESTIFIES`, `PUMP_2_REPAIRED`, `DRIVER_CHOICE`, `BRANNOCK_CAPTURED`, `BRANNOCK_ESCAPED`, `ELARA_TRUST`.
- **Flags set:** `BARRIER_DELAY`, `GALLERY_DRAIN_RESTORED`, `DMITRI_RESCUED=true`, `ANCHOR_STATE`, `DMITRI_INJURED=false`, `CHAPTER_1_OUTCOME`.
- **Chapter 1 outcome:** `stable`, `partial`, or `flooded`. Chapter 2 reads this value to establish the dam's operating restrictions, the town's water situation, and public trust. `flooded` represents flooding in lower service areas and a controlled evacuation, not an unqualified total dam collapse.
- **Brannock continuity:** A captured Brannock cannot appear physically in the chamber. If he is not captured, he appears only when the earlier escape state and route support his presence. His role remains that of Ashen logistics/communications manager, not the organization's ultimate leader.
- **Historical accuracy:** Seepage, uplift pressure, grout curtains, drainage galleries, and piezometric monitoring are real dam-engineering concepts. The Anchor, Warden, and Sirani technology are fictional. The game teaches concepts only and does not provide real-world dam intervention instructions.
- **Episode 9 connections:** `PUMP_2_REPAIRED`, `SECOND_MOTOR_KNOWN`, `TRACKER_PLANTED`, and `BRANNOCK_CAPTURED` are integrated into the finale.
- **Chapter 2 connections:** `ANCHOR_STATE`, `CHAPTER_1_OUTCOME`, `DMITRI_RESCUED`, `DMITRI_INJURED`, and `NADIR_TESTIFIES` should be read by the Chapter 2 opening where relevant. The exact Chapter 2 state table should be maintained in its own continuity document.
- **Production review note:** Audio, performance, accessibility, and store-classification notes are requirements for later production review. No QA, build, or execution checks are claimed in this revision.


---


---


# CHAPTER 2 — THE GREEN ENGINE

<!-- Consolidated from exports/chapters/CHAPTER_02_THE_GREEN_ENGINE.md -->

# CHAPTER 2 — THE GREEN ENGINE (EPISODES 11–20)



<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_11_LOST_CITY_GATE.md -->

# SIGNAL BENEATH
## CHAPTER 2 — THE GREEN ENGINE
## EPISODE 11: LOST CITY GATE

**Episode ID:** C2-E11  
**Version:** 1.0 — authored continuation draft  
**Estimated runtime:** 26–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Nazca region, Peru; a fictional lost city in the Amazon basin  
**Learning objective:** Explain how gravity and a gentle gradient can move water through a channel without a powered pump.  
**Tone:** Vast wonder, archaeological respect, quiet unease, and a growing sense that the team has arrived at a place already expecting them.  
**Player role:** Rey is an investigator and observer. Local specialists and authorized site staff retain responsibility for safety and technical operations.  
**Continuity source:** Chapter 1 save state and the Chapter 2 state-consumption contract.

---

## 1. Dramatic premise

The team follows a documentary lead from the Sahara investigation to a restored archaeological survey site in the Nazca region. A set of old survey coordinates points toward a puquio, an underground water system built by the Nazca people. The site contains a repeating low-frequency signal that matches the unexplained signature recorded in Chapter 1.

The puquio is not an alien machine. It is a human achievement whose design demonstrates careful observation of water, slope, and terrain. However, a newer signal appears to be passing through a sealed section of the historic system. The team follows the evidence to a remote airstrip, then travels with a licensed local river guide to a fictional lost city in the Amazon basin.

At the city gate, the team finds three movable stone rings. Their settings correspond to the measurements collected at the puquio. The gate responds to the water conditions, not to a password. When it opens, Thalen appears and identifies himself as the gatekeeper. He does not explain who built the city or why the signal is active.

**Episode question:** Who connected a modern repeating signal to a much older system for moving water?

## 2. Cast

- **Rey Calder:** Protagonist; observant, physically capable, and careful with evidence.
- **Elara Quinn:** Technical investigator; explains the water system and challenges unsupported conclusions.
- **Viktor Kane:** Appears only if the carried Chapter 1 roster permits. If `VIKTOR_SOLO=true`, he remains off-site and communicates by radio.
- **Kenji Ashford:** Remote support only. He reads incoming data and speaks by radio; he is never physically present.
- **Thalen:** Visitor associated with the Sirani legacy; appears at the gate after it opens.
- **Isidro:** Local river-community contact and source of the oral account of the lost city. His knowledge is treated respectfully as testimony, not as a substitute for archaeological evidence.
- **Licensed local pilot/guide:** Handles all actual river navigation. The character is not a combat companion.

## 3. Chapter 1 state reads

| State | Use in this episode |
|---|---|
| `CHAPTER_1_OUTCOME` | Changes the team's public reputation and how Elara describes the Tasila handoff. `flooded` refers only to lower service areas and controlled evacuation. |
| `ELARA_TRUST` | Changes Elara's willingness to share her working interpretation before the evidence is complete. |
| `VIKTOR_LEADS` / `VIKTOR_SOLO` | Determines whether Viktor is physically with the team. These states are mutually exclusive. |
| `VIKTOR_TRUST` | Supports optional dialogue if Viktor is present or in radio contact. |
| `DMITRI_RESCUED` | Remains true; no branch implies he was not rescued. |
| `DMITRI_INJURED` | Must be false at the Chapter 1 handoff. No new injury is implied. |
| `DRIVER_CHOICE` | Provides a brief callback to Tariq's disposition and the team's travel arrangements where relevant. |
| `BRANNOCK_CAPTURED` / `BRANNOCK_ESCAPED` | Determines whether the team can refer to a custody interview, an unresolved whereabouts lead, or records only. Never infer one state from the other. |
| `SECOND_MOTOR_KNOWN` | If true, Kenji can compare the new signal with the previously documented second-motor clue. If false, the comparison remains a new hypothesis. |
| `CASE_ROUTE`, `NADIR_TESTIFIES`, `REINHARDT_ALLY` | Affect evidence provenance and the confidence of the team's briefing, not access to public safety information. |

## 4. New state definitions

| State | Type | Set condition | Downstream use |
|---|---|---|---|
| `PUQUIO_SURVEYED` | Boolean | The player records all three survey readings. | Chapter 2 E13 and codex. |
| `HUM_62HZ_LOGGED` | Boolean | The signal is independently recorded by the field sensor and confirmed against the remote log. | Chapter 2 E13–E20. |
| `SLOPE_LESSON_DONE` | Boolean | The player completes the conceptual water-flow diagram. | Codex and later dialogue. |
| `GATE_OPENED` | Boolean | The gate opens after the correct evidence-based configuration. | Chapter 2 E12–E20. |
| `GATE_RINGS` | Structured record | The three ring positions selected from the survey evidence. | Chapter 2 archive puzzle; preserve exact values. |
| `GATEKEEPER_MET` | Boolean | Thalen appears and speaks to the team. | Chapter 2 E12–E20. |

All flags must be written on every route. If a player skips an optional interaction, the corresponding learning flag remains false; story progression does not stop.

---

## 5. Scene breakdown

### C2-E11-S01 — THE LINES FROM ABOVE
**Runtime target:** 4 minutes  
**Location:** Nazca regional airstrip and authorized viewing area  
**Objective:** Reach the survey point and identify the first documentary lead.  
**Checkpoint:** Autosave on arrival at the airstrip.

**Environment and staging**

A broad desert plateau fills the horizon. Dark surface stones contrast with pale ground. A marked public viewing platform stands beside an archaeological information board. A small charter aircraft has already landed. The team remains inside the authorized visitor route; no one walks across protected geoglyphs.

**Camera**
- Opening aerial: the camera rises over the landscape and reveals the scale of the geoglyphs.
- Cut to a ground-level shot of Rey studying the survey tablet.
- Close-up on a spiral symbol that matches the mark in the team's evidence archive.

**Audio**
- Dry wind, distant aircraft engine, soft gravel footsteps.
- Music is restrained and leaves space for the first radio exchange.

**Gameplay: Survey tablet**
The player compares three map overlays: the public geoglyph map, the archaeological access map, and the team's inherited coordinate. The correct marker lies near a documented puquio site, outside the protected geoglyph route.

**Controls**
- PC: WASD to move; mouse to inspect; click to select a map layer.
- Android: virtual joystick; tap to inspect; tap to select a map layer.

**Dialogue**

**ELARA:** The Nazca lines were made by moving the dark surface stones and exposing the lighter ground beneath. The shapes are enormous. From the ground, you only understand a small part of them.

**REY:** And the reason they were made is still debated.

**ELARA:** Yes. We can describe how they were made without pretending we know every reason.

**KENJI (remote):** Your tablet marker is not on a geoglyph. It points toward a puquio survey location.

**REY:** An underground water system?

**ELARA:** A system of galleries and access points. The Nazca people understood their landscape well enough to move water through it.

**Branch dialogue**
- If `ELARA_TRUST` is high: Elara shares her preliminary concern that the coordinate may have been added to the survey archive much later.
- If `ELARA_TRUST` is low: Elara says the coordinate needs independent verification before she will connect it to the Tasila evidence.
- If `CHAPTER_1_OUTCOME=flooded`: Elara briefly acknowledges that the team is still answering questions about the lower service-area evacuation in Tasila. She rejects any suggestion that the main dam collapsed.
- If `BRANNOCK_CAPTURED=true`: the team refers to the archived interview record, not to Brannock as a field participant.
- If `BRANNOCK_ESCAPED=true` and `BRANNOCK_CAPTURED=false`: the team describes his whereabouts as unresolved unless a separate verified lead exists.

**End beat:** The survey tablet highlights the authorized path to the puquio.

---

### C2-E11-S02 — THE SPIRAL WELL
**Runtime target:** 5 minutes  
**Location:** Restored puquio interpretation site  
**Objective:** Record slope, flow, and depth observations.  
**Checkpoint:** Autosave at the visitor-safe survey platform.

**Environment and staging**

The puquio is presented through a conservation-approved viewing route. Stone terraces descend in a spiral. A restoration notice explains that access below the barrier is restricted. A water-level display and three demonstration sensors are available at the platform.

**Camera**
- Wide shot down the spiral.
- Close-up on the water-level marker.
- Over-the-shoulder view as Rey records readings on the tablet.

**Audio**
- Water moving through a protected channel.
- A faint, low tone is audible only when the team pauses.
- Dialogue remains clear; the tone never masks instructions.

**Gameplay: Three observations**
The player records:
1. The visible gradient between two marked points.
2. The direction and relative rate of water flow.
3. The water level at the approved observation gauge.

The interface explains that the values are interpretive survey data, not instructions for altering a real water system. Each value is represented numerically and with a shape-coded indicator; color is never the only cue.

**Dialogue**

**ELARA:** Water moves downhill under gravity. A carefully designed channel can carry it without a powered pump. The gradient has to be gentle enough to manage the flow and consistent enough to keep it moving.

**REY:** So the engineering is in the survey as much as the stonework.

**ELARA:** Exactly. The builders had to understand the land before they cut the gallery.

**KENJI (remote):** I have a second reading from the remote log. There is a repeating tone in the background: sixty-two hertz.

**REY:** Same as Tasila?

**KENJI:** It is consistent with the earlier record. That is a match in frequency, not proof of a shared source.

**State changes**
- Set `PUQUIO_SURVEYED=true` after all three readings are logged.
- Set `HUM_62HZ_LOGGED=true` only after the field sensor record and Kenji's remote comparison are both stored.

**Recovery**
If the player selects an incorrect gauge, the interface repeats the observation and explains what the gauge measures. No evidence is destroyed and no story route is locked.

---

### C2-E11-S03 — THE UNDERGROUND GALLERY
**Runtime target:** 4–5 minutes  
**Location:** Publicly accessible interpretation chamber beside the restored gallery  
**Objective:** Complete the conceptual water-flow lesson and inspect the historical record.  
**Checkpoint:** Autosave before the lesson.

**Environment and staging**

The team enters a modern interpretation chamber built beside, not inside, the restricted historic gallery. A transparent cross-section model shows the aquifer, sloping gallery, and surface outlet. Reproductions of survey tools and ceramic fragments are displayed with provenance labels.

**Camera**
- Slow push across the model.
- Medium shot as Elara compares the display to the field readings.
- Thalen appears only in a brief reflection-like image on the glass; the team is not yet sure whether it was a reflection or a visitor.

**Dialogue**

**ELARA:** The water enters from the aquifer, follows the gallery, and reaches an outlet at a lower elevation. The principle is simple. The survey and construction are not.

**REY:** People sometimes call old engineering primitive because it is old.

**ELARA:** That tells you more about the speaker than the engineering.

**KENJI (remote):** The model's gradient is consistent with the field readings. I have stored the comparison.

**Gameplay: Label the model**
The player places three labels in sequence:
- Aquifer
- Underground gallery
- Surface outlet

The model animates water movement at a conceptual level. It does not provide dimensions, construction instructions, or a real-world engineering plan.

**Historical context**
A short codex entry distinguishes the archaeological evidence for puquios from speculation about their exact dates and construction history. The game does not claim that extraterrestrials built the real Nazca systems.

**State change**
Set `SLOPE_LESSON_DONE=true` when the model is correctly labeled.

**Recovery**
After two incorrect attempts, Elara gives a contextual hint. The player can still complete the lesson without a penalty.

---

### C2-E11-S04 — THE TRAIL TO THE JUNGLE
**Runtime target:** 4 minutes  
**Location:** Regional airstrip and charter flight  
**Objective:** Board the authorized charter flight to the Ucayali region.  
**Checkpoint:** Autosave at the hangar entrance.

**Environment and staging**

The airstrip is modest and busy. Cargo is checked by local staff. The flight plan and passenger list are visible on a clipboard. A regional map shows the next leg and its approximate duration.

**Roster logic**
- If `VIKTOR_SOLO=false` and Viktor is available under the Chapter 1 roster rules, he travels with the team.
- If `VIKTOR_SOLO=true`, Viktor remains off-site. His contribution is a radio call from a separate location.
- Kenji is never physically present.
- Dmitri is not added to the field party merely because the player expresses concern for him. He remains rescued and uninjured at the Chapter 1 handoff.

**Dialogue**

**VIKTOR (if present):** Four hours to the Ucayali, assuming the weather holds. The local station has agreed to meet us.

**ELARA:** We are guests there. We follow their safety instructions and their schedule.

**KENJI (remote):** The signal record points toward the river basin. I can compare the logs from here, but I cannot identify the source from a frequency alone.

**REY:** Then we keep it as a lead.

**Optional Viktor relationship choice**
- **“Dmitri should have time to recover.”** Viktor appreciates the concern. `VIKTOR_TRUST +1`.
- **“We need to keep the investigation moving.”** Viktor accepts the priority but is less comfortable. No change.
- This choice does not change Dmitri's health or compel him to travel.

**Transition:** The aircraft departs. The scene uses a short map transition with a visible travel-time caption; no instantaneous arrival is implied.

---

### C2-E11-S05 — THE RIVER AND THE CANOPY
**Runtime target:** 4 minutes  
**Location:** Ucayali river community and licensed boat transfer  
**Objective:** Reach the black creek with a local guide and confirm the oral location lead.  
**Checkpoint:** Autosave at the community landing.

**Environment and staging**

A river settlement stands on raised walkways. A licensed local guide checks the weather and river conditions before departure. The team is briefed on the route. The boat's operator controls navigation throughout the sequence.

**Camera**
- Wide shot across the river toward the canopy.
- Medium shot of Isidro speaking with Elara.
- Passenger-perspective view during the transfer; the player can observe landmarks and match them to the map, but does not steer the vessel.

**Dialogue**

**ISIDRO (Spanish, subtitled):** My grandfather spoke of a city beyond the black creek. He said its gate answered the river when the water was low.

**REY:** Did he see it himself?

**ISIDRO:** He saw the stone steps. He did not claim to understand them.

**ELARA:** That distinction matters. A story can lead us to a place. It cannot tell us what we will find there.

**KENJI (remote):** I have a signal match from the latest station log. It is consistent with the 62 Hz record, but the location estimate is broad.

**Insert:** A brief ripple crosses the creek against the visible current. The guide notices it too, but offers no explanation.

**Gameplay: Route observation**
The player compares three visible landmarks against a map prepared by the local guide. This is an observation and navigation-awareness puzzle, not a boat-handling simulation. A wrong selection triggers a correction from Elara; the boat remains under the guide's control.

**Branch callbacks**
- If `VIKTOR_SOLO=true`, Viktor sends a short message confirming that he will remain at the station and coordinate the team's return.
- If `DRIVER_CHOICE=recruit`, Tariq's earlier route support is acknowledged only as a past logistics contribution; he does not appear without a justified travel path.
- If `CHAPTER_1_OUTCOME=flooded`, the team receives a short official update from Tasila confirming that the lower service areas remain under managed recovery.

---

### C2-E11-S06 — THE GATE
**Runtime target:** 6–7 minutes  
**Location:** Fictional lost city, river gate  
**Objective:** Match the three stone rings to the survey evidence and open the gate.  
**Checkpoint:** Autosave at the outer arch.

**Environment and staging**

The creek opens into a still basin. Massive roots surround a stone arch. Its central panel contains three concentric rings, each marked with a distinct pattern. The stonework is weathered but unusually well preserved. No living person is visible.

**Camera**
- Wide shot as the guide's boat reaches the basin.
- Slow push toward the three rings.
- Close-up on Rey comparing the patterns with the survey tablet.
- Wide reveal as the gate moves.

**Audio**
- River ambience falls away as the team enters the basin.
- A low, repeating tone becomes audible.
- The tone is not presented as a command or a known language.

**Dialogue**

**REY:** The marks match the three readings.

**ELARA:** They may represent the same principles. We should not assume the rings are a control panel until we understand what they do.

**KENJI (remote):** The signal is consistent with the earlier record. I can confirm the frequency match. I cannot tell you what is behind the gate.

**Gameplay: Evidence-matching puzzle**
The player matches each ring to one recorded observation:
- Ring One: gradient.
- Ring Two: flow direction.
- Ring Three: water level.

The correct combination is derived from the player's survey record. The interface uses numbers, symbols, and spoken labels. It does not require rapid input.

**Failure and recovery**
- An incorrect configuration produces a low resonance and a visible water ripple; the gate remains closed.
- After two failed attempts, Elara points the player back to the corresponding survey entry.
- No one is injured, the river does not surge dangerously, and the team can retry without losing evidence.

**Gate opening**
When the rings are correctly aligned, the gate shifts slowly. Water passes through a newly visible channel. A stone stairway is revealed beyond the arch.

**THALEN:** You read the flow, not the lock.

**REY:** Who are you?

**THALEN:** A keeper of this threshold. You have opened it because you observed what was here.

**ELARA:** You knew we were coming.

**THALEN:** I knew the signal had returned. I did not know who would follow it.

**KENJI (remote):** I have lost the clean signal. The 62 Hz pattern is still present, but something is changing its phase.

**THALEN:** The city is awake. That does not mean it is yours.

**State changes**
- Set `GATE_OPENED=true`.
- Store the three selected values in `GATE_RINGS`.
- Set `GATEKEEPER_MET=true`.

**Final image**
The camera follows the newly revealed stairway into darkness. A faint light appears far below, then disappears.

**ELARA:** We have a way in.

**REY:** We have permission to ask what is in there. That is not the same thing.

**TITLE CARD:** **EPISODE 11 — LOST CITY GATE**

---

## 6. Branch and continuity matrix

| Condition | Required presentation |
|---|---|
| `CHAPTER_1_OUTCOME=stable` | Tasila handoff is described as stable under monitoring; no claim that the Anchor mystery is resolved. |
| `CHAPTER_1_OUTCOME=partial` | Restrictions and monitoring remain visible in dialogue or the remote update. |
| `CHAPTER_1_OUTCOME=flooded` | Only lower service areas are described as flooded; controlled evacuation and recovery remain in effect. The main dam is standing. |
| `VIKTOR_SOLO=true` | Viktor is absent from the field team and communicates remotely. |
| `VIKTOR_LEADS=true` | Viktor may be present only if the Chapter 1 roster state supports it. |
| `ELARA_TRUST` low | Elara shares conclusions only after evidence is logged. |
| `ELARA_TRUST` high | Elara shares a provisional interpretation earlier but still labels it as provisional. |
| `SECOND_MOTOR_KNOWN=true` | Kenji compares the new signal to the existing second-motor clue. |
| `SECOND_MOTOR_KNOWN=false` | The signal comparison is new and remains a hypothesis. |
| `BRANNOCK_CAPTURED=true` | Brannock is referenced through custody records only. |
| `BRANNOCK_ESCAPED=true` and not captured | His whereabouts remain unresolved unless another verified state supplies a location. |

## 7. Accessibility and mobile presentation

- Every puzzle uses both text and visual symbols.
- No essential clue is conveyed by color alone.
- The map overlay, three survey readings, and ring-matching interface must remain legible on a small screen.
- All radio dialogue is subtitled.
- The player can review the three readings at the gate without leaving the puzzle.
- No timed input is required for the central educational sequence.
- Optional hints explain the concept rather than simply revealing the answer.

## 8. Accuracy and cultural representation notes

- The real Nazca geoglyphs and puquios must be presented respectfully and distinctly from the fictional lost city.
- Do not state that the Nazca people built the fictional Amazon city.
- Do not claim that extraterrestrials created the real puquios or geoglyphs.
- The game may reference the engineering principle of gravity-fed flow, but must not present fictional measurements as a real construction guide.
- Any archaeological, historical, or hydrological claim used in final dialogue should be checked against authoritative sources during the research phase.

## 9. Production notes

- **Kenji:** Remote support only, without exception.
- **Travel:** Show the flight and guided river transfer as separate legs with credible transitions.
- **Evidence:** The 62 Hz match is a frequency observation, not proof of a shared author or alien origin.
- **State integrity:** Do not overwrite Chapter 1 states. Write every new Episode 11 state on all routes.
- **Status:** This is a narrative design document. It does not claim the episode is implemented, playable, tested, or performance-verified.
- **No execution:** No build, test, playthrough, QA, profiling, or store submission is authorized by this document.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_12_GREEN_POISON.md -->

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


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_13_THE_SECOND_MOTOR.md -->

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


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_14_A_QUIET_FREQUENCY.md -->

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


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_15_TERMS_OF_RECOVERY.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 15: "TERMS OF RECOVERY"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional Coordination Office; Riverside Community Hall; Records Annex; temporary field reception point  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike (remote call only), Kenji Ashford (remote support only), Dr. Imani Sayegh, Coordinator Tomas Vale, Consortium representative Adrian Kess, two community delegates  
**Learning objective:** Understand the difference between emergency recovery funding, public-interest research access, and exclusive control of community data.  
**Tone:** Institutional tension, grounded investigation, restrained mystery.  
**Continuity:** Follows Episode 14, "A Quiet Frequency." The independent records compared in Lima have established a recurring signal pattern, but not its origin.

---

## Dramatic premise

After the team documents a recurring signal across independent records, a regional recovery consortium offers money, equipment, and long-term support to communities affected by the Green Engine infrastructure. The offer is real enough to help people who need services restored. Its draft agreement, however, also requests broad access to environmental archives and an exclusive first right to interpret future signal-related findings.

Rey must help the local coordination office separate urgent public needs from the consortium's proposed research terms. The player is not asked to decide whether the consortium is wholly good or evil. Instead, the episode tests whether a useful offer can be made accountable, limited, and reversible.

**Player-facing objective:** Review the recovery proposal, hear the people affected by it, identify clauses that exceed the stated emergency purpose, and help the community representatives produce a response they can defend.

## Episode state contract

### Reads
- `CH2_E14_SIGNAL_PATTERN_CONFIDENCE`: `low | moderate | strong`
- `CH2_E14_LIMA_RECORDS_COPIED`: boolean
- `CH1_TEAM_TRUST`: existing Chapter 1 trust value; preserve without reset
- `CH1_VIKTOR_STATUS`: existing value; preserve without reset
- `CH1_BRANNOCK_CUSTODY`: existing value; do not infer escape from custody
- `CH1_BRANNOCK_ESCAPE`: existing value; independent of custody
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`

### Writes
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_CONSORTIUM_CHANNEL`: `open | conditional | closed`
- `CH2_E15_EVIDENCE_PACKET`: boolean

### Downstream consumers
Episode 16 reads the community trust, data-access scope, and consortium channel. Episode 17 may use the evidence packet as a source-checked lead for Mara, but it must not treat the consortium's claims as independently verified facts.

---

## Scene S01 — "An Offer on Paper"
**Location:** Regional Coordination Office  
**Duration:** 4 minutes  
**Objective:** Attend the proposal briefing and identify the stated purpose of the offer.

**Camera and sound:** A restrained handheld establishing shot follows a line of residents checking service-restoration notices. Inside, fluorescent hum and paper shuffling replace the score. The consortium's presentation is polished but not futuristic.

**Action:** Rey arrives with Elara. Mara is already reviewing the public agenda. Coordinator Vale introduces Adrian Kess, who presents the recovery package.

**Dialogue**

**VALE:** Thank you for coming. The consortium has offered emergency support for water monitoring, replacement service equipment, and community recovery grants.

**KESS:** We can move quickly. Our members have the funding and the technical capacity. We are not asking the region to wait for another committee cycle.

**ELARA:** What does "technical capacity" mean in this agreement? Field staff? Laboratory services? Ownership of the records?

**KESS:** Shared access. A coordinated archive. One reliable source of truth.

**MARA:** "Shared" is not a legal scope. Who can copy the records, publish findings, or refuse a request?

**KESS:** Those details are in the annexes.

**REY:** Then the annexes are part of the offer, not fine print outside it.

**VALE:** That's why this is a review meeting. No one is signing today.

**KESS:** We should be clear about the cost of delay. Some communities need help now.

**ELARA:** Urgency is a reason to define the emergency work precisely. It is not a reason to leave the data terms vague.

**Player interaction:** Inspect three presentation panels:
1. Emergency water-monitoring support.
2. Community service grants.
3. A proposed consolidated research archive.

The third panel unlocks a question marker: "Who controls the archive?"

**Choice A — Ask about the public-service timetable.**
- Rey: "Show us what can be delivered without the research agreement."
- Kess provides a separate preliminary service schedule.
- Sets a more constructive negotiation tone.

**Choice B — Ask who owns the records.**
- Rey: "Before we discuss access, identify the custodians and the rights they retain."
- Kess refers to the annex; Mara flags the omission.
- Adds a governance concern to the evidence packet.

**Choice C — Ask for the complete draft first.**
- Rey: "No decision is possible until every annex is available to the people affected."
- Vale pauses the presentation and requests the full draft.
- Slows the meeting but improves procedural clarity.

**Transition:** Vale authorizes a public review of the non-confidential proposal documents. The team proceeds to the Riverside Community Hall.

---

## Scene S02 — "What Recovery Means"
**Location:** Riverside Community Hall  
**Duration:** 5 minutes  
**Objective:** Hear how the proposed package affects different residents.

**Environment:** Folding chairs, a community noticeboard, repair schedules, and a quiet children's activity corner. No resident is reduced to a single opinion.

**Characters:** Rey, Mara, Dr. Sayegh, resident delegate Lila Moreno, resident delegate Farid Nouri.

**Dialogue**

**LILA:** The monitoring station matters. We want to know whether the water notices are based on current information. But we also need the clinic transport route restored.

**FARID:** My concern is the archive. Our community has kept these records for years. We gave copies to researchers because they promised to return the results.

**MARA:** Did they return them?

**FARID:** Some did. Some sent a summary that we couldn't check. One group stopped answering.

**DR. SAYEGH:** The consortium can fund new sampling and a shared archive. That could improve continuity. But the draft gives the consortium broad reuse rights.

**REY:** What would make the offer acceptable to you?

**LILA:** A clear list of services, dates, and a contact who can be held responsible.

**FARID:** We need copies of everything collected here. We should be able to withdraw permission for future research use.

**MARA:** And publication should distinguish community testimony from laboratory results. One cannot stand in for the other.

**Player interaction:** The player places four cards on a community priorities board:
- Immediate services.
- Local custody of original records.
- Consent for future research.
- Public access to verified findings.

No single ranking is mandatory. The board records the selected priorities and displays which interests may conflict.

**Choice A — Put immediate services first.**
- Lila appreciates the focus.
- Farid asks that the archive issue remain unresolved rather than quietly dropped.
- Trust +1 if the player later protects record custody.

**Choice B — Put record custody and consent first.**
- Farid supports the approach.
- Lila asks for a separate service timetable so urgent work does not stall.
- Trust +1 if the player preserves a parallel emergency channel.

**Choice C — Build a two-track proposal.**
- Separate emergency services from long-term research.
- Both delegates agree to review it, while warning that the consortium may refuse.
- Best basis for a balanced negotiation.

**Transition:** Dr. Sayegh invites Rey to inspect the public contract register at the Records Annex.

---

## Scene S03 — "The Annex"
**Location:** Records Annex  
**Duration:** 5 minutes  
**Objective:** Compare the public proposal with its attached clauses.

**Gameplay loop:** A document-comparison interface presents short excerpts from the proposal. The player matches each clause to its practical consequence. The activity is about reading scope, not legal advice.

**Documents**
- Clause 2: Emergency service support.
- Clause 5: Consolidated archive access.
- Clause 7: First publication window.
- Clause 9: Reuse of derived datasets.
- Clause 11: Termination and return of copies.

**ELARA:** Clause two is specific. It names equipment, service categories, and reporting dates.

**MARA:** Clause five is not. "Consolidated access" could mean read-only access, or it could mean a copy of every record.

**REY:** Clause seven gives them the first publication window. Does it give the communities a right to correct errors?

**ELARA:** Not in the version we have.

**MARA:** And clause nine lets derived datasets be reused beyond the recovery project. That's a separate purpose.

**KENJI (radio):** I checked the public version history you sent. The annex was added after the initial summary. I can't tell you why. I can confirm the posted copies differ.

**REY:** Good. Keep the comparison record. Don't guess at motive.

**KENJI:** Understood. I'll preserve the document timestamps and source links.

**Player interaction:** Identify three material differences:
1. Emergency services are separately itemized.
2. Data reuse is broader than the recovery purpose.
3. The publication window lacks a community correction process.

If the player misses a clause, Elara provides a hint based on the wording. No failure state blocks progression.

**Evidence classification:**
- The proposal text is **documented**.
- The residents' accounts are **attributed**.
- Whether the consortium intends to exploit the terms remains **unconfirmed**.

**Transition:** Rey and Mara prepare a concise list of questions for Kess.

---

## Scene S04 — "A Conditional Table"
**Location:** Regional Coordination Office, meeting room  
**Duration:** 5 minutes  
**Objective:** Negotiate a limited and accountable proposal.

**Dialogue**

**KESS:** You've marked up nearly every page.

**REY:** We separated the emergency services from the research rights. The services can proceed under a defined schedule.

**KESS:** The archive is what makes the package valuable. Without consolidated access, our analysts cannot compare the records.

**DR. SAYEGH:** Comparison does not require unrestricted ownership. A controlled research request can specify purpose, duration, and custodianship.

**KESS:** That adds administrative cost.

**MARA:** So does losing community trust. And the current draft does not explain how a community can correct a published error.

**KESS:** We can discuss a correction process.

**REY:** Then put it in writing. The community retains its originals. New research use requires consent. Findings are shared with the people who supplied the records. Emergency services are not conditional on agreeing to unrelated research terms.

**KESS:** I can't promise acceptance today.

**VALE:** You can take a clear counterproposal back to the consortium. The region can also seek other service partners.

**Player choice — Select the response path:**

**A. Negotiate a two-track agreement.**
- Emergency services proceed under a narrow schedule.
- Research access is consent-limited and time-bound.
- Sets `CH2_E15_RECOVERY_RESPONSE = negotiate`.
- Sets `CH2_E15_DATA_ACCESS_SCOPE = consent_limited`.
- Consortium channel = `conditional`.

**B. Defer pending independent review.**
- No research access is granted.
- A neutral review panel is requested before the next meeting.
- Sets response = `defer`.
- Data scope = `unresolved`.
- Consortium channel = `open`.

**C. Reject exclusive terms and seek alternatives.**
- The current draft is rejected, not all future cooperation.
- The region requests competing service proposals.
- Sets response = `reject_exclusive_terms`.
- Data scope = `public_records_only`.
- Consortium channel = `closed`.

**KESS (if A):** I will take the two-track proposal to the board. I cannot guarantee the answer.

**KESS (if B):** A review will take time. I will report that the region has not refused support, but has paused the data agreement.

**KESS (if C):** Then we will withdraw this version. I hope you have another route to fund the services.

**REY:** The people who need the services should not be used as leverage in a research negotiation.

**Transition:** The meeting ends without a signature. The decision is recorded in the public register.

---

## Scene S05 — "The Record That Travels"
**Location:** Temporary field reception point  
**Duration:** 3–4 minutes  
**Objective:** Assemble a source-labelled evidence packet for the next episode.

**Environment:** A modest public reception desk beside a service noticeboard. A local official confirms that the team may copy public documents. No restricted database is accessed.

**MARA:** We have the proposal, the version history, and the community's recorded priorities. We do not have proof of bad intent.

**ELARA:** We do have proof that the draft grants broader rights than the emergency work requires.

**REY:** Then that's what we say. No more, no less.

**JUNO (phone):** I can help compare the service schedule with the repair requests I see around the harbor, but don't put my notes in the research archive without asking.

**REY:** We won't. Your observations stay yours unless you choose otherwise.

**KENJI (radio):** I have the public document hashes and timestamps. The copies match the posted register.

**MARA:** That's useful. It proves which version we reviewed, not whether every statement in it is true.

**Player interaction:** Build the evidence packet by selecting:
- Proposal version and date.
- Exact clause excerpts.
- Community statements with consent status.
- A note distinguishing documented terms from unverified motive.

**Reward:** `CH2_E15_EVIDENCE_PACKET = true` if the packet includes provenance labels and consent boundaries. Otherwise false; progression still continues.

---

## Scene S06 — "A Different Kind of Cost"
**Location:** Riverside Community Hall, exterior at dusk  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and establish the next human consequence.

**Dialogue**

**LILA:** So, are we getting the monitoring support?

**REY:** Not today. The service offer is still being discussed. The archive terms are not accepted.

**FARID:** That's not the answer I wanted. But at least no one signed away the records while we were outside.

**MARA:** I'll report that the offer exists and that its terms are under review. I won't call it a scandal.

**DR. SAYEGH:** The next question is what happens to communities while institutions negotiate.

A service notice is pinned to the board. Two nearby settlements have received different restoration estimates. The figures are incomplete and use different reporting periods.

**ELARA:** That's our next problem. The numbers look comparable, but they aren't measuring the same thing.

**REY:** Then we find out what each number means before we repeat it.

**Closing image:** Rey looks across the river toward a distant service point. A maintenance light blinks once, pauses, then repeats at a rhythm that resembles the documented pattern. The camera does not confirm a connection.

**End card:** EPISODE 15 COMPLETE.

---

## Branch and continuity notes

- The consortium is not established as an antagonist. Its draft contains broad terms; motive remains unproven.
- Residents retain agency. They may disagree about urgency and data governance without being portrayed as divided into heroes and obstacles.
- The player's response changes the next episode's available documents and community trust, not the basic fact that service needs remain.
- If the Chapter 1 seed archive consent was limited or withheld, Episode 15 dialogue acknowledges that the team has already learned not to treat access as ownership.
- Kenji remains remote-only.
- Juno appears only by phone and does not join the field team.
- No technical equipment is operated by the player.

## Production and accessibility notes

- All document comparisons must be keyboard, controller, and touch accessible.
- Never rely on color alone to distinguish clause categories; use icons and text labels.
- Provide readable document zoom and optional narration.
- Dialogue choices must remain visible long enough for mobile users.
- The community hall should feel lived-in without using identifiable real-world private records.
- This document is a narrative design script. It does not assert that the episode is implemented or playable.

## Research notes for production

During later research, verify the distinction between emergency procurement, data custodianship, informed consent, research reuse, and publication correction rights using authoritative public-sector and research-ethics sources. Do not present the fictional clauses as legal advice or as a description of any real consortium.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_16_THE_COST_OF_GREEN.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 16: "THE COST OF GREEN"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Riverside settlements; community service desk; public utility records room; elevated observation path; regional coordination office  
**Cast:** Rey Calder, Elara Quinn, Mara Voss, Dr. Imani Sayegh, Lila Moreno, Farid Nouri, local utility coordinator Nessa Cole, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Read energy-allocation and service-restoration data responsibly; distinguish measured demand, available capacity, priority rules, and reported outages.  
**Tone:** Human-scale investigative drama, practical choices, restrained unease.  
**Continuity:** Directly follows Episode 15. The recovery consortium's offer remains conditional, deferred, or rejected according to the player's choice. Communities still need reliable services regardless of the negotiation outcome.

---

## Dramatic premise

Two settlements receive sharply different estimates for the restoration of essential services. A public dashboard appears to show that one community is being favored, but its figures mix different reporting periods and measure different things. Residents suspect that the Green Engine network is influencing allocation. The evidence does not yet support that conclusion.

Rey and the team must listen to residents, understand the public records, and help the utility coordinator explain what is known, what is missing, and what must be reviewed. The episode's central conflict is not a puzzle with a hidden villain: it is the real harm caused when incomplete information is presented as certainty.

**Player-facing objective:** Compare service reports, identify mismatched measures, document the lived impact of service interruptions, and produce a fair public summary that does not overstate what the evidence proves.

## Episode state contract

### Reads
- `CH2_E15_RECOVERY_RESPONSE`: `negotiate | defer | reject_exclusive_terms`
- `CH2_E15_DATA_ACCESS_SCOPE`: `public_records_only | consent_limited | unresolved`
- `CH2_E15_COMMUNITY_TRUST`: integer 0–3
- `CH2_E15_EVIDENCE_PACKET`: boolean
- `CH2_E12_SEED_ARCHIVE_CONSENT`: `granted | limited | withheld`
- Chapter 1 state values, including team trust and character availability; preserve all existing values.

### Writes
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_UTILITY_COOPERATION`: `strained | working | strong`
- `CH2_E16_SIGNAL_LINK_STATUS`: `unproven`

### Downstream consumers
Episode 17 reads the public statement and impact log when Mara assesses whether there is enough evidence for a report. Episode 18 may use the service corridor as a documentary lead, but no branch establishes a proven link between the Green Engine and unequal service allocation.

---

## Scene S01 — "Two Numbers"
**Location:** Community service desk  
**Duration:** 4 minutes  
**Objective:** Hear the dispute over different restoration estimates.

**Camera and sound:** Open on two printed notices side by side. One says "service recovery: 82%"; the other says "service recovery: 46%." The camera widens to show different dates and different categories in the footnotes.

**Dialogue**

**LILA:** The northern settlement says they're almost back to normal. Our notice says we're less than halfway there. People want to know why.

**FARID:** The notices were posted on the same day. That's what everyone sees.

**NESSA:** They were generated on the same day. They do not use the same reporting window. One is counting restored service points. The other is reporting household availability over a rolling period.

**REY:** So the numbers look comparable, but they answer different questions.

**NESSA:** Exactly. That does not mean the service difference is imaginary. It means the notices cannot explain it by themselves.

**MARA:** Has anyone published the definitions beside the figures?

**NESSA:** Not prominently enough. That's on us.

**ELARA:** We should not turn a reporting failure into an accusation before we understand the allocation records.

**FARID:** And we should not use a reporting failure as an excuse to ignore the people still waiting.

**REY:** Both points belong in the record.

**Player interaction:** Inspect the two notices and identify:
- Reporting period.
- Unit measured.
- Whether the figure is measured or estimated.
- Date of last update.

If the player selects a wrong field, Nessa explains the definition and allows another attempt.

**Transition:** The group travels to the public utility records room with Nessa's authorization.

---

## Scene S02 — "What the Dashboard Counts"
**Location:** Public utility records room  
**Duration:** 5 minutes  
**Objective:** Reconcile the meaning of the available public data.

**Environment:** A public-facing records terminal displays static exports and a printed glossary. No restricted controls are accessible.

**Dialogue**

**NESSA:** This table counts service points that have passed the local restoration check. It does not tell you how many hours each household received.

**ELARA:** This second table estimates availability by district. It uses a rolling seven-day window.

**REY:** Can we compare them?

**NESSA:** Not as if they were the same measure. We can put them beside each other if we label them correctly.

**MARA:** What about priority categories?

**NESSA:** Clinics, water service, and emergency communications have priority under the published continuity policy. Residential schedules depend on verified capacity and local repair status.

**FARID:** Who checks whether the policy is being applied fairly?

**NESSA:** The regional review office. But the latest public report is delayed.

**KENJI (radio):** I can help organize the public exports you provide. I can't see the utility's private systems, and I won't infer missing values.

**REY:** Good. We only use what the office has authorized us to review.

**Gameplay:** The player drags five labels onto the correct columns:
1. Demand estimate.
2. Available capacity.
3. Restored service points.
4. Household availability.
5. Reporting date.

Then the player flags two invalid comparisons. The interface shows why comparing unlike measures can create a false impression of a trend.

**Elara's hint:** "Ask what was counted, over what period, and for whom."

**Evidence result:** The dashboard's mismatch is **documented**. A deliberate allocation bias is **not established**.

**Transition:** Nessa agrees to a supervised visit to two public service points.

---

## Scene S03 — "The Hours People Live"
**Location:** Riverside settlements and public observation path  
**Duration:** 5 minutes  
**Objective:** Record service impacts with resident consent.

**Environment:** The route is an ordinary accessible public path. The team does not enter private homes without invitation. Utility staff remain responsible for all service equipment.

**Dialogue — first settlement**

**RESIDENT A:** We have power for most of the evening now. The notice says our area is restored, but it doesn't tell you how many interruptions we had last week.

**MARA:** May I record your account for the community impact log?

**RESIDENT A:** You can write it down. Don't use my name.

**REY:** We'll mark it anonymous and show you the summary before it is shared.

**Dialogue — second settlement**

**RESIDENT B:** The clinic transport schedule is still unreliable. The dashboard doesn't count the time people spend waiting for a ride.

**LILA:** That's what I want the report to say. A service can be technically available and still not be reachable.

**DR. SAYEGH:** We should distinguish infrastructure availability from practical access. Both matter, but they are not the same measure.

**FARID:** And don't make it sound as if one settlement is taking something away from the other.

**REY:** We won't. We need to understand the allocation rules and the lived impact without inventing a competition between neighbors.

**Player interaction:** Gather three consent-labelled observations:
- Interruption frequency as described by a resident.
- Access to essential services.
- Difference between published status and practical experience.

The player must choose whether each account is anonymous, attributed with permission, or excluded. Excluded accounts are not used in the final report.

**Optional dialogue if Episode 15 community trust is low:**

**FARID:** Last time, people heard promises and saw paperwork. Why should they give you another account?

**REY:** You don't have to. We can use the public records and leave your words out. If you do speak, you'll see how the account is represented before it goes anywhere.

If the player respects this boundary, trust can improve.

**Transition:** Elara asks Nessa to explain the public review process at the regional coordination office.

---

## Scene S04 — "The Allocation Rule"
**Location:** Regional coordination office, public briefing area  
**Duration:** 5 minutes  
**Objective:** Examine the published priority framework without operating infrastructure.

**Dialogue**

**NESSA:** The policy sets priority categories, but local restoration still depends on confirmed repairs, available capacity, and safety clearance.

**ELARA:** Can you show how exceptions are recorded?

**NESSA:** The public register lists approved exceptions and review dates. Some entries are delayed because the review office has not completed its reconciliation.

**MARA:** Then the public can see the policy, but not yet every decision made under it.

**NESSA:** Correct. I can provide the published register and a date for the next public update. I cannot disclose personal household records.

**REY:** We don't need private household details to ask whether the policy is being followed.

**FARID:** We need an answer about our service, not another chart.

**NESSA:** I can submit a district-level review request. It will not promise a particular result, but it creates a traceable response.

**Player choice — What should the team request?**

**A. A district-level allocation review.**
- Requests a review of whether the published priority rules were applied consistently.
- Sets utility cooperation to `working`.
- Does not claim wrongdoing.

**B. A public data glossary and corrected dashboard.**
- Focuses on making the reporting periods and measures clear.
- Sets service data quality toward `reconciled_public_summary`.
- Residents receive clearer information, but individual allocation questions remain open.

**C. Both requests, with a public response date.**
- Combines the review request and corrected reporting.
- If the player has documented community consent, cooperation becomes `strong`.
- Nessa warns that the combined process may take longer.

**NESSA:** I can commit to a response date for the public update. I cannot promise what the review will find.

**REY:** That's enough. A date we can hold you to is better than an answer no one can verify.

**Transition:** Mara asks whether she can quote the team's findings.

---

## Scene S05 — "The Sentence That Holds"
**Location:** Community service desk, late afternoon  
**Duration:** 4 minutes  
**Objective:** Prepare a statement that distinguishes known facts from unresolved questions.

**Dialogue**

**MARA:** I have room for one paragraph in tomorrow's community bulletin. What can we say with confidence?

**ELARA:** The two dashboard figures measure different things and use different reporting periods.

**NESSA:** The public priority policy exists. A district-level review has been requested, but its outcome is not available yet.

**FARID:** And the service interruptions are real to the people experiencing them.

**MARA:** The accounts are real testimony. They don't prove why the interruptions happened.

**REY:** Say both. The public deserves the impact and the limits of what we know.

**Player choice — Select the public statement:**

**A. Measured statement.**
"The published restoration figures use different measures and reporting periods and should not be compared directly. Residents have reported continuing interruptions and access difficulties. A district-level review and clearer public reporting have been requested. The cause of the differences has not yet been established."
- Sets `CH2_E16_PUBLIC_STATEMENT = measured`.
- Best evidence standard.

**B. Delay publication until the review returns.**
- Sets statement = `delayed`.
- Reduces immediate risk of overstatement but leaves residents without a public correction today.

**C. Withhold the statement and publish only the service request number.**
- Sets statement = `withheld`.
- Protects the team's limited evidence but gives less context to the community.

**MARA:** I can work with that. I won't turn uncertainty into a headline.

**JUNO (phone):** At the harbor, people keep asking whether the same allocation pattern reaches the coast. I can compare public repair notices, but I don't have the full picture.

**REY:** Don't guess. Keep the notices, and we'll follow the records when we have a route.

---

## Scene S06 — "Unproven"
**Location:** Elevated public observation path, sunset  
**Duration:** 2–3 minutes  
**Objective:** Close the episode and point toward the human cost behind the infrastructure trail.

**Dialogue**

**ELARA:** We found a reporting problem, a delayed review, and real service interruptions. We did not find proof that the signal controls allocation.

**REY:** But the people living with the interruptions shouldn't have to wait for a cosmic explanation before anyone takes them seriously.

**MARA:** That's the story. The system is complicated. The consequences aren't abstract.

**KENJI (radio):** The public record request has a reference number. I'll keep the document index ready from here.

**REY:** Stay on the line, Kenji. We'll need your eyes on the records, not your feet on the road.

**KENJI:** Copy that.

A distant maintenance light blinks. This time, it does not repeat the 62 Hz rhythm. The sound design lets the audience wonder whether the resemblance in Episode 15 was coincidence.

**ELARA:** We keep the signal in a separate evidence file. No connection until we can demonstrate one.

**REY:** Agreed.

**Closing image:** Mara folds the corrected dashboard glossary and places it beside the residents' service request number. The two documents are equally important.

**End card:** EPISODE 16 COMPLETE.

---

## Branch and continuity notes

- Episode 16 never proves that the Green Engine causes unequal service allocation.
- The consortium outcome from Episode 15 affects whether the team has a conditional research channel, but does not change residents' entitlement to public services.
- The community impact log records consent status and anonymity. No private household data is collected.
- The public statement is carefully worded. If delayed or withheld, Episode 17 must acknowledge that the team has not yet made a public claim.
- The utility coordinator is neither a villain nor an unquestioned authority. She is accountable for the records she can provide and candid about limits.
- Kenji remains remote-only. Juno remains remote-only in this episode.
- No player-controlled repair, switching, grid manipulation, or infrastructure operation occurs.

## Production and accessibility notes

- Present dashboard figures with text definitions, units, and reporting dates.
- Support screen-reader labels and scalable text.
- Never communicate data quality through color alone.
- All consent prompts must be explicit and reversible before publication.
- The observation path is accessible and remains within public areas; no dangerous terrain traversal is required.
- The episode's emotional stakes come from service reliability and trust, not disaster spectacle.

## Research notes for production

Before final production, verify the educational explanations of demand, capacity, availability, service restoration metrics, and public utility reporting against authoritative energy-system and public-sector sources. All numerical dashboard values in this episode are fictional examples and must be labelled as such in any production-facing UI.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_17_THE_WITNESS_PROBLEM.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 17: "THE WITNESS PROBLEM"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Tasila Records Office; regional press room; public archive reading room; riverside interview space  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Dr. Imani Sayegh, Nessa Cole, Lila Moreno, Farid Nouri, editor Celia Ward, Kenji Ashford (remote support only), Juno Pike (remote call only)  
**Learning objective:** Evaluate witness testimony, corroboration, source protection, and the difference between a credible account and a verified conclusion.  
**Tone:** Investigative drama, newsroom pressure, ethical choices.  
**Continuity:** Follows Episode 16. The service data mismatch remains unresolved as an allocation question. The team's public statement may be measured, delayed, or withheld.

---

## Dramatic premise

Mara receives a message from a former records contractor who claims that an old set of Green Engine documents was deliberately omitted from a public archive. The source offers a meeting but demands anonymity and asks Mara to publish the allegation immediately. The documents may be important, but their provenance is uncertain. Meanwhile, a local witness says they saw an unfamiliar figure near a service corridor—an account that could be relevant, mistaken, or unrelated.

The episode places Rey between two competing forms of pressure: the demand to publish quickly and the responsibility not to expose a source or misidentify an ordinary person. The team must establish what can be checked before any claim is repeated.

**Player-facing objective:** Help Mara assess the source, document provenance, and witness account; choose a safe verification path; and decide what information can responsibly enter the public record.

## Episode state contract

### Reads
- `CH2_E16_PUBLIC_STATEMENT`: `measured | delayed | withheld`
- `CH2_E16_COMMUNITY_IMPACT_LOG`: `basic | consent_checked | corroborated`
- `CH2_E16_SERVICE_DATA_QUALITY`: `incomplete | mixed_periods | reconciled_public_summary`
- `CH2_E15_EVIDENCE_PACKET`: boolean
- Existing Chapter 1 trust and character flags; preserve all values.

### Writes
- `CH2_E17_SOURCE_STATUS`: `unverified | identity_checked | corroborated_records`
- `CH2_E17_WITNESS_CONSENT`: `anonymous | attributed | declined`
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E17_ARCHIVE_LEAD`: boolean

### Downstream consumers
Episode 18 uses the archive lead only as a documentary logistics trail. No branch proves a conspiracy or identifies the unfamiliar figure as extraterrestrial.

---

## Scene S01 — "The Message"
**Location:** Tasila Records Office  
**Duration:** 4 minutes  
**Objective:** Review the source's initial claim without accepting it as fact.

**Camera and sound:** A quiet office after hours. A printer cycles in the background. Mara reads a message on a separate, offline review screen.

**Dialogue**

**MARA:** Someone contacted the newsroom. They say a records contractor handled an older Green Engine archive and that part of it never entered the public register.

**REY:** Do they name the records?

**MARA:** They describe a folder series and a transfer date. They want anonymity. They also want us to publish tonight.

**ELARA:** A specific description gives us something to check. It doesn't establish that the source had access or that the omission was deliberate.

**REY:** What do they want from us besides publication?

**MARA:** They want the original records returned to them. That's not something we can promise.

**ELARA:** We can verify public catalogue entries and document metadata. We should not accept or circulate private material with no provenance.

**MARA:** Agreed. I won't ask you to identify the source. I need help checking the claim.

**Player interaction:** Inspect the source message and tag:
- Specific, checkable details.
- Claims about motive.
- Requests that could compromise source safety.
- Materials not yet supplied.

**Choice A — Ask for a catalogue reference only.**
- Limits the request to information that can be checked publicly.
- Source status remains unverified.

**Choice B — Ask for a redacted inventory description.**
- Permits a safer description of the alleged documents.
- Adds a verification path, but no original files are accepted.

**Choice C — Decline the meeting until an editor approves a protocol.**
- Slows the investigation.
- Protects the newsroom's process and source safety.

**Transition:** Mara takes the proposed verification steps to her editor, Celia Ward.

---

## Scene S02 — "The Editor's Line"
**Location:** Regional press room  
**Duration:** 5 minutes  
**Objective:** Establish a verification and source-protection plan.

**Dialogue**

**CELIA:** I will not publish an accusation because someone says they have proof. What can we verify independently?

**MARA:** A catalogue series, a transfer date, and possibly a gap between the public index and the retention schedule.

**CELIA:** Good. We can check those without publishing a name. We do not promise anonymity we cannot technically or legally protect, and we do not collect more personal information than needed.

**REY:** Can the source meet in a public place with an editor present?

**CELIA:** Only after the source understands the limits and agrees. No covert recording. No pressure.

**ELARA:** And if the documents are authentic, they may still be incomplete or misinterpreted.

**CELIA:** Then the story says what they establish and what they don't.

**Player interaction:** Assemble a source protocol:
1. Confirm the source's claimed role through an independent, non-invasive record.
2. Request a public catalogue reference or redacted inventory.
3. Avoid collecting unrelated personal data.
4. Keep the source's identity separate from the public evidence packet.
5. Make no promise of absolute confidentiality.

If the player omits the limits of confidentiality, Celia explains that ethical protection requires honest boundaries.

**Transition:** The team checks the public archive index.

---

## Scene S03 — "The Missing Number"
**Location:** Public archive reading room  
**Duration:** 5 minutes  
**Objective:** Compare catalogue entries and retention records.

**Gameplay:** A searchable paper-and-screen catalogue. The player matches a folder series to its transfer record, then compares the public index with the published retention schedule.

**Dialogue**

**ELARA:** This series is listed. The next number is not.

**REY:** Does that prove a folder was removed?

**ELARA:** No. It could be unused, withheld under a lawful restriction, transferred under another reference, or simply misindexed.

**MARA:** The source said the folder existed.

**KENJI (radio):** I compared the public catalogue snapshots you sent. The index changed between two published versions. I can confirm the difference, not the reason.

**REY:** Preserve both versions and the dates. Don't label it a deletion.

**ARCHIVE CLERK:** The retention schedule has a review code for restricted records. I can explain the public process, but I can't open protected material for you.

**MARA:** That's enough to request a formal catalogue clarification.

**Player interaction:** Classify the evidence:
- Public index versions: **documented**.
- Source's claim of direct handling: **attributed**.
- Reason for the catalogue gap: **unknown**.
- Deliberate suppression: **unconfirmed**.

**Transition:** Mara receives permission to speak with the local witness who contacted the newsroom.

---

## Scene S04 — "A Face, Not an Answer"
**Location:** Riverside interview space  
**Duration:** 4–5 minutes  
**Objective:** Record a witness account without identifying a person from uncertain details.

**Dialogue**

**WITNESS:** I saw someone near the service corridor. They weren't wearing the utility uniform. I thought they were watching the gate.

**MARA:** When was this?

**WITNESS:** Late afternoon. I didn't check the time.

**REY:** How far away were you?

**WITNESS:** Across the road. There were vehicles passing.

**ELARA:** Did the person speak to you or touch anything?

**WITNESS:** No. I just saw them standing there.

**MARA:** Would you like your account to be anonymous, attributed, or not used?

**WITNESS:** Anonymous. I don't want people coming to my door.

**REY:** We won't try to identify the person from this description. It is an observation, not proof of what they were doing.

**Player interaction:** Choose the witness record:
- Anonymous, consented summary.
- Attributed account with explicit permission.
- Exclude the account.

A second optional prompt asks whether the witness wants to review the wording. If yes, the player shows a neutral summary for correction.

**Evidence note:** The account is **attributed** to a consenting witness but remains uncorroborated. It must not be used to identify or accuse any individual.

**Transition:** Mara receives a response to the archive clarification request.

---

## Scene S05 — "The Right to Wait"
**Location:** Regional press room  
**Duration:** 4 minutes  
**Objective:** Decide what can responsibly be published.

The archive office confirms that the two public catalogue versions differ and that a formal review is pending. It does not confirm removal, suppression, or the source's role.

**CELIA:** We have a verified catalogue difference. We do not have a verified explanation.

**MARA:** The source wants us to say the records were hidden.

**REY:** We can't say that.

**ELARA:** The witness account doesn't change the archive evidence. Keep the two matters separate.

**MARA:** Then the story is smaller than the source wanted.

**CELIA:** Smaller and defensible. We can publish the catalogue discrepancy, the review request, and the limits. We do not publish the witness description if it risks turning an ordinary person into a suspect.

**Player choice:**

**A. Publish a limited, source-checked report.**
- Reports the public catalogue difference and pending clarification.
- Does not identify the source or repeat the unverified allegation.
- Sets `CH2_E17_PUBLICATION_DECISION = publish_limited`.

**B. Hold publication until the formal review.**
- Protects against premature interpretation.
- Sets decision = `hold_for_verification`.

**C. Decline the allegation and publish no story about it.**
- The newsroom records the reason internally.
- Sets decision = `decline_claim`.

In every path, the source's identity remains outside the public evidence packet. If the player selected an unsafe protocol earlier, Celia corrects it before publication; no branch authorizes doxxing or intimidation.

**Transition:** Kenji sends a final note about the public transfer index.

---

## Scene S06 — "A Route on the Ledger"
**Location:** Tasila Records Office, exterior  
**Duration:** 2–3 minutes  
**Objective:** Close the episode with a traceable logistics lead.

**KENJI (radio):** The public transfer index lists a later shipment to a coastal terminal. The reference is incomplete, but the receiving office is named.

**ELARA:** That gives us a records request, not permission to enter a freight site.

**MARA:** And not proof the shipment contained anything unusual.

**REY:** We follow the paperwork first. If the record is wrong, we correct it.

**MARA:** The public report is ready if we chose to publish. If we held it, the review date is in the newsroom calendar.

**REY:** Either way, we don't turn a missing number into a monster.

**Closing image:** A freight ledger page is placed beside the catalogue comparison. A destination code points toward a coastal transfer corridor. The camera holds on the code, then cuts to black.

**End card:** EPISODE 17 COMPLETE.

---

## Branch and continuity notes

- The source's claim is never automatically validated.
- The archive gap is a documented catalogue discrepancy; the cause remains unknown until later evidence.
- The witness account is not a basis for identifying or pursuing a person.
- Mara retains editorial independence. Rey advises but does not control publication.
- If Episode 16's public statement was delayed or withheld, Mara notes that the newsroom has not yet reported on the service-data issue.
- The Episode 18 lead is a public logistics reference. It is not authorization to access private freight areas.
- Kenji remains remote-only. Juno remains remote-only.
- No hacking, covert recording, unlawful entry, or source intimidation occurs.

## Production and accessibility notes

- Source-protocol choices use plain-language explanations and do not rely on hidden legal jargon.
- Catalogue comparison supports keyboard, controller, and touch input.
- The witness scene avoids face-recognition mechanics or suspect selection.
- Anonymity status is visibly attached to every testimony record.
- This is a narrative design document, not an implemented or playable feature.

## Research notes for production

Verify newsroom source-protection practices, public archive catalogue processes, and evidence provenance using authoritative journalism and archival guidance. The fictional source protocol must not be presented as legal advice.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_18_COASTAL_TRANSFER.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 18: "COASTAL TRANSFER"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 25–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Regional passenger terminal; public freight records office; coastal transit town; authorized terminal visitor center  
**Cast:** Rey Calder, Mara Voss, Elara Quinn, Juno Pike, Nessa Cole (remote records contact), terminal liaison Omar Reyes, freight clerk Talia Chen, Kenji Ashford (remote support only)  
**Learning objective:** Understand chain of custody, freight manifests, transfer records, and the limits of inferring cargo contents from logistics metadata.  
**Tone:** Road mystery, procedural investigation, coastal atmosphere.  
**Continuity:** Follows Episode 17. The public transfer index points toward a coastal terminal. The team has no authority to enter restricted freight areas or interfere with cargo operations.

---

## Dramatic premise

A public transfer record connects the older Green Engine archive to a coastal terminal used by several regional service contractors. The record does not reveal the cargo's contents, and the terminal handles ordinary equipment as well as research materials. Rey, Mara, Elara, and Juno travel to the coastal transit town to request a lawful explanation of the transfer chain.

At the terminal, the team discovers that the same contractor code appears on several unrelated shipments. One record is incomplete, but the missing information may be a routine clerical issue. The episode turns on whether the team can resist treating a logistics pattern as proof of a secret operation.

**Player-facing objective:** Follow the public transfer references, obtain authorized explanations, document what the freight records do and do not establish, and identify a legitimate next contact in Vespera Bay.

## Episode state contract

### Reads
- `CH2_E17_ARCHIVE_LEAD`: boolean
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- `CH2_E17_SOURCE_SAFETY`: `protected | at_risk`
- `CH2_E15_RECOVERY_RESPONSE`: existing value
- Existing Chapter 1 continuity flags; preserve all values.

### Writes
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_TERMINAL_ACCESS`: `visitor_center_only | records_office_authorized`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_CARGO_CONTENTS`: `unknown`

### Downstream consumers
Episode 19 introduces Juno's local repair contacts and a harbor dispute. The transfer chain may provide a lead to a Vespera Bay service contractor, but never establishes that a particular shipment contained alien technology.

---

## Scene S01 — "The Passenger Route"
**Location:** Regional passenger terminal  
**Duration:** 3–4 minutes  
**Objective:** Establish travel continuity and review the public transfer reference.

**Camera and sound:** Morning departures board, rolling luggage, distant gulls from the coast. The team travels as passengers. No unexplained jump from the inland region to the coast.

**Dialogue**

**MARA:** The transfer index names a coastal receiving office. It doesn't name the cargo.

**ELARA:** And the contractor code appears in several public records. That's not unusual by itself.

**JUNO:** I know the terminal district. A lot of repair suppliers use that route. If we're going there, I can help identify which public office handles service contractors.

**REY:** You know the area. You don't have to join this investigation if it puts your work at risk.

**JUNO:** I'm choosing to come. But I'm not opening doors or calling in favors that could cost someone their job.

**MARA:** Fair. We ask questions in the open.

**KENJI (radio):** I have the public references organized. I'll remain on remote support and keep the record index. If you send me a document, include where it came from.

**Player interaction:** Select the correct travel document and destination office from the public transfer index. This is a navigation task, not a timed chase.

**Transition:** The team arrives in the coastal transit town.

---

## Scene S02 — "The Code on the Crate"
**Location:** Public freight records office  
**Duration:** 5 minutes  
**Objective:** Ask for an explanation of the contractor and transfer codes.

**Dialogue**

**TALIA:** That contractor code is used by the regional maintenance consortium. They move pumps, filters, replacement parts, archive boxes, and ordinary office supplies.

**REY:** Can you confirm what was on this transfer?

**TALIA:** Not from the public index. The record has a receiving reference, but the itemized manifest isn't public. I can explain the status field.

**ELARA:** What does "received pending reconciliation" mean?

**TALIA:** The receiving office acknowledged the transfer, but the two offices hadn't matched their copies when this snapshot was generated.

**MARA:** So it doesn't mean missing cargo.

**TALIA:** Correct. It means the paperwork wasn't reconciled at that point.

**JUNO:** I recognize the contractor's service label. They handle a lot of legitimate repair work around the coast.

**REY:** Does that tell us what this shipment carried?

**JUNO:** No. It tells us who moved it, not what was inside.

**Player interaction:** Match four logistics terms to their meanings:
- Sender.
- Carrier.
- Receiving office.
- Reconciliation status.

The player must reject the inference "contractor code = cargo identity."

**Evidence classification:**
- Contractor code use: **documented**.
- Receiving-office acknowledgement: **documented**.
- Exact cargo contents: **unknown**.
- Connection to the Green Engine's origin: **unproven**.

**Transition:** Talia directs the team to the authorized visitor center for a public explanation of terminal procedures.

---

## Scene S03 — "Beyond the Line"
**Location:** Authorized terminal visitor center  
**Duration:** 4 minutes  
**Objective:** Understand the public boundary between visitor access and restricted freight operations.

**Environment:** Large windows overlook distant loading areas. The team remains inside the visitor center. Staff conduct all operations.

**Dialogue**

**OMAR:** Visitors can view the public information boards and request records through the office. The loading area is restricted to authorized personnel.

**REY:** We don't need to enter it. We need to know which public record can answer the transfer question.

**OMAR:** The receiving office can confirm whether the reference was reconciled. It cannot disclose another client's private manifest.

**MARA:** Can the client authorize a release?

**OMAR:** Yes, through the formal process. If the records relate to a public contract, some fields may already be available in the procurement register.

**ELARA:** Then we'll follow that route.

**JUNO:** People around here sometimes see a sealed container and invent a story about it. Most of the time it's a pump or spare parts.

**REY:** And sometimes a record is worth following. We just don't get to fill in what it doesn't say.

**Player interaction:** Inspect a visitor map and identify:
- Public viewing zone.
- Records request desk.
- Restricted loading boundary.
- Emergency information point.

No entry into restricted zones is possible or required.

**Transition:** Omar provides the public procurement reference for the contractor's service framework.

---

## Scene S04 — "The Ordinary Explanation"
**Location:** Coastal transit town, public procurement kiosk  
**Duration:** 5 minutes  
**Objective:** Compare the transfer reference with the public contract record.

**Dialogue**

**ELARA:** The contractor's public contract covers routine maintenance deliveries across several districts.

**MARA:** That explains why the code appears in unrelated shipments.

**JUNO:** It also means the company has a legitimate reason to be in Vespera Bay. They service a number of harbor businesses.

**REY:** Do we have a named contact?

**JUNO:** I know a repair supervisor who handles public service requests. I can ask whether they're willing to speak. I won't share private work orders without permission.

**MARA:** That's a clean lead.

**KENJI (radio):** The public contract and transfer index are consistent on the contractor identity. The itemized contents remain unavailable.

**ELARA:** We can close the cargo question as unknown. We shouldn't keep it alive just because it sounds mysterious.

**Player interaction:** Assemble a chain-of-custody timeline using:
1. Public transfer index snapshot.
2. Receiving office status.
3. Public contractor framework.
4. Date of the team's records request.

The timeline should show what is known at each stage and where the record stops.

**Choice A — Request a formal reconciliation confirmation.**
- Strongest documentation.
- May take additional time.

**Choice B — Ask the public contract office for the named service contact.**
- Opens a practical Vespera Bay lead.
- Does not resolve cargo contents.

**Choice C — Close the freight inquiry and move on.**
- Avoids over-investigation.
- The team reaches Vespera Bay through the repair contact only if Juno volunteers one.

**Transition:** The team prepares to leave for Vespera Bay.

---

## Scene S05 — "A Local Introduction"
**Location:** Coastal town café near the passenger terminal  
**Duration:** 4 minutes  
**Objective:** Decide how Juno will introduce the team to his Vespera Bay contact.

**Dialogue**

**JUNO:** I can message a repair supervisor in Vespera Bay. Their name is Sera Holt. They manage public maintenance requests near the harbor.

**REY:** What should they know about why we're asking?

**JUNO:** That we're tracing a public service contract. Not that we're chasing a theory about alien cargo.

**MARA:** Agreed. We don't need to put an unverified claim in someone's inbox.

**ELARA:** Ask whether Sera is willing to meet. Don't send their work records or personal details.

**Player choice:**

**A. Request a short public meeting about the service contract.**
- `CH2_E18_VESPERA_LEAD = service_contract`.
- Juno trust increases if the player respects his boundaries.

**B. Ask only for a public repair contact.**
- `CH2_E18_VESPERA_LEAD = repair_contact`.
- A slower but lower-pressure introduction.

**C. Do not use Juno's contact.**
- `CH2_E18_VESPERA_LEAD = no_lead`.
- Juno's trust remains unchanged; he is not punished for declining.

**JUNO (if A or B):** I'll send the message. If Sera says no, that's the end of it.

**REY:** Understood.

**Transition:** A reply arrives before the team boards the passenger service.

---

## Scene S06 — "The City Ahead"
**Location:** Coastal passenger terminal, departure platform  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up the Vespera Bay arrival.

**Dialogue**

**MARA:** The records don't give us a hidden cargo. They give us a contractor with a legitimate service framework.

**ELARA:** Which is still useful. It shows how the infrastructure network touches ordinary businesses.

**REY:** That's where we go next. Not after a container. After the people who keep the city working.

**JUNO:** Vespera Bay is full of people who fix things no one notices until they stop working.

**KENJI (radio):** I'll keep the public record trail ready. Send me the receiving-office response when it arrives.

**REY:** We will. Stay remote, keep the sources labelled, and don't chase anything outside the documents.

**KENJI:** Copy.

The passenger service pulls away. On the route display, the destination changes to VESPERA BAY. The score introduces a new coastal motif, distinct from the earlier inland themes.

**Final message on Juno's phone:** "Sera: I can meet you tomorrow at the public repair desk. Bring the contract reference, not private work orders."

**End card:** EPISODE 18 COMPLETE.

---

## Branch and continuity notes

- The episode establishes a lawful documentary route to Vespera Bay.
- The exact cargo contents remain unknown in every branch.
- The contractor's presence is not evidence of a conspiracy or extraterrestrial involvement.
- Juno's contact is introduced through consent and professional boundaries. If the player declines, Episode 19 uses a public harbor service notice to establish the next lead.
- The source from Episode 17 is not contacted or exposed.
- Kenji remains remote-only.
- No restricted freight area is entered, no cargo is touched, and no terminal operation is interrupted.

## Production and accessibility notes

- The logistics timeline uses clear labels and supports touch, controller, and keyboard input.
- Terminal signage must be readable at mobile scale.
- The visitor-center scene uses windows and distant activity for atmosphere; the player never controls or interferes with freight equipment.
- No time pressure is applied to records interpretation.
- This document is a narrative design script, not evidence of implementation.

## Research notes for production

Verify the educational treatment of bills of lading, manifests, receiving acknowledgements, chain of custody, and public procurement records with authoritative logistics and public-records sources. Fictional contractor codes and shipment references must not resemble active real shipment identifiers.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_19_A_FACE_IN_THE_CROWD.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 19: "A FACE IN THE CROWD"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; public repair desk; Juno's workshop; harbor market promenade; municipal service records kiosk  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Sera Holt, dockworker Mateo Ruiz, harbor coordinator Niko Bell, Kenji Ashford (remote support only), Vael (brief distant appearance; no direct conversation)  
**Learning objective:** Understand how maintenance records, firsthand observations, and independent corroboration differ; identify how a city's infrastructure depends on ordinary workers and public accountability.  
**Tone:** Coastal urban mystery, character-led introduction, quiet unease.  
**Continuity:** The team arrives in Vespera Bay following the public contractor records in Episode 18. Juno's contact path depends on the player's choice, but the episode's central harbor investigation remains available.

---

## Dramatic premise

The team reaches Vespera Bay and meets Sera Holt, a public repair supervisor who explains that the harbor's service network is maintained through a patchwork of municipal crews and independent contractors. A dispute over a delayed repair request reveals that several maintenance records use the same contractor reference, but do not describe the same work.

Juno is introduced on his own terms: he is a skilled mechanic with a reputation to protect and a life beyond the investigation. While Rey and Mara follow the public records, a dockworker reports seeing an unfamiliar person near an inactive service lane. A distant figure appears briefly in the crowd, but the team cannot establish who it is or why it is there.

**Player-facing objective:** Meet the harbor repair contacts, reconcile a public maintenance record, earn Juno's trust through respectful collaboration, and decide whether the distant sighting merits a carefully limited follow-up.

## Episode state contract

### Reads
- `CH2_E18_TRANSFER_RECORD_STATUS`: `partial | corroborated_public_chain | unresolved`
- `CH2_E18_VESPERA_LEAD`: `service_contract | repair_contact | no_lead`
- `CH2_E18_JUNO_TRUST`: integer 0–3
- `CH2_E17_PUBLICATION_DECISION`: `publish_limited | hold_for_verification | decline_claim`
- Chapter 1 trust and character flags; preserve all existing values.

### Writes
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E19_HARBOR_RECORD_STATUS`: `incomplete | reconciled | disputed`
- `CH2_E19_WITNESS_ACCOUNT`: `not_taken | anonymous_unverified | corroborated_limited`
- `CH2_E19_DISTANT_FIGURE`: `unidentified`
- `CH2_E19_VAEL_TRACE`: boolean

### Downstream consumers
Episode 20 uses the harbor records and Juno's trust level to establish a credible route to a restricted civic site. The distant figure remains unidentified until the private meeting with Vael, and even then the story does not claim that every prior sighting was the same individual.

---

## Scene S01 — "The Repair Desk"
**Location:** Vespera Bay Harbor, public repair desk  
**Duration:** 4 minutes  
**Objective:** Meet Sera Holt and establish the local maintenance context.

**Camera and sound:** The city opens in layers: gulls, cargo cranes in the distance, ferry announcements, bicycle bells, and workshop tools. A wide harbor view gives way to a busy public repair desk. The player remains in public areas.

**Dialogue**

**SERA:** Juno. You said you'd bring someone asking about the service contract.

**JUNO:** Rey Calder. This is Mara Voss and Elara Quinn. They're following a public records trail. No one is asking you to share private work orders.

**SERA:** Good. I don't share those. The public contract covers a lot of routine work: lighting, drainage checks, power cabinets, and service access.

**REY:** We found the same contractor code on several transfer records.

**SERA:** That's normal. One contractor can handle different jobs. The code tells you who is responsible for the contract, not what every delivery contains.

**MARA:** Are the repair requests public?

**SERA:** Some summary fields are. Personal details and security-sensitive site information aren't. I can show you the public register.

**ELARA:** We only need to compare the published status with the public service schedule.

**JUNO:** And we need to keep this from turning into a rumor about every sealed container in the harbor.

**REY:** Agreed.

**Branch dialogue:**
- If `CH2_E18_VESPERA_LEAD = service_contract`, Sera has the meeting reference ready.
- If `repair_contact`, Sera confirms the introduction through Juno.
- If `no_lead`, Rey and Mara approach through the public desk queue; Sera agrees to help because the request is public and properly scoped.

**Transition:** Sera directs the team to a public maintenance noticeboard.

---

## Scene S02 — "The Work Behind the Map"
**Location:** Harbor public maintenance noticeboard  
**Duration:** 4–5 minutes  
**Objective:** Match repair requests to their published status.

**Dialogue**

**SERA:** These are district-level summaries. The same work order can appear in the contractor report and the municipal service report because they describe different steps.

**MARA:** One says "assigned." The other says "awaiting inspection."

**ELARA:** Assignment is not completion. Inspection is not the same as repair.

**REY:** Can we follow one example from request to closure?

**SERA:** A public lighting request is fine. We won't open the detailed record for a private business.

**Player interaction:** Arrange the public repair stages:
1. Request received.
2. Work assigned.
3. Work completed by authorized crew.
4. Inspection recorded.
5. Public status updated.

The player compares two summaries and identifies the difference between "assigned" and "verified complete."

**JUNO:** That's why people think the system is lying. They see "assigned" and assume someone has fixed it.

**SERA:** Sometimes the status language is too technical. That's something we can improve.

**MARA:** Can we quote that?

**SERA:** You can quote the public process. Ask me before using my name.

**Evidence classification:** The status mismatch is **documented**. Deliberate falsification is **not established**.

**Transition:** A repair dispute draws the group toward Juno's workshop.

---

## Scene S03 — "Juno's Terms"
**Location:** Juno's workshop  
**Duration:** 5 minutes  
**Objective:** Establish Juno's agency, expertise, and boundaries.

**Environment:** A working neighborhood workshop: organized tools, customer tags, old harbor maps, and a half-restored service cart. No active dangerous machinery is operated during gameplay.

**Dialogue**

**JUNO:** Before you ask, I don't have a secret map of the harbor. I have years of repair tickets and a memory for which promises were kept.

**REY:** That's more useful than a secret map.

**JUNO:** Maybe. But I won't let this investigation turn my customers into suspects.

**MARA:** We can keep your customer records out of the story.

**JUNO:** And I choose which public details I share. My workshop is not your evidence locker.

**ELARA:** Understood. We can work from the public repair summaries and your general knowledge of the district.

**JUNO:** There's a service lane near the old ferry offices that appears on three public maintenance maps. The maps disagree about who maintains it. That could be a simple contract boundary problem.

**REY:** Or a records issue worth checking.

**JUNO:** Exactly. Not a conspiracy. A question.

**Player interaction:** Review a simplified public harbor map. The player identifies overlapping maintenance zones and marks the disputed service lane. No private customer data appears.

**Choice A — Ask Juno to lead the public-record review.**
- Respects his local expertise.
- Juno trust +1.

**Choice B — Ask Sera to clarify the contract boundary first.**
- Keeps the inquiry procedural.
- Juno trust unchanged; Sera cooperation improves.

**Choice C — Push Juno to share his customer notes.**
- Juno refuses.
- Trust -1, and she states the boundary clearly.
- The scene continues using public documents.

**JUNO:** If you want my help, treat my work and my customers with respect. That's not negotiable.

**Transition:** The team returns to the harbor promenade to meet a dockworker who requested to speak with Mara.

---

## Scene S04 — "Someone by the Lane"
**Location:** Harbor market promenade  
**Duration:** 4 minutes  
**Objective:** Record a limited observation without identifying a stranger.

**Dialogue**

**MATEO:** I saw someone near the inactive service lane. They weren't with the repair crew. I thought they were waiting for someone.

**MARA:** Did you speak to them?

**MATEO:** No. They were too far away. People were moving around. I can't tell you what they looked like beyond a coat and a bag.

**REY:** Do you know when it happened?

**MATEO:** Near the end of my shift. I didn't check the clock.

**ELARA:** Then we should record the uncertainty. We can't identify someone from that.

**MARA:** Would you like your account anonymous?

**MATEO:** Yes. I don't want trouble at work.

**JUNO:** The service lane is public from this side. We can look at the public map. We don't need to follow anyone.

**Player interaction:** Choose the witness record:
- Anonymous, consented account.
- Decline to record.
- Ask for a follow-up through a public contact channel.

The player then reviews a public map showing the service lane's status. A distant person crosses the far side of the promenade for a moment, partially obscured by ordinary foot traffic. No face, identifying marker, or suspicious behavior is shown.

**MARA:** Did you see that?

**REY:** I saw someone cross the promenade. That's all.

**ELARA:** Don't connect that person to Mateo's account.

**JUNO:** There are hundreds of people in this harbor.

**Transition:** The team requests the public status of the inactive service lane.

---

## Scene S05 — "A Light That Should Be Off"
**Location:** Municipal service records kiosk and public promenade  
**Duration:** 4 minutes  
**Objective:** Check the public status of the service lane.

**Dialogue**

**SERA (phone):** The lane is listed as inactive pending a routine inspection. The public lighting schedule should show the status.

**ELARA:** It shows one maintenance light marked active.

**REY:** Is that unusual?

**SERA:** Not necessarily. Some safety lighting remains active while a lane is closed. The map legend explains that, but the summary doesn't.

**JUNO:** That's another language problem. "Inactive lane" doesn't mean every light is off.

**MARA:** Could the active light explain the witness seeing someone?

**ELARA:** It doesn't explain the person. It explains why the lane isn't completely dark.

**Player interaction:** Compare the lane status with the lighting legend. Select the only defensible conclusion:
- "The lane is closed to routine access; safety lighting may remain active."
Incorrect options imply that the light proves an unauthorized presence; those are rejected with a short explanation.

**Choice — Follow-up path:**
- Request a public clarification from Sera.
- Preserve the discrepancy as a note for later.
- Close the matter as adequately explained.

The player cannot pursue or identify the distant figure.

**Transition:** Juno receives a message from an unknown sender using a short, prearranged phrase. He asks Rey to wait before opening it.

---

## Scene S06 — "The Harbor Keeps Its Own Secrets"
**Location:** Juno's workshop, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and establish the private meeting route.

**Dialogue**

**JUNO:** That message came through a contact I trust. They say there's a person who wants to speak with Rey. No public meeting, no crowd.

**MARA:** Who is it?

**JUNO:** They didn't give a name. They asked whether Rey is still following the signal records.

**ELARA:** We should not go anywhere without knowing the basic conditions and who is arranging it.

**REY:** Ask for a public meeting point and a clear confirmation. No pressure, no surprise visit.

**JUNO:** Already sent. The reply says a municipal service room after hours, with a local custodian present. The site is restricted during normal operations, but the meeting can be authorized.

**MARA:** Is this connected to the figure at the lane?

**REY:** We don't know. We won't pretend we do.

A final message appears: "Tomorrow. Bring the signal record. Come prepared to listen."

**JUNO:** Whatever this is, it's not a repair call.

**Closing image:** The harbor lights come on in a measured sequence. One distant light holds a fraction longer than the others. Cut to black.

**End card:** EPISODE 19 COMPLETE.

---

## Branch and continuity notes

- Juno is an independent character with boundaries, work, and agency. He is not a disposable quest-giver.
- The public repair discrepancy is a records and communication issue unless later evidence establishes more.
- Mateo's account remains anonymous and unverified. It is not linked to Vael.
- The distant figure is unidentified in every branch.
- The Episode 20 meeting is authorized by a local custodian; no break-in or forced access occurs.
- If Juno trust is low, he provides only the public meeting confirmation and does not personally accompany Rey.
- Kenji remains remote-only.

## Production and accessibility notes

- Harbor map overlays must label contract zones and safety-light symbols with text, not color alone.
- The workshop contains no player-operated machinery.
- Witness choices must explain anonymity and consent in plain language.
- The distant figure is an atmospheric beat, not a target or tracking objective.
- This script describes intended narrative content, not implemented systems.

## Research notes for production

Verify public maintenance status terminology and contractor reporting concepts against authoritative municipal procurement and infrastructure-maintenance sources. Keep all Vespera Bay organizations and records fictional.


---


<!-- docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/EPISODE_20_SIGNAL_BENEATH_THE_CITY.md -->

# SIGNAL BENEATH
## CHAPTER 2: THE GREEN ENGINE
## EPISODE 20: "SIGNAL BENEATH THE CITY"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 28–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; authorized municipal service entrance; underground civic archive chamber; exterior harbor overlook  
**Cast:** Rey Calder, Vael, Juno Pike (availability depends on Episode 19 trust), Mara Voss, Elara Quinn, Kenji Ashford (remote support only), local site custodian, one municipal liaison  
**Learning objective:** Distinguish observation from inference, understand signal correlation and uncertainty, and recognize that first contact with one visitor does not establish the beliefs or intentions of every non-human civilization.  
**Tone:** Quiet first-contact drama, controlled tension, emotional restraint.  
**Continuity:** Concludes Chapter 2. The team has followed the public record trail to Vespera Bay. Rey meets Vael privately for the first time. The public still has no conclusive proof of extraterrestrial life.

---

## Dramatic premise

The meeting arranged at the end of Episode 19 takes place in an authorized municipal service chamber beneath an old civic building. Rey arrives with the signal records and a small, agreed support circle. The chamber's custodian confirms that the meeting is permitted and that the site will remain under local control.

Vael appears—not as a conqueror, a rescuer, or a representative of all visitors, but as an envoy with strict limits on what can be disclosed. Vael confirms that the recurring infrastructure pattern is not solely human-made. The confirmation changes the meaning of the investigation, but it does not explain who built every component, why the network exists, or how many civilizations are involved.

The episode ends Chapter 2 with a private truth and a public uncertainty. Rey must decide what to tell the team, what to preserve, and what not to claim.

**Player-facing objective:** Attend the authorized meeting, compare Vael's statements with existing records, establish the limits of the first contact, and choose how the team records and shares the encounter.

## Episode state contract

### Reads
- `CH2_E19_JUNO_TRUST`: integer 0–3
- `CH2_E19_HARBOR_RECORD_STATUS`: `incomplete | reconciled | disputed`
- `CH2_E19_WITNESS_ACCOUNT`: `not_taken | anonymous_unverified | corroborated_limited`
- `CH2_E19_DISTANT_FIGURE`: `unidentified`
- `CH2_E15_RECOVERY_RESPONSE`: existing value
- `CH2_E17_PUBLICATION_DECISION`: existing value
- All Chapter 1 state values; preserve without reset.

### Writes
- `CH2_E20_VAEL_MET`: boolean
- `CH2_E20_FIRST_CONTACT_RECORD`: `private_observed | private_observed_with_witness`
- `CH2_E20_SIGNAL_ORIGIN_STATUS`: `nonhuman_confirmation_attributed`
- `CH2_E20_PUBLIC_DISCLOSURE`: `none | limited_team_only | prepare_review`
- `CH2_E20_VAEL_TRUST`: integer 0–3
- `CH2_E20_CHAPTER2_COMPLETE`: boolean

### Downstream consumers
Episode 21 begins with a private team debrief. The public disclosure state controls what Rey may responsibly say. Vael's statements remain attributed until independently corroborated. The existence of other visitor communities is introduced as a possibility, not a fully revealed faction structure.

---

## Scene S01 — "Permission to Enter"
**Location:** Vespera Bay Harbor, municipal service entrance  
**Duration:** 4 minutes  
**Objective:** Confirm the meeting's authorization and conditions.

**Camera and sound:** Evening harbor ambience fades as Rey approaches a civic building used for service records. The entrance is ordinary, maintained, and staffed. There is no secret military checkpoint.

**Dialogue**

**CUSTODIAN:** The municipal liaison authorized use of the archive chamber for a private meeting. The room remains under city custody. You may leave at any time.

**REY:** Who else has access?

**CUSTODIAN:** The liaison and I are responsible for the room. No one else is scheduled.

**MARA:** I was told this is a private meeting. I can remain outside if that's the condition.

**ELARA:** We should agree what gets recorded before anyone arrives.

**JUNO (if trust is 2 or higher):** I'll stay near the entrance. If you need me, call. I won't enter unless invited.

**JUNO (if trust is lower):** I'll wait at the public harbor desk. You have the meeting reference and the custodian's contact.

**REY:** No covert recording. We write down what is said and label it as a statement from the person who says it.

**CUSTODIAN:** That is acceptable. The city will retain its own access log, but no private meeting transcript will be released without the agreed process.

**Player interaction:** Review three meeting conditions:
- The site is authorized and remains under municipal custody.
- Rey can leave at any time.
- Notes are attributed and not secretly recorded.

The player confirms the conditions. There is no combat or stealth sequence.

**Transition:** The custodian unlocks the archive chamber.

---

## Scene S02 — "The Room Below"
**Location:** Underground civic archive chamber  
**Duration:** 4 minutes  
**Objective:** Establish the meeting's boundaries.

**Environment:** A quiet stone-and-concrete room beneath the civic building. A narrow table, old civic maps, a modern public-service display, and a sealed wall panel. The room is not a laboratory or alien control center.

Rey places the signal records on the table. A low tonal sound emerges, not from a device the player controls but from the room's acoustic environment.

**REY:** I was told someone here could explain the pattern.

**VAEL (off-screen):** I can explain part of it.

Vael steps into view. The design is clearly non-human but restrained and dignified. No grotesque or frightening imagery.

**REY:** Are you Vael?

**VAEL:** That is the name I use with your people.

**REY:** Who arranged this meeting?

**VAEL:** Someone who believes a conversation is safer than another unexplained signal.

**REY:** Are you in danger?

**VAEL:** Not in the way you mean. But this meeting has consequences for both of us.

**ELARA (through the open doorway, if invited):** Before we continue, can we establish what you are willing to let us verify?

**VAEL:** You may compare my statements with the records you already hold. You may not treat my presence as proof of every story told about visitors.

**REY:** Then let's start with the signal.

**VAEL:** Agreed.

**Transition:** Vael asks Rey to arrange the records by date.

---

## Scene S03 — "A Pattern Is Not a Story"
**Location:** Archive chamber, central table  
**Duration:** 5 minutes  
**Objective:** Compare the human records with Vael's limited explanation.

**Gameplay:** The player arranges four record cards:
1. The earlier Tasila infrastructure observation carried from Chapter 1.
2. The Ucayali 62 Hz pattern.
3. The Lima independent record comparison.
4. The Vespera Bay harbor record.

The interface displays overlap and gaps without implying that matching values prove a single source.

**Dialogue**

**REY:** The pattern appears in different systems, separated by distance and time.

**VAEL:** Some of those systems were built by your people. Some were adapted after contact. Some were observed by people who did not understand what they were seeing.

**ELARA:** Which ones were adapted?

**VAEL:** I will not identify every site. Some communities did not consent to disclosure. Some records are incomplete. Some of your interpretations are wrong.

**REY:** Is the signal yours?

**VAEL:** The pattern you are following is not solely human-made.

**REY:** That's not the same as saying your people built every part.

**VAEL:** Correct.

**ELARA:** Can you demonstrate a property that is independently measurable without changing the room or any equipment?

**VAEL:** I can explain a comparison your records already contain. Your own archive shows a repeated interval that does not match the documented maintenance schedule.

**ELARA:** That may support an anomaly. It does not identify a source.

**VAEL:** I agree.

**REY:** Why tell me now?

**VAEL:** Because your investigation has reached a point where silence would make your next decision less informed. But I will not ask you to trust me without limits.

**Player interaction:** Select the strongest defensible summary:
- "Vael says the pattern is not solely human-made."
- "The entire Green Engine was built by Vael's civilization."
- "Every unexplained event in the campaign was caused by visitors."

Only the first is accepted. The others are rejected as unsupported overreach.

**Evidence classification:**
- Rey's observation of Vael: **directly observed by Rey**.
- Vael's explanation: **attributed statement**.
- Independent confirmation of non-human origin: **not yet established**.
- Full network authorship and purpose: **unknown**.

**Transition:** Vael offers to answer questions about contact, not technology.

---

## Scene S04 — "Not All of Us"
**Location:** Archive chamber, side alcove  
**Duration:** 5 minutes  
**Objective:** Establish that Vael does not speak for all visitor communities.

**Dialogue**

**REY:** Are there others like you?

**VAEL:** There are others who share some of my history. There are also those who do not.

**REY:** Are they all trying to contact us?

**VAEL:** No.

**ELARA:** Do they share your objectives?

**VAEL:** No. Some favor exchange. Some avoid contact. Some believe secrecy is protection. Some believe it is control. Others have no interest in your political arguments.

**REY:** Can you speak for them?

**VAEL:** No. I can speak for the people who authorized me to speak. Even that authority has limits.

**REY:** Then what do you want from us?

**VAEL:** A chance to establish a channel that does not turn knowledge into ownership. I want your people to ask questions in public institutions, with safeguards. I do not want one government, one company, or one visitor group to claim the right to decide for everyone.

**ELARA:** That sounds reasonable. It is still a statement of intent, not proof of future conduct.

**VAEL:** You are right to say so.

**MARA (from the doorway, if present):** If this becomes public, people will ask why you chose Rey.

**VAEL:** I did not choose him because he is powerful. I chose him because he kept records when certainty would have been easier.

**REY:** That's a low bar.

**VAEL:** It is rarer than you think.

**Player choice — How does Rey respond?**

**A. Ask for a verifiable follow-up.**
- Rey requests a second meeting through a neutral civilian channel.
- Vael trust +1.

**B. Ask for a list of every visitor group.**
- Vael refuses to disclose identities without consent.
- Trust unchanged; the refusal is explained.

**C. Demand a full explanation immediately.**
- Vael pauses the meeting and restates the limits.
- Trust -1, but the conversation continues after Rey acknowledges the boundary.

**VAEL:** If we continue, we do so with limits both sides can understand.

**Transition:** The custodian confirms that the meeting window is nearly over.

---

## Scene S05 — "What the Team Can Know"
**Location:** Archive chamber, exit corridor  
**Duration:** 4 minutes  
**Objective:** Decide what to tell the team and how to preserve the encounter.

**Dialogue**

**MARA:** I heard the voice. I did not see the meeting. I won't write as if I did.

**ELARA:** I saw enough to confirm that you met a person whose appearance is not consistent with any ordinary human identification. But I cannot independently verify Vael's account of the signal's origin.

**REY:** That's the line we keep.

**JUNO (if present):** Do you trust Vael?

**REY:** I trust that the conversation happened. I don't yet know how far the promises go.

**KENJI (radio):** I can preserve the record index and the dates. I can't authenticate what happened in that room from here.

**REY:** Right. Keep the files separate. No public claim from an incomplete record.

**VAEL:** One more thing. Do not assume the next voice you hear will agree with me.

**REY:** Is that a warning?

**VAEL:** It is a courtesy.

**Player choice — Select the disclosure state:**

**A. Keep the meeting within the core team.**
- Sets `CH2_E20_PUBLIC_DISCLOSURE = limited_team_only`.
- Protects the private contact while allowing internal continuity.

**B. Prepare a review protocol for future independent observers.**
- Sets disclosure = `prepare_review`.
- Establishes a path toward corroboration without publicizing the encounter.

**C. Make no record beyond Rey's private notes.**
- Sets disclosure = `none`.
- Preserves the most restrictive confidentiality, but makes continuity harder.

All branches set `CH2_E20_VAEL_MET = true` and `CH2_E20_SIGNAL_ORIGIN_STATUS = nonhuman_confirmation_attributed`.

**Transition:** Rey leaves the chamber.

---

## Scene S06 — "Beneath the City"
**Location:** Vespera Bay Harbor overlook, pre-dawn  
**Duration:** 3 minutes  
**Objective:** Close Chapter 2 and establish the next chapter's central question.

**Camera:** Rey stands above the harbor. The city wakes in the distance. No alien craft appears. The scene is intimate and quiet.

**Dialogue**

**MARA:** So the signal isn't just a maintenance fault.

**REY:** Vael says it isn't solely human-made.

**ELARA:** That's a statement we can investigate. It's not the end of the investigation.

**JUNO:** And what happens now?

**REY:** We decide what can be shared, who gets to ask questions, and who gets left out if we get it wrong.

**KENJI (radio):** I have the Chapter 2 record set indexed. The gaps are still there, but at least we know which ones are real.

**MARA:** The city doesn't know what happened beneath it.

**REY:** Not yet.

A faint signal tone passes through the harbor ambience. It is not identical to the earlier 62 Hz pattern. Elara notices the difference but does not identify its source.

**ELARA:** That isn't the same interval.

**REY:** Record it. Don't name it.

**Final title card:**  
**CHAPTER 2 COMPLETE — THE GREEN ENGINE**  
**NEXT: CHAPTER 3 — STREET DIPLOMACY**

**End card:** EPISODE 20 COMPLETE.

---

## Chapter 2 ending state

By the end of Episode 20:
- Rey has met Vael privately.
- The meeting was authorized and remains under municipal custody.
- Vael states that the Green Engine pattern is not solely human-made.
- The statement is attributed; independent confirmation remains pending.
- Vael explicitly does not represent all visitor civilizations.
- The team has a documented path into Vespera Bay's public infrastructure and civic records.
- The public has not received conclusive proof of extraterrestrial life.
- The next chapter concerns disclosure, consent, civic accountability, and competing accounts of contact.

## Branch and continuity notes

- All Episode 19 outcomes remain intact. The distant figure is not retroactively identified as Vael.
- If Juno trust is high, she waits near the entrance or is invited into the meeting's opening conditions; she does not take over the conversation.
- If Juno trust is low, she remains at the public harbor desk and receives only the agreed debrief.
- Mara does not claim to have witnessed the meeting if she was outside.
- Elara distinguishes direct observation from Vael's attributed claims.
- Kenji remains remote-only and does not enter the chamber.
- Chapter 1 and Chapter 2 state values are preserved. No prior branch is reset.
- No public disclosure proves the origin of the Green Engine.

## Production and accessibility notes

- Vael's design should communicate personhood and diplomatic restraint, not menace or spectacle.
- The first-contact scene relies on dialogue, performance, sound, and subtle environmental staging rather than a combat set piece.
- All signal comparisons display uncertainty and provenance in text.
- The player can pause dialogue and review the evidence cards.
- No flashing effects or audio-only clues are required to understand the scene.
- This is a full narrative design script, not evidence of an implemented cinematic or playable encounter.

## Research notes for production

Scientific dialogue about periodic signals, correlation, measurement error, and source attribution should be reviewed by a technical consultant. The fictional non-human origin is a story fact communicated through Vael's attributed statement; it is not presented as a real-world scientific claim.


---


---


# CHAPTER 3 — STREET DIPLOMACY, PART 1

<!-- Consolidated from exports/chapters/CHAPTER_03_PART_1.md -->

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


---


# CHAPTER 3 — STREET DIPLOMACY, PART 2

<!-- Consolidated from exports/chapters/CHAPTER_03_PART_2.md -->

# CHAPTER 3 — STREET DIPLOMACY (PART 2: EPISODES 29–35)



<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_29_THE_NAME_WE_PROTECT.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 29: "THE NAME WE PROTECT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay civic annex; community arts center; public archive reading room; harbor promenade  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, witness "North" (pseudonym), Vael (briefly), Kenji Ashford (remote support only)  
**Learning objective:** Understand source protection, informed consent, data minimization, and the difference between anonymity and verification.  
**Tone:** Intimate ethical thriller, restrained suspense, human-centered stakes.  
**Continuity:** Follows Episode 28. A witness wants to speak but asks that their identity not be released.

---

## Dramatic premise

A witness using the pseudonym "North" says they observed a meeting between two people near a public civic site and heard a phrase that resembles a fragment in the signal archive. North fears professional and community repercussions if identified. The team must decide what information is necessary to preserve the account, how to protect the source, and how to avoid presenting anonymity as proof.

The witness is not asked to enter restricted property, reveal private messages, or identify non-consenting third parties. Dr. Sen explains that a protected source can provide a useful lead, but independent corroboration is still needed. Mara must also decide whether the account is suitable for publication or should remain confidential pending review.

**Player-facing objective:** Receive a consent-based witness account, minimize identifying information, and decide what can be corroborated before any public use.

## Episode state contract

### Reads
- `CH3_E28_EXCEPTION_RULE`: existing value
- `CH3_E28_INDEPENDENT_AUTHORIZATION`: boolean
- `CH3_E28_PUBLIC_REVIEW_LOG`: boolean
- `CH3_E26_OBSERVER`: existing value
- All prior chapter values; preserve.

### Writes
- `CH3_E29_SOURCE_PROTECTION`: `protected_pseudonym | confidential_only | declined`
- `CH3_E29_ACCOUNT_STATUS`: `unverified | limited_corroboration | withdrawn`
- `CH3_E29_DATA_MINIMIZATION`: boolean
- `CH3_E29_PUBLICATION_STATUS`: `withheld_pending_review | limited_context_only | not_published`
- `CH3_E29_WITNESS_TRUST`: integer 0–3

### Downstream consumers
Episode 30 uses the protected account as one lead among several, never as sole proof. The source's identity remains protected unless the witness later changes their consent.

---

## Scene S01 — "A Quiet Request"
**Location:** Community arts center, public meeting room  
**Duration:** 4 minutes  
**Objective:** Establish the witness's consent and boundaries.

**Dialogue**

**NORTH:** I want to speak, but I don't want my name in your files.

**MARA:** We can use a pseudonym. I need to explain what that protects and what it cannot guarantee.

**NORTH:** I understand. I don't want my employer contacted. I don't want my family named. I don't want you to publish the place where I work.

**REY:** You can stop at any time. We won't ask you to enter a restricted place or obtain anything you aren't authorized to share.

**ELARA:** We should collect only what is necessary to assess the account.

**NORTH:** Then I can tell you what I saw.

**Player interaction:** Confirm consent clauses:
- Pseudonym used in team notes.
- Direct identifiers excluded.
- No contact with employer or family.
- Witness may withdraw before publication.
- Limits of confidentiality explained clearly.

If the player rejects these terms, North declines to continue and the episode proceeds with no witness account.

**Transition:** Mara asks North to describe only firsthand observations.

---

## Scene S02 — "What You Remember"
**Location:** Community arts center  
**Duration:** 5 minutes  
**Objective:** Separate direct observation from interpretation.

**Dialogue**

**NORTH:** I saw two people speaking near the public side of the civic building. One carried a case. I heard a phrase that sounded like "the lower archive." I couldn't hear the rest.

**REY:** Did you recognize either person?

**NORTH:** No. I don't want to guess.

**MARA:** Did you record it?

**NORTH:** No.

**ELARA:** Then we preserve the account as a memory-based observation. We don't turn the phrase into a location confirmation.

**NORTH:** I also saw a light change in the building.

**REY:** Was that unusual?

**NORTH:** I don't know. It may have been a normal service light.

**Player interaction:** Label each statement:
- Two people speaking: firsthand observation.
- Phrase heard: remembered fragment, uncertain.
- Meaning of phrase: interpretation unknown.
- Light change: observation without established significance.

**Transition:** Dr. Sen reviews the account's evidentiary limits.

---

## Scene S03 — "Anonymity Is Not Proof"
**Location:** Public archive reading room  
**Duration:** 4 minutes  
**Objective:** Explain how a protected account can be evaluated.

**DR. SEN:** A pseudonym protects identity in the report. It does not independently verify the account.

**MARA:** What would help?

**DR. SEN:** A date range, a public location, and a record that can be checked without exposing the witness. But we should not demand details that make identification likely.

**ELARA:** We can compare the phrase against existing public records, but a match would not prove who spoke it.

**REY:** And no one contacts the people North may have seen.

**Player interaction:** Choose a minimal corroboration plan:
- Compare the phrase with already-public records.
- Check public building schedules for the broad date range.
- Preserve the account separately from confirmed evidence.
- Do not seek private identity data.

**Transition:** Mara receives an editorial request asking whether the account proves a secret meeting.

---

## Scene S04 — "The Headline"
**Location:** Community arts center corridor  
**Duration:** 4 minutes  
**Objective:** Resist pressure to overstate an unverified source.

**MARA:** My editor wants a yes-or-no answer: does this prove a secret meeting?

**REY:** No. It is a witness account that needs corroboration.

**MARA:** If I publish it, I can protect the name but still expose the location.

**DR. SEN:** Then consider whether publication serves a clear public interest now. You can preserve the account without publishing it.

**NORTH:** I don't want to become the story.

**JUNO:** Then don't make the witness carry the whole mystery.

**Player choice:**
- Withhold publication pending review.
- Publish only a general statement that an unverified account is being assessed, with no identifying detail.
- Do not publish the account.

No option may identify North or claim the account proves contact.

**Transition:** The team completes a protected summary.

---

## Scene S05 — "The Protected Record"
**Location:** Civic annex records room  
**Duration:** 5 minutes  
**Objective:** Create a minimal, access-logged record.

**Dialogue**

**SERA:** The city can hold a sealed envelope record, but it cannot guarantee that every future legal process will preserve confidentiality.

**MARA:** We need to explain that before the witness agrees.

**NORTH:** I understand. I still want the account recorded with the limits written down.

**ELARA:** The protected copy will include the pseudonym, consent scope, account summary, and access log. Direct identifiers will not be included.

**DR. SEN:** A separate consent token can link the record to the witness without appearing in the working summary.

**REY:** Only the designated custodian can manage that link.

**Player interaction:** Select data fields for the record. The correct choice excludes employer, home address, family names, and unrelated personal history.

**Transition:** Vael sends a brief message after hearing that a witness account exists.

---

## Scene S06 — "No One Owns a Witness"
**Location:** Harbor promenade, dusk  
**Duration:** 3 minutes  
**Objective:** Close the episode and set up cross-checking.

**VAEL (message):** "No one should be required to risk their community to prove another person's claim."

**REY:** We agree. The account will be assessed without exposing the witness.

**MARA:** And if it cannot be corroborated?

**ELARA:** Then it remains unverified. That's not an insult to the witness; it's the status of the evidence.

**JUNO:** Good. Protect the person, not the theory.

A public archive notice appears: a new set of dated building-use summaries is available for review.

**REY:** We can compare those without touching North's private life.

**End card:** EPISODE 29 COMPLETE.

---

## Branch and continuity notes

- North's identity is never revealed in the narrative.
- If consent is withdrawn, the account is marked withdrawn and excluded from later evidence.
- Anonymity is not treated as proof.
- No one contacts the witness's employer, family, or private associates.
- Vael does not claim knowledge of the witness or the meeting.
- Kenji remains remote-only.

## Production and accessibility notes

- Consent terms are read aloud and available in text.
- The protected record UI shows which fields are excluded.
- No gameplay requires surveillance, doxxing, or identity tracing.
- The source-protection process is presented as fallible, not absolute.
- This is a narrative design script, not a real-world source-protection guarantee.

## Research notes for production

Review journalistic source protection, data minimization, informed consent, and research confidentiality with appropriate professional consultants. All events and institutions are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_30_THE_SECOND_ACCOUNT.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 30: "THE SECOND ACCOUNT"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public archive gallery; university records room; harbor transit concourse; civic annex  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, archivist Imani Vale, Kenji Ashford (remote support only), Vael (brief appearance)  
**Learning objective:** Understand corroboration, independent sources, chain of custody, and why two accounts are not necessarily independent if they rely on the same original information.  
**Tone:** Evidence-driven mystery, careful escalation, chapter momentum.  
**Continuity:** Follows Episode 29. The protected witness account remains unverified or limitedly corroborated according to player choice.

---

## Dramatic premise

The team compares North's account with public building-use summaries and a second, independently submitted civic note. At first the documents appear to corroborate the witness. Dr. Sen discovers that the second note copied language from the same public noticeboard and is therefore not an independent source. A separate archival schedule confirms that a civic room was reserved during the broad time window, but does not identify who attended or what was discussed.

The evidence establishes that a meeting could have occurred in the building, not that it was a visitor meeting or that the witness heard a specific conversation. Vael offers a limited clarification: the phrase North remembered is used by several groups as a generic description, not a unique code. The team must resist the temptation to treat a plausible match as proof.

**Player-facing objective:** Compare source origins, test whether accounts are independent, and update the evidence record without exposing the protected witness.

## Episode state contract

### Reads
- `CH3_E29_SOURCE_PROTECTION`: existing value
- `CH3_E29_ACCOUNT_STATUS`: `unverified | limited_corroboration | withdrawn`
- `CH3_E29_PUBLICATION_STATUS`: existing value
- `CH3_E26_OBSERVER`: existing value
- All earlier chapter values; preserve.

### Writes
- `CH3_E30_SOURCE_INDEPENDENCE`: `independent | shared_origin | mixed`
- `CH3_E30_ROOM_RESERVATION`: `confirmed | not_found`
- `CH3_E30_MEETING_IDENTITY`: `unknown`
- `CH3_E30_PHRASE_SPECIFICITY`: `generic_phrase | unresolved`
- `CH3_E30_ACCOUNT_STATUS`: `unverified | contextually_supported | withdrawn`
- `CH3_E30_EVIDENCE_DISCIPLINE`: integer 0–3

### Downstream consumers
Episode 31 widens the investigation to a public science forum. The protected account remains one limited lead and is never used as proof of a hidden visitor faction.

---

## Scene S01 — "The Second Note"
**Location:** Public archive gallery  
**Duration:** 4 minutes  
**Objective:** Compare the second note with North's account without assuming independence.

**Dialogue**

**IMANI:** This note was submitted anonymously. It mentions a meeting room and uses the phrase "lower archive."

**MARA:** That sounds close to North's account.

**ELARA:** Similar wording is not enough. We need to know whether the note came from an independent observation.

**IMANI:** The note references the public building-use notice.

**DR. SEN:** Then it may repeat information already available to anyone who read that notice.

**REY:** We can't count it as a second witness until we know its source.

**Player interaction:** Inspect the note's citations and classify the source chain. The note's phrase comes from a public notice, so it is not independent corroboration of North's remembered phrase.

**Transition:** The team checks the archive's room-reservation summary.

---

## Scene S02 — "A Room Was Booked"
**Location:** University records room  
**Duration:** 5 minutes  
**Objective:** Confirm the public reservation record and its limits.

**Dialogue**

**IMANI:** The public schedule confirms that a civic room was reserved during the date range.

**MARA:** Can we identify the attendees?

**IMANI:** Not from this public summary. The detailed attendance record is protected and is not necessary for this inquiry.

**ELARA:** A reservation confirms that a room was booked. It does not prove who attended or what happened there.

**REY:** That gives us context, not identification.

**Player interaction:** Match each conclusion to the record:
- Room reservation existed: documented.
- North's two people attended: unknown.
- Vael attended: unknown.
- A specific discussion occurred: unknown.

**Transition:** Dr. Sen asks to compare the record's date range with North's account without narrowing it enough to identify the witness.

---

## Scene S03 — "The Chain"
**Location:** University records room  
**Duration:** 4 minutes  
**Objective:** Build a source-dependency diagram.

**Dialogue**

**DR. SEN:** We have three items: North's memory, the anonymous note, and the public notice. The note relies on the notice. It does not independently confirm North.

**MARA:** The room reservation is a separate administrative record.

**ELARA:** Yes, but it only confirms that the room was booked.

**REY:** So we have one firsthand account, one dependent note, and one administrative context record.

**Player interaction:** Connect source nodes:
- North → firsthand memory.
- Anonymous note → public notice.
- Reservation schedule → administrative record.
The game marks the anonymous note as dependent, not independent.

**Transition:** Vael agrees to clarify the phrase's general meaning without identifying any group.

---

## Scene S04 — "A Common Phrase"
**Location:** Civic annex meeting room  
**Duration:** 4 minutes  
**Objective:** Clarify the phrase without turning it into a secret code.

**Dialogue**

**VAEL:** The phrase you heard is not unique. Several communities use words that translate as "lower archive" when referring to records kept below a public building.

**REY:** Does it refer to this building?

**VAEL:** I cannot confirm that from the phrase alone.

**ELARA:** So the phrase does not identify a person, group, or location.

**VAEL:** Correct.

**MARA:** Could the witness have heard a human conversation?

**VAEL:** Yes. The phrase is not exclusive to my people.

**REY:** Then we keep it generic.

**Player interaction:** Choose the updated classification:
- Generic phrase, location unresolved.
- Unique visitor code (incorrect).
- Proof of a hidden chamber (incorrect).

**Transition:** Mara asks whether the story can now be published.

---

## Scene S05 — "What the Evidence Supports"
**Location:** Civic annex public review desk  
**Duration:** 5 minutes  
**Objective:** Update the account's status accurately.

**Dialogue**

**MARA:** We can say a room was reserved, and a witness recalls hearing a phrase. We cannot say who met or what they discussed.

**DR. SEN:** Correct. The second note is not independent. The reservation is contextual evidence only.

**JUNO:** Does that make North's account worthless?

**ELARA:** No. It remains an account that may guide further review. It just doesn't prove more than it says.

**REY:** Protect the witness. Keep the uncertainty visible.

**Player choice:**
- Keep the account confidential and contextually supported.
- Retain it as unverified and do not publish.
- If the witness withdrew, remove the account from the active evidence set while retaining only a non-identifying withdrawal marker.

**Transition:** Kenji reports a public announcement about an upcoming science and civic technology forum.

---

## Scene S06 — "The Forum"
**Location:** Harbor transit concourse, evening  
**Duration:** 3 minutes  
**Objective:** Close the episode and introduce a wider public arena.

**KENJI (radio):** The Vespera Civic Science Forum is accepting public questions about infrastructure, measurement, and emerging technologies.

**MARA:** A public forum could help people ask questions without turning every anomaly into a secret.

**JUNO:** If the speakers are honest about what they know.

**ELARA:** We should submit questions that can be answered and leave the rest open.

**VAEL:** A public room is often a better beginning than a private corridor.

**REY:** Then we'll go as observers, not as people claiming to have all the answers.

**End card:** EPISODE 30 COMPLETE.

---

## Branch and continuity notes

- The anonymous note is not independent because it relies on the public notice.
- The room reservation is contextual evidence, not proof of attendance or meeting content.
- The phrase "lower archive" is generic and cannot identify a visitor group or location.
- North's identity remains protected; if withdrawn, the account is not used as evidence.
- Vael's clarification is attributed and does not establish the source of the original conversation.
- Kenji remains remote-only.

## Production and accessibility notes

- Source-dependency diagrams use clear labels and directional arrows.
- The player can inspect why a source is or is not independent.
- No private attendance data is exposed.
- The evidence summary distinguishes corroboration from context.
- This is a narrative design script, not an implemented forensic or records system.

## Research notes for production

Review source corroboration, document provenance, archival metadata, and responsible reporting with relevant professional consultants. All records and institutions are fictional.


---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_31_THE_HARBOR_WITNESS.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 31: "THE HARBOR WITNESS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 26–29 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay Harbor; Dockworkers' Cooperative Hall; Harbor Records Office; public quay  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Sera Holt, dockworker Tomas Rell, Vael (remote message), Kenji Ashford (remote support only)  
**Learning objective:** Distinguish firsthand observation, corroboration, and inference; understand why a witness can confirm a limited event without proving a larger theory.  
**Continuity:** Directly follows Episode 30 and preserves the protected North account without exposing the source.

## Dramatic premise
A dockworker, Tomas Rell, contacts the team after recognizing a detail in the public forum notice. He independently remembers a brief, unusual exchange at a public quay several weeks earlier: a harbor service vehicle paused, two people spoke with a third person whose clothing and posture he could not describe reliably, and a sealed maintenance case was transferred through ordinary harbor procedures. Tomas did not see anything clearly extraterrestrial. His account can corroborate a narrow time-and-place pattern, not a visitor identity.

The team verifies the vehicle's authorized harbor movement from a public maintenance log. The log confirms the vehicle's presence but not the identity of its occupants. Tomas consents to a recorded statement under his own name, but asks that his employer and shift details remain private. The episode teaches that corroboration strengthens a narrow claim only.

## Episode state contract
**Reads:** `CH3_E30_SOURCE_INDEPENDENCE`, `CH3_E30_ROOM_RESERVATION`, `CH3_E30_MEETING_IDENTITY`, `CH3_E29_SOURCE_PROTECTION`; preserve all earlier state.
**Writes:** `CH3_E31_TOMAS_CONSENT` = `recorded | limited | declined`; `CH3_E31_HARBOR_LOG` = `match | no_match`; `CH3_E31_EVENT_SCOPE` = `vehicle_presence_only | witness_plus_log | unresolved`; `CH3_E31_IDENTITY_CONFIDENCE` = `unknown`; `CH3_E31_PUBLICATION` = `withheld | narrow_context`.
**Downstream:** Episode 32 receives a verified harbor movement record and a strictly limited witness statement. Neither establishes visitor identity.

## Scene S01 — "A Name on the Notice"
**Location:** Dockworkers' Cooperative Hall | **Duration:** 4 min  
Tomas approaches Mara after the forum notice mentions the harbor's public evidence desk.

**TOMAS:** I saw something that might fit your timeline. I don't know what it means.
**MARA:** That's a good place to start. You decide what can be recorded.
**TOMAS:** My name can be used, but not my employer or exact shift.
**ELARA:** We can separate the statement from identifying work details. You can stop at any point.
**REY:** Tell us only what you personally observed.

**Interaction:** Player confirms consent scope and separates firsthand observation from rumor. Declining consent ends the interview without penalty.

## Scene S02 — "The Quay"
**Location:** Public quay | **Duration:** 5 min  
Tomas describes a service vehicle and a case. He cannot identify the people or contents.

**TOMAS:** The vehicle stopped inside the marked service area. A case changed hands. I was across the quay.
**JUNO:** Could it have been a normal maintenance transfer?
**TOMAS:** Easily. That's why I didn't report it as anything else.
**MARA:** Did you hear a name?
**TOMAS:** No. I won't invent one.

**Interaction:** Player tags statements as observed, uncertain, or unknown. Correct classification: vehicle present (observed); case transferred (observed at distance); contents and participants (unknown).

## Scene S03 — "The Log"
**Location:** Harbor Records Office | **Duration:** 5 min  
Sera retrieves a public vehicle movement summary through the established records process.

**SERA:** The service vehicle entered the quay zone in the broad window Tomas gave us.
**ELARA:** That corroborates the vehicle's presence. It doesn't corroborate the case transfer or identify anyone.
**REY:** Keep the claims separate.
**MARA:** We have a witness and an administrative record that overlap, but only on one point.

**Interaction:** Match the record to the narrow claim it supports. A wrong choice attempts to claim the log proves the whole encounter; the evidence board rejects it and explains why.

## Scene S04 — "No Face"
**Location:** Cooperative Hall | **Duration:** 4 min  
A harbor contractor asks whether the team is accusing its staff.

**JUNO:** We are not naming people based on a distant observation.
**MARA:** We can say a service vehicle was logged there. We cannot imply misconduct.
**TOMAS:** I don't want a normal shift turned into a conspiracy story.
**REY:** Then we won't make it one.

**Interaction:** Choose a public wording. Only a limited, non-accusatory statement is accepted. The player may keep all details private.

## Scene S05 — "The Pattern Has a Border"
**Location:** Harbor Records Office | **Duration:** 5 min  
Dr. Sen overlays the harbor record with the earlier civic reservation timeline.

**DR. SEN:** These records are from different systems, but their overlap is broad. They don't prove a coordinated meeting.
**ELARA:** They do justify asking whether a common logistics route exists.
**REY:** A question, not a conclusion.
**KENJI (remote):** I can compare the public timestamps, but I can't identify anyone from them.
**JUNO:** Good. No guessing from shadows.

**Interaction:** Player selects the next evidence request: public archive metadata, not private employee rosters or personal devices.

## Scene S06 — "Northwestbound"
**Location:** Harbor promenade | **Duration:** 3 min  
A public archive index reveals an older signal record catalogued in Ardabil Province. It is not proof of a visitor event.

**MARA:** The record is old, but the catalog trail is clean.
**ELARA:** Then we follow the documentation, not a rumor.
**REY:** The next lead is in Iran. We'll work with local researchers and respect their access rules.
A message from a Sabalan research archivist confirms that the record can be reviewed at a civilian archive near the foothills.

**End card:** EPISODE 31 COMPLETE.

## Branch and continuity notes
- Tomas's identity is used only within the consent scope he selects.
- The public movement log confirms vehicle presence only.
- No harbor worker is accused or identified.
- North's protected identity and account remain separate.
- Kenji remains remote-only.
- The Iran lead is an archival research invitation, not a military deployment.

## Production and accessibility notes
- Present source confidence in plain language and with non-color cues.
- No surveillance or tracking gameplay.
- All harbor areas are public or explicitly authorized.
- The evidence board records which exact claim each source supports.
- This is a narrative design script, not an implemented records system.

## Research notes
Consult harbor operations and public-records specialists for plausible non-sensitive maintenance logs. All characters, records, and events are fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_32_THE_SABALAN_ARCHIVE.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 32: "THE SABALAN ARCHIVE"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ardabil Province; fictional civilian research archive near the Sabalan foothills; local interpretation center  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Dr. Amara Sen, Professor Laleh Farzan (Iranian geoscientist), Nima Daryan (archive curator), local guide Roya, Kenji Ashford (remote support only), Vael (brief secure call)  
**Learning objective:** Read a scientific archive record, distinguish measurement from interpretation, and understand the broad geological processes that shape volcanic mountain environments.  
**Continuity:** The harbor records in Episode 31 lead to a historical signal catalogue entry held by a fictional civilian archive. This episode uses real Sabalan geography respectfully; the archive and anomaly are fictional.

## Dramatic premise
The team travels to Ardabil after receiving a formal invitation from a civilian research archive. Professor Laleh Farzan explains that Mount Sabalan is a major volcanic mountain in northwestern Iran, with a landscape shaped by volcanic history, high-altitude weather, snow and glacial processes, and thermal waters in the wider region. The archive's anomalous signal record is not presented as a real-world discovery. It is a fictional dataset stored alongside ordinary environmental measurements.

The team finds that the signal's oldest layer predates the Vespera Bay records by decades. It appears in a calibration appendix, not the main research findings. Its pattern resembles the Green Engine's low-frequency structure but has a different interval. Laleh insists that the record must be independently reviewed before anyone attaches a cause to it.

## Episode state contract
**Reads:** `CH3_E31_HARBOR_LOG`, `CH3_E31_EVENT_SCOPE`, `CH3_E31_PUBLICATION`; preserve all previous states.
**Writes:** `CH3_E32_ARCHIVE_ACCESS` = `authorized | limited | declined`; `CH3_E32_RECORD_AGE` = `historical_confirmed`; `CH3_E32_SIGNAL_LAYER` = `distinct_interval | inconclusive`; `CH3_E32_GEOLOGY_CONTEXT` = `understood | partial`; `CH3_E32_CAUSE_CLAIM` = `withheld`.
**Downstream:** Episode 33 uses the archive's distinct interval as a comparison target. It does not imply that the anomaly is located in the natural landscape.

## Scene S01 — "A Research Invitation"
**Location:** Civilian archive reception | **Duration:** 4 min  
Roya meets the team at the agreed public meeting point and explains the local visitor and conservation guidelines.

**ROYA:** We stay on approved paths and use the archive's transport plan. Weather and ground conditions decide what is open.
**REY:** Understood. The archive is our destination; the mountain is not a puzzle course.
**NIMA:** You have permission to inspect the catalogue and the non-sensitive measurement copy.
**MARA:** We will not publish personal data or restricted site details.
**LALEH:** And no one should mistake our fictional archive record for a claim about real Sabalan research.

**Interaction:** Review access conditions, site etiquette, and the difference between public scientific information and restricted archival material.

## Scene S02 — "The Mountain's Record"
**Location:** Interpretation center | **Duration:** 4 min  
Laleh gives a short, visual explanation of the region's geological setting.

**LALEH:** Sabalan is a volcanic mountain. Its landscape reflects volcanic construction and later erosion, while high-altitude snow and glacial processes shape parts of the terrain. The wider region is also known for thermal waters.
**JUNO:** So the mountain is still changing, even without an unusual signal.
**LALEH:** Every landscape changes. We must understand ordinary processes before calling anything extraordinary.
**DR. SEN:** Context is part of measurement.

**Interaction:** Match illustrated features—volcanic rock, erosion, seasonal snow, and thermal water—to broad descriptions. No climbing or off-trail movement is required.

## Scene S03 — "The Appendix"
**Location:** Archive reading room | **Duration:** 5 min  
Nima presents a digitized calibration appendix.

**NIMA:** This entry was retained because the instrument's calibration was unusual. It was never listed as a discovery.
**DR. SEN:** The timestamps and instrument notes are intact. The signal is a recorded pattern, not an identified source.
**MARA:** Why was it not included in the public summary?
**NIMA:** It did not meet the study's publication threshold. That was a methodological decision, not proof of a cover-up.
**REY:** We need the raw context, not a dramatic headline.

**Interaction:** Inspect calibration metadata and select the correct conclusion: a historical measurement exists; its cause is unknown; the archive's original researchers did not claim extraterrestrial origin.

## Scene S04 — "A Different Interval"
**Location:** Archive analysis room | **Duration:** 5 min  
Dr. Sen and Laleh compare the older pattern with the Vespera Bay record.

**DR. SEN:** The broad structure resembles the Green Engine pattern, but the interval differs.
**LALEH:** Similarity can suggest a comparison. It cannot establish a common author.
**KENJI (remote):** The timestamp normalization is consistent. I can confirm the interval difference from the supplied public copy.
**JUNO:** So it is related enough to investigate, but not enough to label.
**REY:** Record the distinction.

**Interaction:** Align two non-operational waveform visualizations and identify the matching and differing features. The simulation teaches comparison, not signal decoding.

## Scene S05 — "The Independent Review"
**Location:** Archive meeting room | **Duration:** 5 min  
Laleh proposes an independent review panel including regional researchers.

**MARA:** Would you allow us to report that the archive contains a historical anomaly?
**LALEH:** You may report the existence of a fictional archival entry in this story, with the limitations attached. Do not imply that real Sabalan scientists found extraterrestrial evidence.
**NIMA:** The review should include people who can disagree with us.
**REY:** Agreed. No one owns the interpretation.

**Player choice:** Accept the review protocol, request a narrower data copy, or defer the comparison. All paths preserve the uncertainty and local authority.

## Scene S06 — "A Second Landscape"
**Location:** Archive courtyard | **Duration:** 4 min  
A local conservation liaison offers an authorized visit to a nearby interpretive viewpoint in the Shirvan Darreh-Si area for the next episode.

**ROYA:** Shirvan's landforms have their own story. We will use the marked visitor route and the local interpretation team.
**JUNO:** We are there to observe, not to chase a sound into a ravine.
**VAEL (secure call):** The pattern you found is not a signature unique to my community.
**REY:** Then we need to hear what the place itself can tell us—and what it cannot.

**End card:** EPISODE 32 COMPLETE.

## Branch and continuity notes
- Sabalan is a real geographic setting; the archive, signal record, and anomaly are fictional.
- The story makes no claim that real Iranian institutions discovered extraterrestrial technology.
- Local guides and conservation staff control all site access.
- The team does not climb, enter restricted terrain, or approach hazardous features.
- The signal's cause remains unknown.
- Kenji remains remote-only.

## Production and accessibility notes
- Include an optional illustrated geology glossary and captions for all scientific dialogue.
- All field observation occurs from authorized, accessible visitor areas.
- Signal comparison uses a safe abstract visualization.
- Avoid presenting high-altitude travel as a challenge or achievement.
- This is a narrative design script, not a real scientific finding.

## Research notes
Production should verify geographic and geological descriptions with authoritative regional and geological references and consult local experts. Real Sabalan features must be depicted accurately; the archive and signal anomaly are explicitly fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_33_SHIRVANS_ECHO.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 33: "SHIRVAN'S ECHO"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Shirvan Darreh-Si visitor area near Meshginshahr; local interpretation shelter; authorized observation point  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Dr. Amara Sen, Professor Laleh Farzan, guide Roya, conservation officer Saman, independent visitor envoy Sirani (brief, non-threatening contact), Kenji Ashford (remote support only)  
**Learning objective:** Understand echoes, reflection, absorption, and why an acoustic anomaly requires environmental controls before interpretation.  
**Continuity:** Uses the Sabalan archive interval from Episode 32. The team follows local guidance and never leaves authorized visitor areas.

## Dramatic premise
At Shirvan Darreh-Si, the team reviews the landscape with local guides and conservation staff. The real valley is known for striking erosion-shaped landforms and volcanic deposits; the episode's unusual acoustic event is fictional. A short repeating tone appears in a portable research recording station operated by the local scientific team. Its timing changes with wind and the position of the observation equipment.

The first explanation is environmental reflection. A second layer remains unexplained after ordinary controls are applied, but the team does not claim it proves alien activity. At the end of the episode, a visitor envoy named Sirani makes a brief, carefully bounded contact from a public, pre-arranged meeting area. Sirani belongs to a civilization independent of Vael's known community and refuses to be treated as an ally or enemy.

## Episode state contract
**Reads:** `CH3_E32_ARCHIVE_ACCESS`, `CH3_E32_SIGNAL_LAYER`, `CH3_E32_CAUSE_CLAIM`; preserve prior states.
**Writes:** `CH3_E33_ACOUSTIC_CONTROLS` = `complete | partial`; `CH3_E33_SECOND_LAYER` = `detected | not_reproduced`; `CH3_E33_SIRANI_CONTACT` = `brief | declined`; `CH3_E33_CIVILIZATION_STATUS` = `independent_confirmed | unknown`; `CH3_E33_INTERPRETATION` = `unresolved`.
**Downstream:** Episode 34 must treat Sirani's community as independent and avoid assigning it to either concealed political movement.

## Scene S01 — "The Visitor Route"
**Location:** Authorized visitor area | **Duration:** 4 min  
Roya and Saman brief the group before the observation session.

**SAMAN:** We use the marked route and the designated viewpoint. Some slopes and rock features are fragile.
**ROYA:** The valley's forms were shaped over long periods by erosion and the region's geological history. Please keep to the agreed area.
**REY:** We are guests here. The local team decides where we can work.
**MARA:** No filming of residents or visitors without consent.
**JUNO:** And no one follows a sound off the path.

**Interaction:** Confirm the observation protocol and identify which actions protect fragile terrain. No traversal challenge or hazardous exploration is included.

## Scene S02 — "The First Echo"
**Location:** Interpretation shelter | **Duration:** 5 min  
The local team plays a short recording from its own instrument.

**DR. SEN:** The first repeat is consistent with reflected sound. The shape of the valley can create complex echoes.
**LALEH:** Wind, temperature, source position, and microphone placement also affect what we record.
**JUNO:** So we change one variable at a time.
**SAMAN:** Under our supervision, yes. The instruments remain with the research team.

**Interaction:** Adjust a safe on-screen model of source direction and surface reflection. The player learns that an echo is a delayed reflection, not a mysterious voice.

## Scene S03 — "Control the Conditions"
**Location:** Authorized observation point | **Duration:** 5 min  
The researchers compare recordings made under different environmental conditions.

**LALEH:** The first layer shifts with wind direction. That is ordinary environmental behavior.
**DR. SEN:** The second layer remains in two controlled recordings, but it is weak and could still be an instrument artifact.
**REY:** What would make it stronger evidence?
**DR. SEN:** Independent equipment, calibration records, and replication by people who did not collect the first sample.

**Interaction:** Choose the correct controls: equipment calibration, a second independent recorder operated by staff, environmental notes, and repeat observation. The player cannot operate real equipment.

## Scene S04 — "A Different Voice"
**Location:** Interpretation shelter | **Duration:** 4 min  
A message arrives through the agreed civilian contact channel.

**SIRANI (voice):** You have measured a pattern that is not yours to name.
**REY:** Are you part of Vael's people?
**SIRANI:** No. Our histories and obligations are separate.
**VAEL (secure channel):** I cannot speak for Sirani's civilization.
**MARA:** Are you asking us to keep this secret?
**SIRANI:** I am asking you not to assign us a side before you know us.

**Interaction:** The player may accept a brief, public meeting under the local team's agreed conditions or decline. No secret pursuit or covert entry.

## Scene S05 — "No Flag Yet"
**Location:** Public meeting shelter | **Duration:** 5 min  
Sirani appears as a carefully designed, non-threatening visitor, accompanied only by a civilian liaison.

**SIRANI:** We are not a faction within Vael's society. We did not authorize the Green Engine.
**REY:** Then why contact us?
**SIRANI:** Because your records are being used to tell a story about all of us. That story is false.
**ELARA (remote briefing):** We can record the claim as attributed testimony. It still needs independent review.
**SIRANI:** Good. Do not ask for allegiance. Ask what can be verified.

**Interaction:** Choose neutral questions about identity, consent, and evidence. Sirani refuses questions about military capability or secret membership. The scene establishes difference without revealing the civilization's full aims.

## Scene S06 — "The Fourth Seat"
**Location:** Visitor area, late afternoon | **Duration:** 4 min  
Laleh receives an invitation to join an upcoming scientific and diplomatic evidence session in Ardabil.

**LALEH:** A scientific delegation can attend, but only with transparent terms and civilian oversight.
**MARA:** Would the Iranian delegation support a public evidence standard?
**LALEH:** Some officials and researchers are ready to propose one. Others will disagree. No country speaks with one voice.
**REY:** Then the invitation must be about process, not allegiance.
**SIRANI:** That is a better beginning.

**End card:** EPISODE 33 COMPLETE.

## Branch and continuity notes
- Shirvan Darreh-Si's real landforms are not fictionalized as a secret military installation.
- The acoustic anomaly and visitor contact are fictional.
- Sirani's civilization is independent of Vael's community and both later political movements.
- Sirani's contact does not prove the acoustic event's cause.
- Local guides and conservation staff direct all movement.
- Kenji remains remote-only.

## Production and accessibility notes
- Use clear diagrams for echo timing and environmental controls.
- Provide a no-audio visual equivalent for the acoustic puzzle.
- Do not require off-route movement, climbing, or interaction with fragile formations.
- Distinguish recorded data, scientific interpretation, and attributed testimony in the UI.
- This is a narrative design script, not a real-world claim.

## Research notes
Verify the geography and visitor access practices for Shirvan Darreh-Si with local authorities and regional experts. The fictional acoustic event must not be presented as an actual phenomenon at the site.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_34_THE_FOURTH_INVITATION.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 34: "THE FOURTH INVITATION"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 27–30 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Ardabil civilian research institute; Vespera Bay diplomatic liaison office; secure video conference suite  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Professor Laleh Farzan, Dr. Amara Sen, independent research participants Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, Director Halden, Kenji Ashford (remote support only), Vael (brief secure channel)  
**Learning objective:** Understand scientific peer review, chain-of-custody agreements, and why international research cooperation needs shared standards and independent oversight.  
**Continuity:** Follows Episode 33. Sirani's civilization remains independent; no one may fold it into a human political bloc.

## Dramatic premise
Dr. Parisa Mehr convenes a civilian scientific consultation in Ardabil with independent researchers whose professional backgrounds span several countries. They propose a shared evidence protocol. This is a technical workshop, not a meeting of national representatives, not a state alliance, and not a preview of either concealed human network. No researcher speaks for a government. Any national decision is reserved for the ten Presidents at the formal summit.

The researchers agree on a narrow goal: preserve evidence, publish methods where possible, protect civilian participants, and prevent any single institution from controlling the archive. Halden warns that a ten-country summit will be difficult because the other delegations will demand different forms of access and security. The episode ends with an invitation to the summit, not a revelation of the hidden faction structure.

## Episode state contract
**Reads:** `CH3_E33_SIRANI_CONTACT`, `CH3_E33_CIVILIZATION_STATUS`, `CH3_E33_INTERPRETATION`; preserve all previous state.
**Writes:** `CH3_E34_ARDABIL_EVIDENCE_PROTOCOL` = `proposed | deferred`; `CH3_E34_RESEARCH_PARTICIPANT_SUPPORT` = integer 0–4; `CH3_E34_INDEPENDENT_REVIEW` = boolean; `CH3_E34_SUMMIT_INVITATION` = `issued | pending`; `CH3_E34_SIRANI_STATUS` = `independent_observer_candidate | no_role`.
**Downstream:** Episode 35 stages the first limited public disclosure and summit invitation. The shared evidence protocol remains a proposal pending public safeguards.

## Scene S01 — "The Civilian Table"
**Location:** Ardabil research institute | **Duration:** 4 min  
Parisa opens the meeting with a clear distinction between science and diplomacy.

**PARISA:** This is a research protocol meeting. It is not a declaration of political alignment.
**LALEH:** We need shared definitions before we compare records.
**REY:** And local researchers must retain authority over their own data.
**MARA:** The public should be able to see what is verified and what remains disputed.
**PARISA:** Agreed. We will invite scrutiny, including criticism of this proposal.

**Interaction:** Review the draft protocol's scope: data provenance, consent, independent replication, and public correction notices.

## Scene S02 — "Different Research Questions"
**Location:** Video conference suite | **Duration:** 6 min  
Additional independent researchers with experience in different research systems join. Each raises a distinct concern; none is speaking for a national government.

**BROOKS:** Our concern is that evidence released without context can create public harm. We support independent review, but the review must be transparent.
**SATO:** My concern is reproducibility. If the method cannot be repeated by a second team, we should not call the result confirmed.
**WEBER:** My concern is standards and accountability. Every transfer needs a recorded custodian and a documented reason.
**PARISA:** Our concern is sovereignty and equal participation. The originating research institution must not lose control of its lawful records.
**REY:** These are different priorities. The protocol has to hold all of them.

**Interaction:** Match each concern to a safeguard: public explanation, independent replication, chain-of-custody log, and originator consent. No research team is portrayed as monolithic.

## Scene S03 — "The Evidence Charter"
**Location:** Research institute conference room | **Duration:** 5 min  
The team drafts four principles.

**LALEH:** First: no claim beyond the evidence.
**SATO:** Second: independent replication before strong causal conclusions.
**WEBER:** Third: traceable custody and version history.
**BROOKS:** Fourth: civilian protection and a correction process.
**PARISA:** Add equal standing for participating institutions and an independent review panel.
**MARA:** And a public summary that distinguishes fact, interpretation, and uncertainty.

**Interaction:** Assemble the charter. If the player omits one principle, the team identifies the gap before the draft is saved.

## Scene S04 — "The Visitor's Boundary"
**Location:** Secure channel room | **Duration:** 4 min  
Vael sends a message after learning that the protocol may include visitor testimony.

**VAEL:** My community can provide attributed testimony, but it cannot authorize disclosure on behalf of Sirani's people.
**REY:** Sirani remains independent.
**VAEL:** Yes. Any invitation must be offered separately, with the right to decline.
**PARISA:** The protocol should not assume that a human research standard automatically binds a visitor civilization.
**LALEH:** Then we negotiate consent and verification across communities, rather than impose a single rule.

**Interaction:** Add a separate consent and representation clause for each non-human community.

## Scene S05 — "The Summit Invitation"
**Location:** Diplomatic liaison office | **Duration:** 5 min  
Halden confirms that a ten-country summit has been proposed. Its agenda is deliberately narrow: evidence governance, public safety, and contact protocols.

**HALDEN:** The summit is not a tribunal and not a vote on whether a civilization deserves to exist.
**MARA:** Will the public know who attends?
**HALDEN:** The participant list and venue details will be public when the delegations confirm. Some working sessions will remain closed, with records reviewed afterward.
**REY:** Closed discussion cannot mean unaccountable decisions.
**PARISA:** Then observers and an independent record custodian must be included.

**Interaction:** Choose safeguards for closed sessions: observer access, recorded minutes, review window, and a public decision summary.

## Scene S06 — "A City Asked to Listen"
**Location:** Vespera Bay liaison office | **Duration:** 4 min  
Mara receives a request to prepare a limited public statement.

**MARA:** We can tell people a summit is planned and that researchers are comparing records. We cannot announce a secret alliance.
**REY:** There is no alliance to announce.
**JUNO:** There are people trying to build rules before anyone gets carried away.
**PARISA:** And there are people who will oppose those rules. That is why the process must be visible.
The formal invitation is issued. The summit participant order is confirmed in the master protocol: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran.

**End card:** EPISODE 34 COMPLETE.

## Branch and continuity notes
- The evidence protocol is an independent scientific initiative, not a national political alliance or a secret political bloc.
- The formal summit's ten national seats belong to the ten Presidents; technical participants do not represent their countries.
- The ten-country summit list and order are fixed; Iran is tenth and Turkey is excluded.
- Each country has internal disagreement and varied institutions.
- Sirani's community is independent and invited separately, if at all.
- No final visitor disclosure is made.
- Kenji remains remote-only.

## Production and accessibility notes
- The evidence charter is a readable, selectable document.
- All conference dialogue is subtitled and speaker-labeled.
- The player sees how each safeguard addresses a distinct risk.
- This is a narrative design script, not an implemented diplomatic or scientific system.

## Research notes
Consult experts in research governance, data stewardship, international science agreements, and civilian oversight. All named delegates and diplomatic events are fictional.

---


<!-- docs/STORY/CHAPTER_03_STREET_DIPLOMACY/EPISODE_35_THE_CITY_LISTENS.md -->

# SIGNAL BENEATH
## CHAPTER 3: STREET DIPLOMACY
## EPISODE 35: "THE CITY LISTENS"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 29–32 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay public square; Civic Science Forum; Harbor public information center; Conference Center exterior  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Dr. Amara Sen, Director Halden, Professor Laleh Farzan, Dr. Parisa Mehr, Tomas Rell, Vael (recorded statement), Sirani (declines public appearance), Kenji Ashford (remote support only), residents, journalists, civic observers  
**Learning objective:** Evaluate public claims, distinguish uncertainty from denial, and understand how a public consultation can record disagreement without forcing consensus.  
**Continuity:** Chapter 3 finale. It resolves the public-disclosure arc while setting up the ten-country summit in Chapter 4.

## Dramatic premise
A carefully limited disclosure is released: independent researchers have confirmed unusual, repeatable signal records in several locations, and two distinct visitor communities have provided attributed but not independently verified testimony. The disclosure does not claim that every anomaly has one source, that all visitors share one agenda, or that a global conspiracy has been proven.

Vespera Bay reacts in varied ways. Some residents are curious; others are skeptical, worried about privacy, or focused on practical service reliability. Mara moderates a public forum where evidence and uncertainty are shown side by side. Halden announces the ten-country summit and its public accountability framework. The chapter ends with a sealed invitation arriving for Rey—not a demand to attend, but a request to serve as an evidence witness.

## Episode state contract
**Reads:** all `CH3_E31_*` through `CH3_E34_*` flags; preserve all Chapter 1 and Chapter 2 state.
**Writes:** `CH3_DISCLOSURE_LEVEL` = `limited_public_record`; `CH3_PUBLIC_RESPONSE` = `plural`; `CH3_SUMMIT_CONFIRMED` = boolean; `CH3_REY_WITNESS_ROLE` = `invited | declined | observer`; `CH3_SIRANI_PUBLIC_ROLE` = `declined | attributed_statement`; `CH3_CHAPTER_OUTCOME` = `accountable_disclosure | cautious_disclosure`.
**Downstream:** Chapter 4 begins with summit preparation. The exact summit order and flag protocol are locked. No hidden human faction membership is revealed before Episode 50.

## Scene S01 — "The Statement"
**Location:** Civic Science Forum | **Duration:** 5 min  
Mara and the research team prepare the statement.

**MARA:** We need three columns: what is documented, what is attributed, and what remains unknown.
**DR. SEN:** Documented: repeatable signal records exist in the fictional archive set, with independent review still in progress.
**LALEH:** Attributed: two visitor representatives have described separate communities. Their claims are not a substitute for independent verification.
**REY:** Unknown: the origin, purpose, and relationship among the signals.
**ELARA:** And no private witness identities.
**MARA:** Then that's what the public gets.

**Interaction:** Review the statement and remove any sentence that overstates certainty. The player cannot publish protected personal data.

## Scene S02 — "The Square"
**Location:** Vespera Bay public square | **Duration:** 5 min  
Residents react in small conversations.

**RESIDENT 1:** If this is real, who protects our neighborhoods?
**RESIDENT 2:** I want the data. I don't want a government telling me what to think.
**RESIDENT 3:** My main concern is whether the harbor systems remain reliable.
**JUNO:** Those are all legitimate questions.
**REY:** No one owes us belief. We owe them accurate answers.

**Interaction:** Choose which public questions should be prioritized: service continuity, privacy, scientific verification, and civilian protections. All are retained in the forum record.

## Scene S03 — "The Open Microphone"
**Location:** Civic Science Forum | **Duration:** 6 min  
Mara moderates a session with Laleh, Parisa, Halden, and independent observers.

**JOURNALIST:** Are you saying extraterrestrial visitors are confirmed?
**LALEH:** We are saying that attributed testimony exists and certain records are being reviewed. That is not the same as full independent confirmation.
**HALDEN:** The summit will not decide scientific truth by vote.
**PARISA:** It will decide whether there can be fair rules for evidence, consent, and civilian safety.
**RESIDENT:** What if the visitors disagree with one another?
**REY:** Then we listen to them as separate communities. No one representative speaks for all.

**Interaction:** The player selects follow-up questions. The dialogue rewards questions that distinguish evidence, policy, and belief.

## Scene S04 — "Sirani's Choice"
**Location:** Harbor information center | **Duration:** 4 min  
Sirani declines to appear publicly, sending a short statement.

**SIRANI (recorded):** We will not be introduced as a faction, ally, or threat. We have not consented to public representation by another community. We may speak again when the terms are clear.
**MARA:** We publish the refusal exactly as a boundary, not as evidence of guilt.
**VAEL:** That is their right.
**REY:** And ours is to respect it.

**Interaction:** Confirm that Sirani's statement is attributed, unedited for meaning, and not used to imply an alliance.

## Scene S05 — "The Summit"
**Location:** Conference Center exterior | **Duration:** 5 min  
Halden announces the summit's fixed participant list and accountability measures.

**HALDEN:** The participating countries are the United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, and Iran—in that order in the official protocol, with Iran tenth. Turkey is not a participant.
**MARA:** Will the flags and delegation identities be visible?
**HALDEN:** Yes. Official vehicles and venue materials will display the correct national flags. Delegation movements will be managed under publicly stated access rules.
**PARISA:** Leaders will negotiate in English so the official record is consistent, with interpretation available for public access.
**REY:** And the closed sessions?
**HALDEN:** Recorded minutes, independent custody, and a review process. Security cannot erase accountability.

**Interaction:** Review the summit's public charter and identify the fixed list, language rule, flag accuracy, observer role, and record safeguards.

## Scene S06 — "The Witness Invitation"
**Location:** Conference Center exterior, evening | **Duration:** 4 min  
Rey receives a sealed invitation to serve as a witness to the evidence chain, not as a political delegate.

**REY:** They want me in the room.
**JUNO:** They want someone who knows where the records came from.
**MARA:** You can decline. A witness is useful only if the role is voluntary.
**ELARA:** If you accept, your job is to state what you saw, what you did not see, and where the evidence has limits.
**REY:** Then I won't speak for anyone else.

A distant signal appears on the public monitoring display. It is logged without interpretation.

**KENJI (remote):** The new event is timestamped. I have not assigned an origin.
**REY:** Keep it that way until we know more.

**End card:** CHAPTER 3 COMPLETE — THE ACCORD BEGINS.

## Branch and continuity notes
- Public disclosure remains limited and evidence-led.
- The public response is plural; no single crowd reaction represents the city.
- Sirani retains the right to decline public representation.
- The summit participant list is exactly ten countries in the fixed order; Iran tenth, Turkey excluded.
- Correct national flags must appear on official vehicles and venue details in later summit episodes.
- Summit leader dialogue is in English; interpretation is available to audiences.
- No secret human faction identities are disclosed before Episode 50.
- Rey is invited as an evidence witness, not a head of state or decision-maker.
- Kenji remains remote-only.

## Production and accessibility notes
- Public forum choices affect the wording and tone of the final statement, not the underlying evidence.
- Include accessible transcripts, speaker labels, and a plain-language evidence summary.
- Show public disagreement respectfully and avoid caricaturing any nationality or viewpoint.
- This is a narrative design script, not an implemented public-consultation platform.

## Research notes
Review public communication of scientific uncertainty, civic consultation, summit protocol, and accessible interpretation. All institutions, statements, and events are fictional.

---


---


# CHAPTER 4 — THE ACCORD, PART 1

<!-- Consolidated from exports/chapters/CHAPTER_04_PART_1.md -->

# CHAPTER 4 — THE ACCORD (PART 1: EPISODES 36–44)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_36_THE_DELEGATION_FILES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 36: "THE DELEGATION FILES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; civic records annex; public observer gallery  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Director Halden, Sera Holt, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand agenda-setting, evidence standards, public minutes, and the difference between an observer and a decision-maker.

## Dramatic premise
Rey accepts the invitation as an evidence witness, subject to clear limits. The ten Presidents are the sole national representatives for the summit. Their clerks and advisers submit agenda requests only as supporting staff and cannot occupy national seats or make commitments. Halden wants a narrow, manageable meeting; Mara argues that a narrow agenda must still include public accountability. Parisa proposes an evidence registry with originator consent and independent custody. The player helps reconcile the procedural documents before the leaders arrive.

## State contract
**Reads:** `CH3_SUMMIT_CONFIRMED`, `CH3_REY_WITNESS_ROLE`, `CH3_DISCLOSURE_LEVEL`; preserve all prior flags.  
**Writes:** `CH4_WITNESS_SCOPE` = `evidence_only | observer | declined`; `CH4_AGENDA` = `four_topics | narrowed`; `CH4_PUBLIC_MINUTES` = boolean; `CH4_INDEPENDENT_CUSTODIAN` = boolean.  
**Downstream:** Episode 37 uses the confirmed protocol to stage arrivals. No hidden faction identities are revealed.

## Scene S01 — "The Witness Terms" (4 min)
**Location:** Observer gallery.
**HALDEN:** You are not here to negotiate for a country or a visitor community.
**REY:** I can confirm the route an item took, and say where my knowledge ends.
**MARA:** That boundary belongs in the record.
**ELARA:** A witness should be able to correct a transcription without changing the underlying evidence.
**Interaction:** Select witness scope. The accepted scope prevents Rey from making policy decisions or speaking for others.

## Scene S02 — "Ten Agendas" (5 min)
**Location:** Records annex.
Clerks and technical advisers submit draft requests covering sovereignty, scientific review, public safety, infrastructure continuity, and visitor consent. These are working papers for the Presidents; the staff do not represent the countries in the decision session.
**PARISA:** These are not identical priorities. We need an agenda that does not erase any of them.
**BROOKS:** Public safety must be explicit.
**SATO:** Reproducibility must be explicit.
**WEBER:** So must custody and audit.
**MARA:** And public correction.
**Interaction:** Group requests into four agenda tracks: evidence, civilian safeguards, contact consent, and governance. The player may narrow the agenda only if omitted topics remain formally docketed.

## Scene S03 — "Who Holds the Record?" (5 min)
**Location:** Records annex.
**SERA:** The originating institution keeps its lawful original. A neutral custodian holds a verified copy and a transfer log.
**ELARA:** No single delegation should be able to rewrite the common record.
**REY:** And every correction needs a version history.
**Interaction:** Assemble a chain-of-custody policy: originator retains original, neutral custodian receives verified copy, access is logged, corrections are appended, not silently overwritten.

## Scene S04 — "The Public Window" (4 min)
**Location:** Public observer gallery.
**MARA:** Closed sessions may protect sensitive testimony. They cannot become a blank space.
**HALDEN:** We can publish agenda, attendance, non-sensitive minutes, and a decision summary.
**PARISA:** With an independent review window for withheld material.
**Interaction:** Choose the public record schedule. Correct choice includes reasoned redactions and later review.

## Scene S05 — "The Empty Chair" (5 min)
**Location:** Conference chamber.
A separate chair is reserved for independent visitor communities, but no one is presumed to accept.
**ELARA:** An invitation is not consent.
**REY:** Nor does Vael represent everyone.
**HALDEN:** We will wait for each community to choose its own representative.
**Interaction:** Confirm separate invitation and representation rules.

## Scene S06 — "Tomorrow's Flags" (4 min)
**Location:** Harbor-facing conference terrace.
Juno checks the public arrival map; flags are verified against official protocol artwork.
**JUNO:** Ten delegations, ten distinct arrivals. No generic parade.
**MARA:** And no invented flag variants.
A final briefing confirms the fixed order of the ten Presidential seats: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth; Turkey is excluded.
**End card:** EPISODE 36 COMPLETE.


## Playable sequence — The Agenda Route (5–6 min)

**Objective:** Reconcile the summit agenda without erasing a submitted concern.  
**Player actions:** Move between the public observer gallery, records annex, and agenda board. Compare duplicate requests, attach the correct source record, and place each topic under evidence, civilian safeguards, contact consent, or governance.  
**Choice:** Publish a full agenda immediately or publish a narrowed agenda with omitted topics formally docketed.  
**Recovery:** If a document is missed, the clerk supplies a certified summary at the final board. The player cannot invent or delete a country's request.  
**Consequence:** The selected agenda and public-minutes state determine which topics are addressed first in Episode 38. This is a civic investigation route, not a menu-only scene.

## Branch and continuity
- Rey's role is evidence witness, never head of delegation.
- The ten official national seats are held only by the ten Presidents, in the fixed order; Iran is tenth and Turkey is excluded.
- Clerks and advisers remain supporting staff and cannot substitute for a President.
- No secret alignment disclosed.
- Kenji remains remote-only.
- All closed-session records remain subject to review.

## Production and accessibility
Use readable agenda cards, accessible document navigation, speaker labels, and a plain-language summary. This is a narrative design script, not an implemented governance system.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_37_FLAGS_AT_THE_HARBOR.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 37: "FLAGS AT THE HARBOR"

**Studio:** HIROSEE STUDIOS | **Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Harbor; diplomatic arrival boulevard; Conference Center forecourt  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Director Halden, ten fictional national leaders and their civilian protocol teams, Sera Holt, Kenji Ashford (remote only)  
**Learning objective:** Understand diplomatic protocol, visual identification, and why correct public records matter.

## Dramatic premise
The ten Presidents arrive in the summit's fixed order. Advisers and protocol staff accompany them only in supporting roles; no other office-holder represents a country. Each sequence has a distinct visual language, route, escort arrangement, greeting, and symbolic fictional command case. The cases are purely ceremonial props: no weapon mechanics, contents, procedures, or security details are shown. The player helps the protocol team verify flag placement, nameplates, translation displays, and public arrival records. A flag discrepancy is discovered before broadcast and corrected transparently.

## State contract
**Reads:** `CH4_AGENDA`, `CH4_PUBLIC_MINUTES`, `CH4_WITNESS_SCOPE`; preserve prior states.  
**Writes:** `CH4_ARRIVAL_VERIFICATION` = integer 0–10; `CH4_FLAG_CORRECTIONS` = integer 0–2; `CH4_PROTOCOL_RECORD` = `complete | amended`; `CH4_LEADER_CONTACTS` = list of ten confirmed arrivals.  
**Downstream:** Episode 38 uses the ten leaders' distinct opening positions.

## Arrival sequence — ten authored beats
All leader dialogue is in English. Each official vehicle displays the correct national flag. Every leader is escorted by their own protocol team. The symbolic command case is visible only as a closed diplomatic prop.

1. **United States — President Eleanor Ward.** A dark electric sedan enters through the west harbor lane; the US flag is mounted beside the official seal. A small delegation forms a straight receiving line. Ward pauses at the public memorial wall, acknowledges local emergency workers, and says: "A record that cannot be checked is only a promise." Her closed case is carried by a protocol aide. Departure later is scheduled through the riverside gate.
2. **United Kingdom — President Adrian Vale.** A pair of official vehicles arrives along the quay road; the Union Flag is visible on the lead vehicle. Vale is greeted beneath the covered customs arcade by a compact escort. He says: "Stability without accountability is merely quiet." His symbolic case remains with his aide. His later departure uses the north service court.
3. **France — President Camille Laurent.** The motorcade enters the plaza loop and stops at the glass pavilion; the French tricolour is clearly displayed. Laurent receives a formal greeting from the host and pauses for a short press photograph. She says: "Science needs both courage and restraint." Her case is a ceremonial object carried by her protocol officer. Departure is planned from the east garden steps.
4. **Germany — President Markus Adler.** The vehicle arrives through the conference loading court, where the German flag is displayed on the official mast. Adler walks the final stretch with a standards adviser and accessibility liaison. He says: "Every commitment needs a method of verification." His symbolic case is carried separately. Departure later uses the central colonnade.
5. **China — President Lin Wei.** The official vehicle approaches from the harbor bridge, with the national flag displayed beside the state emblem. A formal honor guard receives the delegation at the red-stone forecourt. Lin says: "No durable agreement can ignore sovereignty." The ceremonial case remains closed and non-operational. Departure uses the south fountain route.
6. **Russia — President Alexei Morozov.** A dark vehicle arrives through the old ferry terminal lane, displaying the Russian tricolour. Morozov is greeted by a small bilateral protocol group under the canopy. He says: "Verification must not become a tool of selective pressure." The closed symbolic case is carried by an aide. Departure uses the west archive steps.
7. **India — President Anika Rao.** The delegation arrives by the public waterfront promenade, with the Indian flag visible on the lead vehicle. Rao is welcomed by a mixed civic and scientific reception group. She says: "People must see how decisions affect ordinary services." Her symbolic case remains a ceremonial prop. Departure uses the harbor garden walkway.
8. **Japan — President Haruto Senda.** The vehicle enters the lantern court, displaying the Japanese flag. Senda is received by the host's science liaison and a local university representative. He says: "A shared method can reduce fear without demanding identical beliefs." His closed case is carried by a protocol aide. Departure uses the east transit pavilion.
9. **Brazil — President Marina Costa.** The motorcade approaches from the coastal boulevard; the Brazilian flag is displayed correctly. Costa is greeted on the open terrace by community observers. She says: "No agreement is legitimate if communities cannot question it." Her symbolic case remains closed. Departure uses the south quay.
10. **Iran — President Darya Mehr.** The final arrival comes by the inland civic avenue, with the Iranian flag displayed on the lead vehicle and venue signage. Mehr walks with a scientific adviser and a civilian protocol officer through the courtyard of regional research exhibits. She says: "The place where evidence begins must remain part of the story." Her ceremonial case is carried by an aide. Departure is scheduled through the north garden arch.

## Scene S01 — "The Checklist" (4 min)
The player checks flag, leader name, vehicle marking, and arrival record for each delegation. A discrepancy in a temporary broadcast graphic is caught and corrected before release.

## Scene S02 — "A Correction in Public" (4 min)
**MARA:** We correct the graphic and say what changed. No quiet edit.
**HALDEN:** Agreed. The public log will show the correction time.
**Interaction:** Select transparent correction wording.

## Scene S03 — "The Harbor Receives Ten" (5 min)
Juno observes the different routes and notes that no delegation used the same staging area twice. Rey sees that the Iranian delegation's scientific adviser carries a public archive copy, not a classified dossier.

## Scene S04 — "The Symbolic Cases" (4 min)
A protocol briefing explains that each case is a ceremonial symbol of national responsibility. No contents or operational procedures are described.
**REY:** They are props for the cameras.
**MARA:** And the record should say exactly that.

## Scene S05 — "The First Exchange" (5 min)
Each leader gives a brief private greeting to Halden; these greetings are distinct but non-substantive. The policy discussion is reserved for Episode 38.

## Scene S06 — "Ten Doors" (4 min)
The delegations enter through separate doors into the Conference Center. The public arrival record is complete.
**End card:** EPISODE 37 COMPLETE.


## Playable sequence — Harbor Protocol Walk (6 min)

**Objective:** Verify the public arrival record and correct any flag or order discrepancy.  
**Player actions:** Walk the public harbor-facing route between the arrival viewing area, flag verification display, and press record desk. Compare each official flag with the fixed ten-country protocol and confirm the arrival record. Each President has a distinct public arrival presentation already authored in this episode; the player observes and records it rather than controlling security.  
**Choice:** Submit the complete verification immediately or request a second independent protocol review.  
**Recovery:** A missed flag detail can be checked against the official venue record. No President is replaced by an adviser.  
**Consequence:** The final record writes the verified arrival count and any correction without exposing private security arrangements.

## Branch and continuity
- Exact ten-country order is mandatory; Iran tenth; Turkey excluded.
- Correct flags appear on official vehicles and venue details.
- Every leader's arrival, escort, line, and later departure route is distinct.
- Leader dialogue is English.
- Symbolic cases have no operational details.
- National leaders do not represent every citizen or official.

## Production and accessibility
Each arrival has a unique camera composition and music motif. Ensure flag designs are accurate and never use color alone for identification. All arrival routes are accessible and non-tactical. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_38_THE_FIRST_TABLE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 38: "THE FIRST TABLE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 29–33 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center main chamber; observer gallery; interpretation suite  
**Cast:** Rey Calder, Mara Voss, Director Halden, the ten fictional national Presidents, Dr. Parisa Mehr, Dr. Evelyn Brooks, Dr. Ren Sato, Dr. Lukas Weber, Kenji Ashford (remote only)  
**Learning objective:** Understand negotiation positions, common ground, and the difference between consensus on process and consensus on conclusions.

## Dramatic premise
All ten Presidents meet for the first formal session. Advisers may provide technical support but do not occupy national seats or speak on behalf of a President. The dialogue is in English, with interpretation available for public access. Each leader has a distinct concern and no one is reduced to a national stereotype. The group does not agree on the origin of the signal or on whether visitor testimony is sufficient. They do agree that evidence custody, civilian protection, and a process for disagreement must be addressed. Rey is called only to explain the chain of evidence he personally handled.

## State contract
**Reads:** `CH4_ARRIVAL_VERIFICATION`, `CH4_PROTOCOL_RECORD`, `CH4_WITNESS_SCOPE`; preserve all prior states.  
**Writes:** `CH4_PROCESS_CONSENSUS` = boolean; `CH4_ORIGIN_CONSENSUS` = `none | limited`; `CH4_LEADER_POSITIONS` = ten position tags; `CH4_WITNESS_TESTIMONY` = `given | withheld`.  
**Downstream:** Episode 39 tests the integrity of the minutes.

## Scene S01 — "The Opening Rule" (4 min)
**HALDEN:** We are not here to vote on what the universe contains. We are here to agree on how evidence and people are treated.
**WARD (US):** Then the record must be reviewable.
**VALE (UK):** And the safeguards must apply equally.
**LAURENT (France):** The scientific question cannot be settled by diplomatic pressure.
**ADLER (Germany):** Nor can an agreement survive without measurable obligations.
**Interaction:** Player selects the opening principles for the minutes: equal standing, evidence limits, civilian safety, and review.

## Scene S02 — "Ten Positions" (8 min)
The leaders state distinct positions:
- **President Eleanor Ward (United States):** supports a transparent evidence registry, with careful protection of vulnerable witnesses.
- **President Adrian Vale (United Kingdom):** wants strict limits on premature public claims and a review process for sensitive disclosures.
- **President Camille Laurent (France):** insists that scientific review remain independent from political conclusions.
- **President Markus Adler (Germany):** asks for measurable commitments, audit trails, and correction procedures.
- **President Lin Wei (China):** emphasizes sovereignty, originator consent, and non-interference.
- **President Alexei Morozov (Russia):** warns that verification could be selectively applied and demands reciprocal standards.
- **President Anika Rao (India):** prioritizes civilian services, public trust, and equitable access to benefits.
- **President Haruto Senda (Japan):** supports reproducibility and careful technical exchange under clear consent.
- **President Marina Costa (Brazil):** insists that affected communities and independent observers have a voice.
- **President Darya Mehr (Iran):** argues that evidence must remain connected to the researchers and communities who collected it.
All dialogue is in English. Each position is a leader's authored view, not a statement about all people in that country.

## Scene S03 — "Rey's Evidence" (5 min)
**REY:** I can confirm the chain of custody for the archive copy I received. I cannot confirm who created the signal.
**PRESIDENT WARD:** Did anyone alter the copy?
**REY:** Not while it was in my care. The transfer log records each handoff.
**PRESIDENT LAURENT:** That is useful testimony, but it does not answer the origin question.
**REY:** Correct.
**Interaction:** Rey answers only questions within his knowledge. Unsupported answers reduce witness credibility but do not block progression.

## Scene S04 — "A Narrow Agreement" (5 min)
The leaders agree to a common evidence registry pilot, independent review, civilian-protection principles, and a mechanism to record dissent. They do not agree on the cause of the signal or the status of every visitor claim.
**PRESIDENT ADLER:** We can agree on the audit without agreeing on the interpretation.
**PRESIDENT RAO:** And the public should be able to see where we disagree.
**Interaction:** Build a process agreement with four clauses and a dissent appendix.

## Scene S05 — "The Private Objection" (4 min)
A delegate argues that even a limited registry creates risks. Mara asks that the objection be recorded rather than hidden.
**MARA:** A disagreement in the record is not a failure of the record.
**HALDEN:** Then we preserve it.
**Interaction:** Choose whether the objection is recorded verbatim or summarized with the delegate's approval. Both preserve the objection.

## Scene S06 — "A Gap" (4 min)
A clerk reports that one attachment referenced in the signed minutes is missing from the public copy.
**SERA:** The main record is intact, but the attachment index has a gap.
**REY:** Don't fill it with a guess.
**End card:** EPISODE 38 COMPLETE.


## Playable sequence — Three-Station Negotiation Map (6 min)

**Objective:** Build a balanced first-session record from evidence, originator consent, and civilian safeguards.  
**Player actions:** Move between three chamber stations: evidence provenance, contact consent, and civilian protection. Match each proposal to its source and identify which statements are confirmed, attributed, or unresolved.  
**Choice:** Prioritize rapid agreement on process or preserve a longer record of dissent before voting.  
**Recovery:** Incorrect matches return to the source card with a plain-language explanation; they do not erase the President's stated position.  
**Consequence:** The final board updates process consensus and witness testimony while preserving every President's individual position.

## Branch and continuity
- The ten-country list and order remain fixed.
- Leader dialogue is English.
- No leader is treated as speaking for an entire population.
- Process consensus is distinct from scientific consensus.
- Rey's testimony stays within firsthand knowledge.
- Kenji remains remote-only.

## Production and accessibility
Show speaker names, interpretation subtitles, and a persistent dissent marker. The player can inspect the difference between agreed process and unresolved conclusions. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_39_THE_MISSING_MINUTES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 39: "THE MISSING MINUTES"

**Studio:** HIROSEE STUDIOS | **Runtime:** 26–29 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center records office; public document desk; civic archive annex  
**Cast:** Rey Calder, Mara Voss, Juno Pike, Elara Quinn, Sera Holt, Halden, archivist Imani Vale, delegation clerks, Kenji Ashford (remote only)  
**Learning objective:** Understand version control, document provenance, audit trails, and how to investigate a discrepancy without unauthorized access.

## Dramatic premise
The signed summit minutes reference an attachment that does not appear in the public copy. Rumors quickly suggest deliberate deletion. The team traces the document's version history through authorized records and discovers that the attachment was withheld from the public release because it contains personal contact details of civilian witnesses. The omission was lawful in intent but poorly explained and not logged clearly enough. The team corrects the record and creates a stronger redaction protocol.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_PUBLIC_MINUTES`, `CH4_INDEPENDENT_CUSTODIAN`; preserve prior flags.  
**Writes:** `CH4_MISSING_ATTACHMENT` = `redacted_contact_list | unresolved`; `CH4_AUDIT_GAP` = `corrected | open`; `CH4_PUBLIC_EXPLANATION` = boolean; `CH4_CIVILIAN_PRIVACY` = `protected | exposed` (must never be exposed by player action).  
**Downstream:** Episode 40 uses the corrected record and highlights the need for multiple visitor voices.

## Scene S01 — "The Rumor" (4 min)
**Location:** Public document desk.
**MARA:** The rumor says a whole page vanished.
**JUNO:** Do we know that?
**SERA:** We know the public copy has an attachment reference and no attachment.
**REY:** Then we investigate the record, not the rumor.
**Interaction:** Sort claims into documented discrepancy, speculation, and unknown.

## Scene S02 — "Version History" (5 min)
**Location:** Records office.
Imani shows the authorized release log. A draft attachment was removed from the public packet before publication, but the redaction reason was not carried into the summary.
**IMANI:** The internal copy is preserved. The public copy was incomplete in its explanation.
**ELARA:** That is a governance failure, not proof of a secret decision.
**Interaction:** Compare version numbers and timestamps. The player identifies the missing explanatory entry.

## Scene S03 — "The Protected List" (4 min)
The attachment contains names and contact details for civilian observers.
**MARA:** Publishing it would expose people who did not consent.
**REY:** Then the redaction is justified, but the reason must be visible.
**IMANI:** We can publish the category of material withheld and the review date.
**Interaction:** Choose data minimization and a public redaction note. The game never displays private details.

## Scene S04 — "The Correction" (5 min)
**HALDEN:** We should have logged the redaction reason.
**MARA:** A correction is not an admission that every rumor was true.
**ELARA:** It is an admission that our public record was incomplete.
**Interaction:** Draft a correction: identify the missing attachment category, explain privacy grounds, state that the preserved original remains with the custodian, and set a review date.

## Scene S05 — "Who Can Verify?" (5 min)
A second custodian reviews the version history.
**SERA:** The second custodian confirms that the preserved original matches the recorded checksum.
**REY:** Now we have an independent check.
**JUNO:** And a public explanation people can understand.
**Interaction:** Match checksum verification, custodian signature, and redaction note to their purposes.

## Scene S06 — "Another Voice" (4 min)
A message arrives from a visitor representative who is not Vael. They request a separate hearing.
**VOICE:** One envoy cannot speak for all communities.
**REY:** We know. We'll make room for your account.
**End card:** EPISODE 39 COMPLETE.


## Playable sequence — Missing-Minutes Reconstruction (6 min)

**Objective:** Determine what is missing from the public minutes without exposing protected personal data.  
**Player actions:** Compare the public summary, version history, attachment register, and custodian receipt. Reconstruct the document chain and mark the exact point where the attachment becomes unavailable.  
**Choice:** Publish a qualified explanation now or wait for a second custodian review.  
**Recovery:** If the player misidentifies the missing version, the archive timeline allows a reset using the original timestamps.  
**Consequence:** The player can close the audit gap only when the source record supports it; private contact identities remain protected.

## Branch and continuity
- No private civilian data is revealed.
- The missing attachment is a redacted contact list, not proof of conspiracy.
- The audit gap is corrected publicly.
- Vael is not treated as universal representative.
- Kenji remains remote-only.

## Production and accessibility
Document comparison must work with keyboard, controller, and touch. Redactions are explained in plain language. No hacking or unauthorized access mechanics. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_40_A_SECOND_VOICE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 40: "A SECOND VOICE"

**Studio:** HIROSEE STUDIOS | **Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center dialogue room; public visitor reception suite; Harbor information center  
**Cast:** Rey Calder, Vael, independent envoy Sirani, Mara Voss, Elara Quinn, Halden, Dr. Parisa Mehr, Kenji Ashford (remote only)  
**Learning objective:** Understand representation, consent, and why testimony from one member of a group cannot automatically stand for an entire community.

## Dramatic premise
Sirani accepts a separate hearing under conditions negotiated by their own community. Vael welcomes the opportunity but is uncomfortable when the summit's draft language describes him as "the visitor representative." Sirani explains that their civilization has different history, governance, and priorities. The two envoys disagree about disclosure, but neither is framed as inherently right or wrong. The summit adopts a representation rule: every community chooses its own speaker and may decline participation.

## State contract
**Reads:** `CH4_MISSING_ATTACHMENT`, `CH4_AUDIT_GAP`, `CH3_E33_SIRANI_CONTACT`; preserve prior states.  
**Writes:** `CH4_VISITOR_REPRESENTATION` = `separate_mandates | unresolved`; `CH4_VAEL_MANDATE` = `limited_to_own_community`; `CH4_SIRANI_MANDATE` = `independent | declined`; `CH4_HEARING_CONSENT` = boolean.  
**Downstream:** Episode 41 uses separate mandates in guarantee negotiations.

## Scene S01 — "The Label" (4 min)
**Location:** Conference Center dialogue room.
**VAEL:** The draft calls me the visitor representative.
**REY:** That is too broad.
**VAEL:** I represent the people who authorized me. No more.
**MARA:** Then the record must say so.
**Interaction:** Replace universal language with a precise mandate statement.

## Scene S02 — "Sirani's Conditions" (5 min)
Sirani's liaison presents conditions: no recording of private cultural material, no demand for allegiance, right to pause, and separate consent for every disclosure.
**SIRANI:** We are not a branch of Vael's community.
**ELARA:** Your testimony will be attributed to your delegation only.
**Interaction:** Confirm all consent conditions. The hearing does not proceed without them.

## Scene S03 — "Two Histories" (5 min)
**SIRANI:** Our contact with human societies began through different channels. We do not share Vael's political history.
**VAEL:** And my people do not control their decisions.
**REY:** Do either of you claim to speak for the signal's origin?
**SIRANI:** No.
**VAEL:** Neither can I.
**Interaction:** Tag claims as attributed testimony, not verified history.

## Scene S04 — "The Disagreement" (5 min)
Vael favors earlier public exchange; Sirani prefers staged disclosure after independent safeguards.
**VAEL:** Secrecy has protected some people, but it has also enabled control.
**SIRANI:** Unprepared disclosure can expose communities that never consented.
**MARA:** Those positions can conflict without either side being a villain.
**Interaction:** Build a disagreement record with both arguments and no forced resolution.

## Scene S05 — "The Representation Rule" (5 min)
Parisa proposes a formal rule: every visitor community chooses its own representative, defines the scope, and may withdraw.
**HALDEN:** The summit can recognize that as a procedural principle.
**REY:** It also means no one gets to claim a mandate they were not given.
**Interaction:** Adopt the separate-mandate clause.

## Scene S06 — "The Next Question" (4 min)
Sirani asks for a civilian-protection guarantee before further testimony.
**SIRANI:** If you want trust, protect those who have the least power in the room.
**REY:** Then the next negotiation starts there.
**End card:** EPISODE 40 COMPLETE.


## Playable sequence — Separate Mandate Interviews (5–6 min)

**Objective:** Record each visitor representative's mandate without treating either as a spokesperson for all visitors.  
**Player actions:** Conduct two separate consent-based interviews. Choose questions about authority, scope, data use, and the right to withdraw. Review the transcript with each participant before it enters the record.  
**Choice:** Record a limited statement, request a follow-up, or accept a declined interview.  
**Recovery:** A declined interview remains declined; the player may continue using existing public evidence.  
**Consequence:** Vael's and Sirani's mandates are stored separately. No invitation is treated as consent to join the Accord.

## Branch and continuity
- Vael represents only his authorized community.
- Sirani's civilization remains independent.
- Neither envoy confirms the origin of the Green Engine.
- Separate consent and mandate rules are adopted.
- Kenji remains remote-only.

## Production and accessibility
Use distinct visual and audio identities without coding one civilization as good or evil. Provide transcript and clear consent prompts. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_41_THE_PRICE_OF_GUARANTEE.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 41: "THE PRICE OF GUARANTEE"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center negotiation chamber; public observer gallery  
**Cast:** Rey, Mara, Halden, Parisa Mehr, Evelyn Brooks, Ren Sato, Lukas Weber, ten national Presidents, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Build a policy compromise from competing requirements and identify who is responsible when a safeguard fails.

## Premise
The summit moves from broad principles to enforceable guarantees. Delegations disagree over verification costs, data ownership, and what happens when a party breaches a commitment. The player assembles a compromise that includes reciprocal audits, shared costs, civilian remedy, and a pause mechanism. No delegation gets everything it wants.

## State contract
**Reads:** `CH4_PROCESS_CONSENSUS`, `CH4_VISITOR_REPRESENTATION`, `CH4_PUBLIC_EXPLANATION`.  
**Writes:** `CH4_GUARANTEE_DRAFT` = `balanced | incomplete`; `CH4_COST_SHARING` = `reciprocal | unresolved`; `CH4_BREACH_REVIEW` = boolean; `CH4_DISSENT_RECORDED` = boolean. Preserve all earlier state.  
**Downstream:** Episode 42 investigates the old contracts that could undermine the guarantees.

## Scene S01 — "Who Pays?" (5 min)
**PRESIDENT WARD:** Verification cannot depend on the wealth of the institution being reviewed.
**PRESIDENT MEHR:** Nor should the originating community lose its data because it cannot fund an audit.
**PRESIDENT ADLER:** A shared fund and reciprocal review can distribute the burden.
**PRESIDENT COSTA:** Include local observers. Communities should not pay to prove that they deserve protection.
**Interaction:** Choose a pooled, independently administered review fund with public accounting.

## Scene S02 — "What Counts as a Breach?" (5 min)
**PRESIDENT SENDA:** A missed deadline is not the same as deliberate falsification.
**PRESIDENT MOROZOV:** And an accusation must not become a penalty before review.
**PRESIDENT LAURENT:** Then use a graduated response: notice, independent assessment, remedy, and only then suspension.
**Interaction:** Arrange a fair breach-review sequence.

## Scene S03 — "The Civilian Guarantee" (5 min)
**PRESIDENT RAO:** A system that protects archives but leaves residents without recourse is not a safeguard.
**SIRANI:** Our communities must have a way to refuse contact without losing access to neutral protection.
**VAEL:** Agreed. Consent cannot be traded for assistance.
**Interaction:** Add a civilian complaint channel, non-retaliation rule, and independent remedy.

## Scene S04 — "The Cost of Delay" (4 min)
Halden warns that extensive review may delay urgent exchanges.
**HALDEN:** We need a narrow emergency pathway.
**ELARA:** Emergency cannot become a permanent exception.
**PARISA:** Set a short duration, written reason, and automatic independent review.
**Interaction:** Draft a time-limited exception with public audit.

## Scene S05 — "The Compromise" (5 min)
The ten Presidents accept the framework in principle, while recording reservations on implementation cost and scope.
**MARA:** The dissent belongs beside the agreement.
**REY:** A guarantee is meaningful only if people can see where it is contested.
**Interaction:** Finalize a balanced draft or mark it incomplete. Both paths continue; the quality of later negotiations changes.

## Scene S06 — "An Old Signature" (4 min)
A public contract index shows that several Green Engine infrastructure agreements used the same procurement template.
**JUNO:** The paperwork may explain how the system spread.
**REY:** Then we follow the contracts, not assumptions.
**End card:** EPISODE 41 COMPLETE.


## Playable sequence — Guarantee Cost Model (6 min)

**Objective:** Assemble a fair funding and breach-review model for the proposed guarantees.  
**Player actions:** Compare three fictional audit scenarios, distribute the review burden across a pooled fund, and test whether a small originating community can still request an audit.  
**Choice:** Use a pooled review fund, reciprocal in-kind contributions, or mark the funding model unresolved.  
**Recovery:** The model displays who would be excluded by an unbalanced option and allows a revised allocation before submission.  
**Consequence:** Cost-sharing and breach-review states reflect the selected safeguards. No President's country is treated as inherently more responsible or more capable.

## Continuity
- The guarantees are a draft, not yet the final Accord.
- No national bloc is publicly identified.
- Independent visitor communities retain separate consent.
- Kenji remains remote-only.

## Production notes
Negotiation choices should show trade-offs and preserve dissent. No single "perfect" answer removes all cost. Narrative design only; no system implementation claimed.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_42_THE_OLD_CONTRACT.md -->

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
**Reads:** `CH4_GUARANTEE_DRAFT`, `CH4_COST_SHARING`, all earlier state.  
**Writes:** `CH4_CONTRACT_PATTERN` = `template_reuse_confirmed | partial`; `CH4_RESPONSIBILITY_MAP` = `mixed`; `CH4_DELIBERATE_OMISSION` = `documented | unproven`; `CH4_PUBLIC_RECORD_REQUEST` = boolean.  
**Downstream:** Episode 43 tests the findings with an independent visitor community.

## S01 — "The Index" (4 min)
Imani shows the public contract index.
**IMANI:** Same template, different projects. That alone is not misconduct.
**ELARA:** We need approval history and review notes.
**Interaction:** Filter records by date, approving office, and review status.

## S02 — "Three Kinds of Failure" (5 min)
Daniel explains that a rushed approval, a conflict of interest, and a knowingly omitted review are different findings.
**DANIEL:** I signed one file without reading the annex. That was negligence. I did not know what the annex contained.
**MARA:** Will you correct the record?
**DANIEL:** Yes, if the correction includes the full timeline.
**Interaction:** Classify evidence without collapsing every failure into conspiracy.

## S03 — "The Missing Review" (5 min)
A dated memo shows that one contractor knew an independent review had failed but submitted the older approval anyway.
**REY:** This is stronger than a pattern. It is a documented omission.
**ELARA:** For this contract only. Don't extend it to every project.
**Interaction:** Attach the memo to the specific contract and mark scope limitations.

## S04 — "Who Benefited?" (5 min)
The team maps payment approvals and decision rights.
**JUNO:** Some companies benefited from weak controls. That doesn't prove every worker knew.
**MARA:** We name the decision chain, not an entire workforce.
**Interaction:** Separate institutional benefit, individual knowledge, and unproven intent.

## S05 — "The Public Request" (4 min)
Mara files a narrow request for the missing review history.
**HALDEN:** There may be lawful redactions.
**MARA:** Then explain them. Don't erase the record.
**Interaction:** Choose a request that protects private employee data while seeking decision records.

## S06 — "A Reply from the Marsh" (4 min)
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

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_43_THE_INDEPENDENTS.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 43: "THE INDEPENDENTS"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Swamp Outskirts public boardwalk; Harbor community hall; authorized ecology observation shelter  
**Cast:** Rey, Juno, Mara, Elara, independent envoy Sirani, community ecologist Nadiya Bell, Vael (brief), Kenji (remote only)  
**Learning objective:** Understand ecosystem services and the importance of independent representation and consent.

## Premise
The team meets an independent visitor community that has lived alongside human infrastructure without joining either principal movement. Its representative, Sirani, says both major movements have tried to use independent communities as evidence for their own positions. The group refuses. During a boardwalk ecology survey, Nadiya explains how wetlands store water, support biodiversity, and buffer some flood impacts. The team records a limited account under strict consent terms.

## State contract
**Reads:** `CH4_VISITOR_REPRESENTATION`, `CH4_SIRANI_MANDATE`, `CH4_CONTRACT_PATTERN`.  
**Writes:** `CH4_INDEPENDENT_TESTIMONY` = `consented_limited | declined`; `CH4_WETLAND_CONTEXT` = `documented`; `CH4_NO_ALIGNMENT` = boolean; `CH4_MEDIATION_OFFER` = `possible | declined`. Preserve all prior state.  
**Downstream:** Episode 44 uses only consented, attributable material.

## S01 — "The Boardwalk" (4 min)
Nadiya sets the observation rules.
**NADIYA:** The wetland is habitat and infrastructure. It slows some flows, stores water, and supports species. It is not an empty stage.
**JUNO:** We stay on the boardwalk.
**Interaction:** Identify wetland functions from a field guide; no off-route movement.

## S02 — "Not Your Evidence" (5 min)
**SIRANI:** The friendly movement says our caution proves we support secrecy. The opposing movement says our independence proves their control is necessary. Both are wrong.
**REY:** What do you want recorded?
**SIRANI:** That we decide for ourselves, and that we may refuse both.
**Interaction:** Record the statement exactly within consent scope.

## S03 — "The Limited Account" (5 min)
Sirani describes a historical exchange with an unnamed human institution but declines to identify it.
**MARA:** Can we publish that an exchange occurred?
**SIRANI:** You may say an attributed account was offered. Do not name a place or imply the institution's position.
**ELARA:** It remains testimony until independently reviewed.
**Interaction:** Tag each claim as attributed, withheld, or unknown.

## S04 — "Vael's Discomfort" (4 min)
Vael asks why Sirani will not join a shared public statement.
**SIRANI:** Because a shared statement would make our consent look like yours.
**VAEL:** I understand, though I disagree with the timing.
**REY:** Disagreement does not cancel independence.
**Interaction:** Preserve both positions in the meeting record.

## S05 — "The Habitat Record" (5 min)
Nadiya shares a non-sensitive ecology report that helps the team distinguish natural environmental variation from the fictional signal readings.
**ELARA:** Context first. We do not label every unusual reading as a visitor trace.
**Interaction:** Compare environmental notes and signal timestamps; classify correlations as suggestive, not causal.

## S06 — "A Door, Not an Alliance" (4 min)
Sirani offers to facilitate a neutral conversation if both principal movements accept separate consent and no preconditions.
**SIRANI:** I offer a room, not allegiance.
**REY:** We'll carry that accurately.
**End card:** EPISODE 43 COMPLETE.


## Playable sequence — Independent Field Observation (6 min)

**Objective:** Verify the wetland context and obtain a consented witness statement.  
**Player actions:** Follow an authorized boardwalk with a local guide, record three visible habitat indicators, and compare them with the independent witness account.  
**Choice:** Use a limited attributed statement or keep the witness anonymous and publish only the environmental context.  
**Recovery:** Missed observations can be reviewed from the public field station; the player never leaves the marked route or disturbs wildlife.  
**Consequence:** The independent testimony and wetland context remain separate evidence items. Sirani's community retains its right not to join any political process.

## Continuity
- Independent civilization remains outside both movements.
- Sirani does not endorse either group.
- Wetland content is educational and environmentally respectful.
- Kenji remains remote-only.

## Production notes
Boardwalk route is accessible and conservation-led. The ecology sequence uses a visual field guide. No wildlife handling. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_44_THE_PUBLIC_RECORD.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 44: "THE PUBLIC RECORD"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay broadcast center; public newsroom; Conference Center media room  
**Cast:** Mara, Rey, Juno, Elara, Halden, Parisa, Imani, Tomas Rell, Kenji (remote only)  
**Learning objective:** Practice source verification, corrections, attribution, and responsible reporting under uncertainty.

## Premise
Mara prepares a summit report while public pressure grows. A leaked draft claims the ten leaders secretly agreed on visitor origins, but the document is an early agenda note misrepresented as a final decision. The team verifies the document's provenance, interviews on-record sources, and publishes a correction before the false claim spreads further. The report includes dissent, redactions, and a clear distinction between verified process and unresolved science.

## State contract
**Reads:** `CH4_PUBLIC_EXPLANATION`, `CH4_AUDIT_GAP`, `CH4_INDEPENDENT_TESTIMONY`, `CH4_PROCESS_CONSENSUS`.  
**Writes:** `CH4_MARA_REPORT` = `balanced | delayed`; `CH4_FALSE_LEAK_STATUS` = `corrected | unresolved`; `CH4_SOURCE_ATTRIBUTION` = boolean; `CH4_PUBLIC_TRUST` = integer 0–3. Preserve prior state.  
**Downstream:** Episode 45 public statements reflect what the report can substantiate.

## S01 — "The Screenshot" (4 min)
A cropped image circulates online.
**MARA:** It has no page number, no version, and no signature.
**ELARA:** It may be a real draft, but the caption is not evidence.
**Interaction:** Identify missing provenance fields.

## S02 — "The Original" (5 min)
Imani locates the authorized draft. It contains an agenda question, not an adopted conclusion.
**IMANI:** The line asks whether origin evidence should be discussed. It does not state that origin was agreed.
**REY:** Then the leak changes the meaning by removing context.
**Interaction:** Compare full document with cropped excerpt.

## S03 — "On the Record" (5 min)
Mara interviews Parisa and Halden separately.
**PARISA:** We agreed on a process registry. We did not agree on the signal's origin.
**HALDEN:** The minutes show the unresolved points.
**Interaction:** Choose precise quotations and preserve each speaker's context.

## S04 — "The Correction" (5 min)
Mara publishes a correction and explains what the draft actually was.
**MARA:** We can correct the claim without insulting the people who shared it.
**JUNO:** And without hiding why the confusion happened.
**Interaction:** Assemble a correction with link to source version, date, and clear explanation.

## S05 — "The Protected Paragraph" (4 min)
A source asks Mara to remove a detail that could identify them.
**MARA:** The public interest does not require that detail.
**REY:** Remove it and log the change.
**Interaction:** Apply data minimization and maintain a transparent editorial note.

## S06 — "The Narrow Headline" (4 min)
The report goes live: summit process advances, origin remains unresolved, and visitor communities retain separate mandates.
**KENJI (remote):** The report's correction link is visible and the source documents are indexed.
**MARA:** Then the public can check our work.
**End card:** EPISODE 44 COMPLETE.


## Playable sequence — Public Record Correction Desk (5–6 min)

**Objective:** Correct a misleading public claim without publishing a protected source identity.  
**Player actions:** Compare the disputed headline, the source document, the custodian's summary, and the independent witness record. Select which statements are supported and prepare a plain-language correction.  
**Choice:** Publish a balanced correction now or delay until the remaining attribution question is resolved.  
**Recovery:** The player can reopen the comparison panel and revise any unsupported wording before release.  
**Consequence:** Public trust and source attribution change only according to evidence actually available; no false leak is treated as fact.

## Continuity
- No claim that leaders agreed on extraterrestrial origin.
- Public report preserves dissent and uncertainty.
- Protected sources remain protected.
- Kenji remains remote-only.

## Production notes
Newsroom interactions teach provenance and correction rather than social-media manipulation. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


---


# CHAPTER 4 — THE ACCORD, PART 2

<!-- Consolidated from exports/chapters/CHAPTER_04_PART_2.md -->

# CHAPTER 4 — THE ACCORD (PART 2: EPISODES 45–52)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_45_THE_DEPARTURE_ORDER.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 45: "THE DEPARTURE ORDER"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center; harbor departure boulevard; civic press steps  
**Cast:** Rey, Mara, Juno, Halden, all ten fictional national Presidents, delegation advisers, Vael, Sirani, Kenji (remote only)  
**Learning objective:** Understand diplomatic signaling, public statements, and the difference between a failed meeting and a continuing negotiation channel.

## Premise
The summit closes without a final agreement. The leaders leave in distinct, authored sequences. Public statements are measured; private assessments reveal different reasons for dissatisfaction. A small group of technical advisers keeps a narrow evidence channel open. No hidden faction identities are revealed yet. The episode ends with Rey finding a second, unlisted meeting invitation that proves separate private channels may exist, but not who attends them.

## State contract
**Reads:** `CH4_MARA_REPORT`, `CH4_GUARANTEE_DRAFT`, `CH4_LEADER_POSITIONS`, `CH4_PUBLIC_TRUST`.  
**Writes:** `CH4_SUMMIT_OUTCOME` = `no_final_agreement`; `CH4_TECHNICAL_CHANNEL` = `open | closed`; `CH4_DEPARTURE_RECORD` = integer 0–10; `CH4_UNLISTED_INVITATION` = boolean. Preserve all earlier state.  
**Downstream:** Episode 46 investigates the invitation without prematurely naming participants.

## Scene S01 — "No Signature" (4 min)
**HALDEN:** There is no final agreement today.
**MARA:** Will you call it a failure?
**HALDEN:** We did not resolve the central dispute. We did preserve a process and a record.
**REY:** Then say both.

## Scene S02 — "Ten Departures" (12 min)
Distinct sequences, not a repeated montage:
1. **United States — President Eleanor Ward:** leaves through the riverside gate after a short conversation with civilian observers; says, "The channel remains open, but the proof must travel with it."
2. **United Kingdom — President Adrian Vale:** departs via the north service court, pausing to review the public correction notice; says, "A cautious process is still a process."
3. **France — President Camille Laurent:** exits from the east garden steps with the scientific adviser; says, "The question remains open, and must remain scientific."
4. **Germany — President Markus Adler:** walks through the central colonnade beside the standards envoy; says, "We have not agreed on the result, but we can still audit the record."
5. **China — President Lin Wei:** leaves by the south fountain route after a formal host exchange; says, "Sovereignty remains a necessary condition."
6. **Russia — President Alexei Morozov:** departs from the west archive steps following a brief press statement; says, "Reciprocity has not yet been secured."
7. **India — President Anika Rao:** takes the harbor garden walkway and speaks with local service representatives; says, "People will judge what changes in their daily lives."
8. **Japan — President Haruto Senda:** leaves through the east transit pavilion with the reproducibility team; says, "The next comparison must be independent."
9. **Brazil — President Marina Costa:** departs along the south quay after meeting community observers; says, "No one should mistake silence for consent."
10. **Iran — President Darya Mehr:** leaves last through the north garden arch with the civilian science delegation; says, "The evidence remains connected to the people who gathered it."
Each official vehicle displays its correct national flag. Each leader's closed symbolic command case is carried by a protocol aide as a non-operational diplomatic prop. No operational security details are shown.

## Scene S03 — "Private Assessments" (5 min)
Advisers offer distinct explanations: cost, sovereignty, public pressure, verification, and fear of premature disclosure. None is treated as a national consensus.
**PARISA:** The independent Ardabil evidence protocol can continue without pretending the summit succeeded.
**REY:** Keep it narrow and documented.

## Scene S04 — "The Open Channel" (4 min)
A technical working group agrees to continue independent review.
**ELARA:** This is not a secret alliance. It is a documented technical channel.
**Interaction:** Confirm its scope and public audit rules.

## Scene S05 — "The Unlisted Invitation" (4 min)
A sealed invitation is delivered to the evidence custodian. Its venue and participants are withheld, but the provenance is verified.
**MARA:** We know the invitation exists. We do not know who sent it.
**REY:** Then that is all we say.

## Scene S06 — "Two Lines" (3 min)
The team sees two separate calendar references, both authentic but redacted.
**JUNO:** Two meetings?
**ELARA:** Or two proposed channels. We need more evidence.
**End card:** MOVEMENT II COMPLETE.


## Playable sequence — Presidential Departure Record (6 min)

**Objective:** Complete the public departure record in the established ten-President order.  
**Player actions:** Move through the public concourse and observation points, match each President's distinct departure presentation to the correct record, and verify the flags and order. The scene focuses on public protocol, not tactical security arrangements.  
**Choice:** Close the record with all verified departures or retain a correction notice for any unresolved entry.  
**Recovery:** A missed departure is checked against the official public manifest. No adviser or minister substitutes for a President.  
**Consequence:** The departure record and technical-channel status determine how the next private invitation is handled.

## Continuity
- Summit ends without final agreement.
- Distinct departures preserve the exact ten-country order, Iran tenth.
- No faction membership is revealed.
- The technical channel is not the same as the later secret meetings.
- Kenji remains remote-only.

## Production notes
Departure sequences use distinct camera routes and character beats. Avoid tactical detail. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_46_THE_UNLISTED_ROOM.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 46: "THE UNLISTED ROOM"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay civic district; public records annex; undisclosed venue exterior (not entered)  
**Cast:** Rey, Juno, Mara, Elara, Sera, Halden, Kenji (remote only), Vael (brief)  
**Learning objective:** Distinguish a verified document from an inference about its author, purpose, or participants.

## Premise
The two redacted meeting references from Episode 45 are traced to separate administrative channels. The team confirms that two private meetings are being scheduled, but cannot identify participants or affiliations. A public venue register shows that one room was reserved by an intermediary and another through a separate civic trust. Rey refuses to enter either venue or expose the people involved. The team builds a lawful verification plan.

## State contract
**Reads:** `CH4_UNLISTED_INVITATION`, `CH4_TECHNICAL_CHANNEL`, `CH4_SUMMIT_OUTCOME`.  
**Writes:** `CH4_PRIVATE_CHANNELS` = `two_verified | one_verified | unresolved`; `CH4_MEETING_IDENTITIES` = `concealed`; `CH4_VENUE_LINKS` = `separate`; `CH4_INVESTIGATION_METHOD` = `lawful_records`. Preserve prior state.  
**Downstream:** Episode 47 investigates the peaceful research exchange without revealing the other meeting's membership.

## S01 — "Two References" (5 min)
**SERA:** These are two different booking records. Their custodians are separate.
**MARA:** Does that mean two groups?
**ELARA:** It means two administrative channels. We should not jump further.
**REY:** Verify the records, not the people.

## S02 — "The Civic Trust" (5 min)
The team checks public registration and confirms the trust exists. Its trustees' private details are not accessed.
**JUNO:** We can confirm the legal entity without turning its staff into suspects.
**Interaction:** Select public registration, filing dates, and published remit; reject personal-data searches.

## S03 — "A Venue, Not a Plot" (4 min)
A room reservation is confirmed at a neutral civic property. No one enters or surveils it.
**MARA:** The reservation is real. The purpose is not known.
**REY:** That's our line.

## S04 — "Vael's Warning" (4 min)
**VAEL:** Separate channels do not necessarily mean separate species or rival plans.
**REY:** We won't infer that.
**VAEL:** Nor should you assume my people are invited to either.
**Interaction:** Add uncertainty labels to the evidence board.

## S05 — "The Verification Plan" (5 min)
The team agrees to verify only public invitations, consented statements, and later signed records.
**ELARA:** No trespass, no device access, no tracking.
**MARA:** And no publication of identities without consent.
**Interaction:** Assemble the lawful plan.

## S06 — "The First Trail" (4 min)
A civilian research contact confirms that a limited exchange may take place at a fictional lodge in the Sabalan foothills.
**REY:** We verify that invitation separately.
**End card:** EPISODE 46 COMPLETE.


## Playable sequence — Invitation Provenance Puzzle (5–6 min)

**Objective:** Verify that two private invitations came through separate, legitimate handoff channels.  
**Player actions:** Compare the neutral custodian's receipt, the public invitation reference, and the separate venue confirmation. Match document fingerprints and timestamps without entering either private venue.  
**Choice:** Confirm both channels, confirm only one, or leave both unresolved.  
**Recovery:** If a match is wrong, the original receipt remains available for a second comparison.  
**Consequence:** The player establishes the number of verified channels while keeping meeting identities and venue details concealed.

## Continuity
- Two private channels are confirmed; participants remain unknown.
- The team does not enter or surveil undisclosed venues.
- No faction identity is disclosed.
- Kenji remains remote-only.

## Production notes
Tension comes from documentary uncertainty, not stealth mechanics. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_47_THE_FRIENDLY_SIGNAL.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 47: "THE FRIENDLY SIGNAL"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Fictional civilian research lodge in the Sabalan foothills; Ardabil research center; secure civilian conference link  
**Cast:** Rey, Juno, Mara, Professor Laleh Farzan, Dr. Parisa Mehr, Vael, peaceful visitor envoy Arel, Kenji (remote only)  
**Learning objective:** Understand independent replication, responsible scientific exchange, and consent-based collaboration.

## Premise
The team attends a limited scientific exchange at a fictional civilian lodge in the Sabalan foothills. Arel, an envoy from a peaceful visitor community distinct from Vael's people, offers a small dataset that can be independently checked by Iranian researchers. An Iranian contact is identified as one member of a small cross-national network; the other human contacts remain concealed. The meeting is explicitly civilian, non-coercive, and not a military or state-command operation.

The dataset reproduces one timing relationship in the older archive, but does not explain its origin. The group proposes an open methods exchange with independent oversight. Arel says the goal is cooperation, not recruitment.

## State contract
**Reads:** `CH4_PRIVATE_CHANNELS`, `CH4_MEETING_IDENTITIES`, `CH4_INDEPENDENT_TESTIMONY`, `CH3_E32_SIGNAL_LAYER`.  
**Writes:** `CH4_FRIENDLY_EXCHANGE` = `offered | deferred`; `CH4_EXCHANGE_REPLICATION` = `partial | failed`; `CH4_IRAN_CONTACT` = `identified_civilian_researcher`; `CH4_OTHER_HUMAN_CONTACTS` = `concealed`; `CH4_FRIENDLY_AIMS` = `peace_science_cooperation`. Preserve prior state.  
**Downstream:** Episode 48 introduces an opposing attempt to discredit the exchange.

## S01 — "The Lodge Rules" (4 min)
Laleh reviews local access and conservation conditions. The lodge is fictional and situated near, not on, a protected natural feature.
**LALEH:** We work from the civilian archive copy. No one enters sensitive terrain or handles unknown equipment.
**REY:** Agreed.

## S02 — "Arel's Offer" (5 min)
**AREL:** We offer a dataset and a method description. You may refuse. We do not ask for allegiance.
**PARISA:** The originating community must retain control of its own records.
**AREL:** Yes. We seek a shared test, not ownership.
**Interaction:** Review the consent and provenance terms.

## S03 — "The Iranian Contact" (5 min)
Parisa introduces Dr. Nima Rahimi, an Iranian civilian researcher who helped arrange the meeting.
**NIMA:** I am one contact in a small network. I cannot name the others without their consent.
**MARA:** Can we state that an Iranian researcher participated?
**NIMA:** You can state my role and affiliation as I authorize it.
**Interaction:** Record the authorized attribution; do not infer the other contacts.

## S04 — "The Replication" (6 min)
Laleh and a second independent team compare the supplied dataset against the archival interval.
**LALEH:** One timing relationship reproduces. The causal interpretation does not.
**KENJI (remote):** The supplied metadata matches the public copy. I cannot infer the source.
**REY:** Then the result is partial and useful.
**Interaction:** Mark replicated and unreplicated claims separately.

## S05 — "No Recruitment" (4 min)
**AREL:** Cooperation is not a demand to join us.
**VAEL:** And no one should mistake one peaceful group for every visitor community.
**PARISA:** We will publish methods when consent permits and keep the review independent.
**Interaction:** Add a no-coercion and no-exclusive-representation clause.

## S06 — "A Signal Answered" (4 min)
A second private channel sends a public challenge to the dataset's provenance. Its sender remains concealed.
**MARA:** Someone wants the exchange questioned.
**REY:** Then we answer with records, not speculation.
**End card:** EPISODE 47 COMPLETE.


## Playable sequence — Sabalan Signal Observation (6 min)

**Objective:** Record the signal under documented environmental conditions.  
**Player actions:** Follow a local guide along an authorized route from the fictional research lodge to a designated observation point. Log wind, ambient sound, timestamp, and the sensor's independently recorded interval.  
**Choice:** Publish a limited signal observation or defer publication until a second independent recording is available.  
**Recovery:** Missing an environmental reading leaves the record partial; it does not block the next episode.  
**Consequence:** The exchange remains a scientific offer, not proof of source identity or a claim about any government.

## Continuity
- Friendly visitors favor peace, responsible knowledge-sharing, and cooperation.
- Iranian contact is identified only with consent; other human contacts remain concealed.
- Exchange is partial and independently reviewable.
- Sabalan lodge and event are fictional; real geography treated respectfully.
- Kenji remains remote-only.

## Production notes
Show scientific comparison as accessible visualization. No real-world dangerous equipment or field hazards. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_48_THE_COUNTERSIGNAL.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 48: "THE COUNTERSIGNAL"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay restricted records annex; public evidence desk; Conference Center media room  
**Cast:** Rey, Mara, Juno, Elara, Halden, Sera, Arel (secure statement), unidentified opposing intermediary, Kenji (remote only)  
**Learning objective:** Evaluate competing claims, detect selective quotation, and preserve the distinction between criticism and disinformation.

## Premise
An opposing visitor movement attempts to discredit the peaceful exchange. A public statement claims the dataset was altered and that the Open-Exchange Network seeks control of human research. The statement contains one legitimate criticism—the dataset's provenance needs further independent review—mixed with unsupported accusations. The team verifies the available metadata, acknowledges the real limitation, and rejects claims that cannot be substantiated. The Controlled-Disclosure Network's full membership remains concealed.

## State contract
**Reads:** `CH4_FRIENDLY_EXCHANGE`, `CH4_EXCHANGE_REPLICATION`, `CH4_FRIENDLY_AIMS`.  
**Writes:** `CH4_COUNTERCLAIM_STATUS` = `mixed_validity`; `CH4_PROVENANCE_REVIEW` = `expanded | pending`; `CH4_CONTROLLED_DISCLOSURE_IDENTITY` = `concealed`; `CH4_PUBLIC_RESPONSE` = `evidence_led`. Preserve all prior state.  
**Downstream:** Episode 49 compares two invitation trails without revealing all participants.

## S01 — "The Statement" (4 min)
**MARA:** The statement has a valid question and an unsupported conclusion.
**ELARA:** We answer the question, not the insinuation.
**Interaction:** Separate the claim about incomplete provenance from the allegation of deliberate alteration.

## S02 — "Metadata Review" (5 min)
The team checks version history and finds that one transfer note was omitted from the first public summary, but the underlying dataset is unchanged.
**SERA:** The omission is a documentation weakness. It is not evidence of tampering.
**REY:** We publish both facts.
**Interaction:** Compare checksums, timestamps, and custody notes from the authorized copies.

## S03 — "Arel's Reply" (4 min)
**AREL:** We accept independent review. We do not accept ownership claims or forced disclosure.
**MARA:** Can you identify who issued the counterstatement?
**AREL:** No. We have no verified attribution.
**Interaction:** Preserve attribution limits.

## S04 — "The Strongest Criticism" (5 min)
Elara lists what remains unproven: original collection conditions, independent replication across institutions, and the dataset's full historical context.
**JUNO:** That's enough work to do without inventing a villain.
**Interaction:** Build an expanded review plan.

## S05 — "The Shadow of a Second Table" (5 min)
An intermediary requests a closed discussion on the grounds that uncontrolled disclosure could cause social harm.
**HALDEN:** That argument may be sincere, strategic, or both.
**REY:** We don't know who sent it.
**Interaction:** Log the request without assigning an identity.

## S06 — "The Two Invitations" (4 min)
The team receives two independently authenticated invitation notices. One references a neutral evidence handoff in the Shirvan region; the other references a separate urban venue. No meeting is staged inside protected habitat.
**End card:** EPISODE 48 COMPLETE.


## Playable sequence — Counterclaim Evidence Audit (6 min)

**Objective:** Separate a valid criticism from unsupported accusations in the public counterclaim.  
**Player actions:** Compare the original dataset, the normalization note, and the public statement. Mark each claim as supported, partly supported, or unsupported.  
**Choice:** Publish a correction that acknowledges the provenance gap or wait for the expanded independent review.  
**Recovery:** The evidence board allows the player to revisit each claim and inspect the source before submission.  
**Consequence:** The network identity remains concealed; the public response is evidence-led and does not label any country or population.

## Continuity
- Controlled-Disclosure Network seeks concealment and control, but its identity and membership remain hidden.
- Its critique contains a legitimate provenance concern.
- Friendly exchange remains partial, not proven in full.
- Kenji remains remote-only.

## Production notes
Avoid a simplistic misinformation meter. The player must preserve valid criticism while rejecting unsupported claims. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_49_TWO_INVITATIONS.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 49: "TWO INVITATIONS"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Shirvan Darreh-Si authorized visitor area; Ardabil records office; separate undisclosed urban venue exterior  
**Cast:** Rey, Juno, Mara, Laleh, Parisa, Sirani, Sera, Kenji (remote only)  
**Learning objective:** Understand independent verification, consent, and the difference between a neutral handoff and a political meeting.

## Premise
The team receives two authenticated invitations. One asks for a neutral evidence handoff in the Shirvan region; the other concerns a separate private meeting in Vespera Bay. The team chooses to verify the documentary trail at Shirvan first. Local guides and conservation staff direct all movement along authorized visitor routes. The evidence handoff confirms that two separate human networks have been arranging dialogue with different visitor communities, but the names and affiliations remain concealed.

## State contract
**Reads:** `CH4_PRIVATE_CHANNELS`, `CH4_COUNTERCLAIM_STATUS`, `CH4_PROVENANCE_REVIEW`, `CH4_SIRANI_MANDATE`.  
**Writes:** `CH4_INVITATION_A` = `verified_neutral_handoff`; `CH4_INVITATION_B` = `verified_separate_meeting`; `CH4_NETWORKS_DISTINCT` = boolean; `CH4_MEMBERSHIP_REVEAL` = `deferred`; `CH4_SHIRVAN_CONSENT` = boolean. Preserve prior state.  
**Downstream:** Episode 50 stages two separate meetings.

## S01 — "The Local Protocol" (4 min)
**ROYA:** We meet at the designated visitor shelter. No one leaves the marked route.
**REY:** We are here for a document handoff, not an expedition.
**Interaction:** Confirm local access and consent rules.

## S02 — "The Envelope" (5 min)
Sirani's liaison provides a sealed, non-sensitive record of the invitation's provenance.
**SIRANI:** We verify that the invitation came through a separate channel. We do not endorse its sender.
**MARA:** That distinction will remain in the record.
**Interaction:** Validate signature, timestamp, and custodian without opening unrelated personal material.

## S03 — "The Two Trails" (5 min)
Laleh compares the two invitation metadata sets.
**LALEH:** Different custodians, different authorization chains, different meeting windows.
**ELARA:** Strong evidence of separate arrangements. Still no proof of who belongs to either.
**Interaction:** Build the two-channel diagram.

## S04 — "The Independent Objection" (4 min)
Sirani refuses to attend either meeting unless the invitation explicitly protects independent status.
**SIRANI:** We will not be counted as a member because we are present.
**REY:** Your absence or presence is yours to decide.
**Interaction:** Record the condition.

## S05 — "The Urban Venue" (5 min)
The team verifies the second venue's public booking record from the civic office. They do not enter the venue.
**JUNO:** Another confirmed room. Still no names.
**MARA:** That's enough for this step.
**Interaction:** Distinguish venue verification from participant identification.

## S06 — "Tomorrow, Two Tables" (4 min)
Two time windows are confirmed for separate meetings. The team agrees not to merge their records.
**REY:** Two tables. Two records. No assumptions.
**End card:** EPISODE 49 COMPLETE.


## Playable sequence — Two Invitations, Two Routes (6 min)

**Objective:** Track the two invitations as separate events and preserve local consent.  
**Player actions:** Use the campaign map to connect the neutral handoff route, the separate meeting route, and the Shirvan consent record. Confirm that the venues and custodians are distinct without revealing the attendees.  
**Choice:** Accept one invitation, defer one, or request clarification from the neutral custodian.  
**Recovery:** A declined or delayed invitation remains a valid outcome; the player can continue with the evidence already available.  
**Consequence:** The two networks remain distinct, but no membership or national affiliation is inferred from the invitation routes.

## Continuity
- Shirvan is a neutral evidence handoff, not a secret military site.
- Local guides and conservation staff control access.
- Two distinct meeting arrangements are verified.
- Membership and objectives remain concealed until Episode 50.
- Independent visitors are not automatically aligned.
- Kenji remains remote-only.

## Production notes
All movement stays on approved accessible routes. No off-trail or hazardous terrain gameplay. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_50_THE_TWO_TABLES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 50: "THE TWO TABLES"

**Runtime:** 30–34 minutes | **Platforms:** Windows PC and Android  
**Locations:** Two separate fictional private meeting venues in Vespera Bay; public records gallery  
**Cast:** Rey, Mara, Halden, Vael, Arel, controlled-disclosure visitor envoy Keth, Sirani (independent observer by choice), two unidentified human-network conveners, anonymous participants from both networks, Kenji (remote only)  
**Learning objective:** Compare competing governance models while distinguishing private networks from national governments and civilian populations.

## Premise
The two meetings are confirmed as separate events. One private network, later described as the **Open-Exchange Network**, favors accountable scientific exchange, originator consent, independent review, and civilian safeguards. The other, later described as the **Controlled-Disclosure Network**, favors restricted disclosure and centralized authority, arguing that secrecy can prevent instability and protect vulnerable communities. Both networks include people with different motives, internal disagreements, and limits on what they are willing to disclose. Neither network is identified with a country, government, national leader, flag, or population. The identities and affiliations of individual human participants remain concealed.

The official ten-country summit is a separate process represented only by the ten Presidents. No President is presumed to belong to either private network. The player does not infiltrate either venue. Instead, the episode unfolds through consented testimony, verified meeting summaries, and a parallel reconstruction prepared by the neutral custodian. The Open-Exchange Network argues that secrecy can concentrate power and block accountable cooperation. The Controlled-Disclosure Network argues that carefully limited access can prevent panic and protect vulnerable communities. Both positions must answer difficult questions, and neither is presented as a national viewpoint.

## State contract
**Reads:** `CH4_NETWORKS_DISTINCT`, `CH4_INVITATION_A`, `CH4_INVITATION_B`, `CH4_MEMBERSHIP_REVEAL`.  
**Writes:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS` = `confirmed_private_network`; `CH4_NETWORK_MEMBERSHIP_DISCLOSURE` = `concealed | individual_verified`; `CH4_NATIONAL_ATTRIBUTION` = `prohibited`; `CH4_OPEN_EXCHANGE_VISITOR_CONTACT` = `peaceful_distinct_civilization`; `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT` = `distinct_control_oriented_civilization`; `CH4_INDEPENDENT_VISITOR_STATUS` = `independent_observer_by_choice`; `CH4_FACTION_REVEAL` = `partial`. Preserve all prior state.  
**Downstream:** Episode 51 compares the groups' actual terms and internal disagreements.

## Scene S01 — "The First Table" (5 min)
A consented summary from the first private meeting is read into the neutral record. The human participants are identified only by temporary, non-national labels.
**OPEN-EXCHANGE PARTICIPANT A:** Our aim is to prevent coercion and enable responsible scientific exchange.
**OPEN-EXCHANGE PARTICIPANT B:** Methods must be independently checked.
**OPEN-EXCHANGE PARTICIPANT C:** No single partner should control the oversight process.
**AREL:** Our civilization joins as a partner, not as property or a strategic asset.
**REY:** The record will identify each mandate separately and will not infer a country from a person's identity or voice.

## Scene S02 — "The Second Table" (5 min)
A separate, attributed summary from the second private meeting is entered. No national flags, state seals, titles, or geographic identifiers appear in the source material.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** Uncontrolled disclosure could destabilize societies.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** Sovereignty and non-interference must remain meaningful safeguards.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Verification can become selective pressure if it is not reciprocal.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Public services and civilian stability cannot be treated as secondary.
**CONTROLLED-DISCLOSURE PARTICIPANT E:** But secrecy can also exclude communities from decisions.
**KETH:** Our visitor civilization believes controlled access is the safest path.
The summary records disagreement within the network, including members who favor limited independent transparency.

## Scene S03 — "Two Civilizations" (4 min)
Vael and Keth are shown as representatives of distinct civilizations, with separate histories and political systems.
**VAEL:** We do not share a government.
**KETH:** Nor do we share a definition of safety.
**REY:** And neither of you speaks for Sirani's people.
**SIRANI:** Correct. We remain independent.

## Scene S04 — "What the Networks Mean" (5 min)
Mara prepares a careful public explainer.
**MARA:** These are private networks defined by policy positions. Their members' nationalities and public offices have not been verified, and we will not guess.
**ELARA:** A person's country, flag, accent, or workplace cannot establish membership.
**Interaction:** Correct a draft that assigns a network to a country. The accepted version describes only the network's stated policy position and the limits of the available evidence.

## Scene S05 — "The Private Cost" (5 min)
An Open-Exchange participant worries that disclosure could expose local researchers. A Controlled-Disclosure participant privately questions whether permanent secrecy can ever be justified.
**REY:** There is disagreement at both tables.
**MARA:** Then the next episode must test the actual terms, not the slogans.

## Scene S06 — "The Tables Remain Separate" (4 min)
The custodian seals two separate summaries and records their provenance.
**KENJI (remote):** The documents remain separate and checksummed.
**REY:** Good. We compare them without merging them.
**End card:** MOVEMENT III COMPLETE — THE TWO TABLES ARE REVEALED.


## Playable sequence — Anonymized Table Reconstruction (6 min)

**Objective:** Compare the two private policy summaries without exposing or guessing national identities.  
**Player actions:** Sort the anonymized statements into consent, oversight, staged disclosure, civilian protection, and centralized authority. Remove any draft label that infers a country from accent, flag, office, or geography.  
**Choice:** Publish a neutral comparison or retain both summaries for a second custodian review.  
**Recovery:** Every statement links back to its attributed summary; the player can correct an unsupported label before publication.  
**Consequence:** The two policy-defined networks are confirmed as distinct while individual membership remains concealed.

## Continuity
- The Open-Exchange Network favors consent-based research, independent review, and civilian safeguards.
- The Controlled-Disclosure Network favors restricted access and centralized control, citing stability and protection of vulnerable communities.
- No country, President, national flag, or population is assigned to either network.
- Individual membership remains concealed unless independently corroborated; nationality is never evidence of affiliation.
- Both groups contain internal disagreement and can change.
- Sirani's independent civilization belongs to neither.
- The meetings remain separate.
- Kenji remains remote-only.

## Production notes
Use parallel scene grammar but distinct environments and sound design. Never imply all members of a nation share one position. This is a narrative design script.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Any evidence comparison, document review, invitation trail, signal observation, or policy matrix must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_51_THE_TERMS_THEY_HID.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 51: "THE TERMS THEY HID"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Public evidence gallery; two separate secure conference links; Vespera Bay Harbor  
**Cast:** Rey, Mara, Juno, Elara, Parisa (independent researcher), Vael, Arel, Keth, Sirani, anonymous Open-Exchange participants, anonymous Controlled-Disclosure participants, Kenji (remote only)  
**Learning objective:** Compare policy proposals by their safeguards, incentives, and consequences rather than by slogans.

## Premise
The team compares the two meeting summaries. The Open-Exchange Network favors consent-based research, responsible knowledge-sharing, civilian protection, and shared oversight. The Controlled-Disclosure Network favors staged disclosure, centralized coordination, and restricted access, arguing that these limits can prevent instability. Both networks contain internal disagreement: some Open-Exchange members fear premature exposure, while some Controlled-Disclosure members want limited independent review. The player builds a side-by-side policy matrix and identifies where negotiation is possible. No position is attributed to a country or President.

## State contract
**Reads:** `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_OPEN_EXCHANGE_VISITOR_CONTACT`, `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT`.  
**Writes:** `CH4_POLICY_COMPARISON` = `complete | partial`; `CH4_OPEN_EXCHANGE_DISSENT` = boolean; `CH4_CONTROLLED_DISCLOSURE_DISSENT` = boolean; `CH4_NEGOTIABLE_CLAUSES` = integer 0–4. Preserve prior state.  
**Downstream:** Episode 52 tests a key scientific claim independently.

## S01 — "The Open-Exchange Terms" (5 min)
**AREL:** We support shared research only when the originator consents and independent reviewers can reproduce the result.
**OPEN-EXCHANGE PARTICIPANT A:** Civilian protection cannot be optional.
**OPEN-EXCHANGE PARTICIPANT B:** No exclusive control over a method or dataset.
**OPEN-EXCHANGE PARTICIPANT C:** Every transfer must be audited.
**PARISA:** As an independent researcher, I support preserving the originator's voice and the public record.
**Interaction:** Record the four pillars: non-coercion, verifiable exchange, civilian protection, shared oversight.

## S02 — "The Controlled-Disclosure Terms" (5 min)
**KETH:** Unrestricted disclosure creates risks. We propose a review authority that can temporarily restrict sensitive material.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** That may prevent immediate harm, but it can also concentrate power.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** Scientific independence must survive any security review.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Restrictions need an appeal route and a clear expiry date.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Affected communities need a way to challenge decisions.
**Interaction:** Map the proposal's benefits, risks, and accountability gaps without caricature.

## S03 — "Dissent at Both Tables" (5 min)
An Open-Exchange researcher asks to delay publication of a sensitive method. A Controlled-Disclosure adviser proposes independent review of every long-term restriction.
**MARA:** Neither table is unanimous.
**REY:** Record dissent as part of the real structure.
**Interaction:** Add dissent statements to both summaries.

## S04 — "The Common Ground" (5 min)
The player identifies clauses both sides can accept: no coercive contact, civilian emergency protections, evidence provenance, and a review date for restrictions.
**ELARA:** These are not the whole agreement, but they are a start.
**Interaction:** Select up to four common clauses.

## S05 — "The Unanswered Question" (4 min)
Arel asks whether the Controlled-Disclosure Network will accept a public audit.
**AREL:** If no one can inspect the rules, how can anyone trust them?
**KETH:** An audit can become exposure.
**REY:** Then define what is auditable without exposing private people.
**Interaction:** Propose a redacted but independently reviewable audit.

## S06 — "A Claim Worth Testing" (4 min)
The Controlled-Disclosure Network challenges one of the Open-Exchange dataset's central timing claims.
**MARA:** We can answer that scientifically.
**REY:** Then the next episode belongs to the evidence.
**End card:** EPISODE 51 COMPLETE.


## Playable sequence — Policy Matrix Negotiation (6 min)

**Objective:** Find clauses that can be negotiated without pretending either network is unanimous.  
**Player actions:** Compare the two proposals across originator consent, civilian protection, independent audit, data access, and review dates. Mark each clause as shared, negotiable, or unresolved.  
**Choice:** Submit up to four common clauses or preserve a minority objection for the public record.  
**Recovery:** The matrix explains why a clause cannot be marked shared when the source summaries disagree.  
**Consequence:** The number of negotiable clauses and each network's dissent state update independently.

## Continuity
- Both networks' aims are clear, but neither is unanimous.
- Open-Exchange proposals emphasize consent, responsible exchange, and independent review.
- Controlled-Disclosure proposals emphasize staged access and safeguards against destabilizing disclosure, with internal calls for stronger independent review.
- No network is attributed to a country or national population.
- Independent civilization remains unaffiliated.
- Kenji remains remote-only.

## Production notes
Use a readable policy matrix with plain-language summaries and accessible navigation. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_52_THE_PRICE_OF_PROOF.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 52: "THE PRICE OF PROOF"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Downtown evidence center; university review room; public data gallery  
**Cast:** Rey, Mara, Elara, Dr. Amara Sen, Laleh Farzan, independent reviewers, Arel, Keth (statement), Kenji (remote only)  
**Learning objective:** Understand preregistration, independent replication, uncertainty, and why a failed hypothesis can improve a research program.

## Premise
A central claim in the friendly exchange—that two historical records share a stable timing relationship—is submitted for independent review. The first reviewer reproduces part of the pattern but finds that one data normalization step was under-documented. The second reviewer cannot reproduce the strongest version of the claim. The Open-Exchange Network accepts a downgrade from "replicated" to "partially supported." This is a meaningful setback, but the dataset still contains a narrower reproducible feature.

## State contract
**Reads:** `CH4_POLICY_COMPARISON`, `CH4_EXCHANGE_REPLICATION`, `CH4_OPEN_EXCHANGE_DISSENT`.  
**Writes:** `CH4_CLAIM_REVIEW` = `partial_support | not_reproduced`; `CH4_METHOD_CORRECTION` = boolean; `CH4_OPEN_EXCHANGE_CREDIBILITY` = `maintained | strained`; `CH4_RESEARCH_PAUSE` = boolean. Preserve prior state.  
**Downstream:** Episode 53 uses the correction to create a real cost for the Open-Exchange Network.

## S01 — "The Preregistered Question" (4 min)
**DR. SEN:** We define the claim before opening the second dataset.
**ELARA:** That prevents us from changing the target after seeing the result.
**Interaction:** Select the exact hypothesis and acceptance criteria.

## S02 — "The First Replication" (5 min)
The first team reproduces a narrow interval but flags a normalization ambiguity.
**REVIEWER 1:** The pattern is present under one documented transformation. We need the original method notes to judge the broader claim.
**Interaction:** Distinguish raw data from transformed data.

## S03 — "The Second Result" (5 min)
A second independent team does not reproduce the strongest correlation.
**REVIEWER 2:** We cannot support the broad claim at this stage.
**MARA:** Does that invalidate the entire archive?
**DR. SEN:** No. It narrows what we can responsibly say.
**Interaction:** Update the confidence label without discarding valid raw records.

## S04 — "The Correction" (5 min)
Arel accepts the downgrade.
**AREL:** If the method was incomplete, the claim must change.
**PARISA:** The correction will be public and traceable.
**KETH (statement):** This is why centralized control is safer.
**ELARA:** It is also why independent review matters.
**Interaction:** Publish a correction with method details and limitations.

## S05 — "The Cost" (4 min)
The Open-Exchange Network pauses one proposed exchange until the missing method note is reconstructed.
**WARD:** We lose time, but not the standard.
**REY:** A setback is real. Hiding it would make the next failure worse.

## S06 — "A Narrow Signal" (4 min)
A smaller feature remains reproducible. It is not enough to establish origin, but enough to justify continued research.
**KENJI (remote):** The updated record clearly separates the confirmed interval from the unresolved interpretation.
**End card:** EPISODE 52 COMPLETE.


## Playable sequence — Independent Replication Review (6–7 min)

**Objective:** Test the timing claim using the documented method and identify the missing normalization note.  
**Player actions:** Compare the two source records, align the timestamps, and select the correct normalization assumptions. The player sees that one version of the pattern is reproducible while the strongest claim is not.  
**Choice:** Report partial support or state that the strongest claim was not reproduced.  
**Recovery:** A method card allows a second attempt; it does not reveal a false positive.  
**Consequence:** Credibility is updated honestly. The episode treats a scientific setback as meaningful rather than hiding it to preserve a network's reputation.

## Continuity
- Open-Exchange Network suffers a meaningful scientific setback.
- Correction is public; no fabricated success.
- The broad claim is downgraded; a narrower feature remains reproducible.
- No faction is declared scientifically proven.
- Kenji remains remote-only.

## Production notes
The review puzzle should reward honest revision. Avoid treating failed replication as a villainous act. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


---


# CHAPTER 4 — THE ACCORD, PART 3

<!-- Consolidated from exports/chapters/CHAPTER_04_PART_3.md -->

# CHAPTER 4 — THE ACCORD (PART 3: EPISODES 53–60)



<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_53_THE_QUIET_DEFEAT.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 53: "THE QUIET DEFEAT"

**Runtime:** 27–30 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Harbor; public research exchange office; community hall  
**Cast:** Rey, Juno, Mara, Parisa, Ward (remote), Arel, Vael, Sirani, Nima Rahimi, Kenji (remote only)  
**Learning objective:** Understand how trust, consent, and scientific credibility can be affected by a setback without collapsing an entire partnership.

## Premise
After the replication correction, one peaceful visitor partner pauses its participation. Arel explains that their community needs time to review whether the exchange exposed them to political pressure. The Iranian civilian contact, Nima, also steps back from public-facing work to protect colleagues. The Open-Exchange Network loses access to a planned dataset transfer. The setback is consequential: the coalition's timeline slips and its credibility is strained. The team must not pressure either partner to return.

## State contract
**Reads:** `CH4_CLAIM_REVIEW`, `CH4_METHOD_CORRECTION`, `CH4_OPEN_EXCHANGE_CREDIBILITY`.  
**Writes:** `CH4_PARTNER_PAUSE` = `active`; `CH4_DATA_TRANSFER` = `delayed`; `CH4_NIMA_ROLE` = `private_adviser`; `CH4_NONCOERCION_TEST` = `passed | failed`; `CH4_TIMELINE_SLIP` = boolean. Preserve prior state.  
**Downstream:** Episode 54 explores mediation through the independent civilization.

## S01 — "The Pause" (5 min)
**AREL:** We are pausing the transfer. We need to review the pressure around our participation.
**REY:** You do not owe us a deadline.
**PARISA:** The protocol must protect your right to pause.
**Interaction:** Confirm the pause without penalty or retaliation.

## S02 — "The Empty Slot" (4 min)
A scheduled exchange is cancelled. The team loses a key comparison window.
**JUNO:** That's a real loss.
**MARA:** We should say so, not pretend it is a minor delay.
**Interaction:** Update the project timeline honestly.

## S03 — "Nima's Boundary" (5 min)
**NIMA:** I will continue as a private adviser, but I cannot expose other researchers.
**PARISA:** Your choice is respected.
**REY:** No one will ask you to name them.
**Interaction:** Update the consent record and remove public-facing duties.

## S04 — "The Opposing Offer" (4 min)
Keth offers access to a restricted archive if the team accepts centralized review.
**ELARA:** That might produce data, but the terms are unacceptable.
**REY:** We can negotiate safeguards, not surrender independent oversight.
**Interaction:** Reject exclusivity while inviting a reciprocal audit.

## S05 — "What Remains" (5 min)
Vael says the pause does not mean the Open-Exchange Network has failed permanently.
**VAEL:** Trust is not a resource you can demand.
**SIRANI:** A pause can be responsible. Let it be one.
**Interaction:** Preserve the partnership channel without pressure.

## S06 — "The Open Hand" (4 min)
Sirani offers to mediate a conversation between the two principal movements, provided independence is guaranteed.
**REY:** We accept the offer on those terms.
**End card:** EPISODE 53 COMPLETE.


## Playable sequence — Respect the Pause (5–6 min)

**Objective:** Respond to a partner's pause without pressuring them to return.  
**Player actions:** Meet the authorized contact through a consented channel, review the transfer status, and choose which independent records can continue the investigation while the partner is absent.  
**Choice:** Keep the partner's identity private, publish only the limited reason they authorized, or withhold the explanation entirely.  
**Recovery:** If the player requests more than the consent permits, the contact declines and the record defaults to private.  
**Consequence:** The partner pause remains active. The story progresses through independent evidence rather than coercion.

## Continuity
- Open-Exchange Network experiences a meaningful setback and loses a planned data transfer.
- Arel's community may return only by its own choice.
- Nima is not pressured to disclose colleagues.
- Opposing offer is not accepted on exclusive terms.
- Kenji remains remote-only.

## Production notes
Show consequences in the timeline and dialogue, not through punishment of civilian characters. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_54_THE_OPEN_HAND.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 54: "THE OPEN HAND"

**Runtime:** 28–31 minutes | **Platforms:** Windows PC and Android  
**Locations:** Fictional independent visitor sanctuary; Harbor mediation room; public nature interpretation center  
**Cast:** Rey, Mara, Elara, Sirani, Vael, Arel, Keth, Juno, Kenji (remote only)  
**Learning objective:** Understand mediation, neutrality, and the difference between facilitating dialogue and endorsing an outcome.

## Premise
Sirani convenes a carefully bounded mediation meeting at a fictional independent visitor sanctuary. The sanctuary is not a military site and is not located inside a real protected habitat. Sirani's community refuses to become a voting bloc. Both principal movements are invited to present one concern and one verifiable concession. The Open-Exchange Network offers independent review of its data methods; the Controlled-Disclosure Network offers a time-limited audit of one restricted decision. The meeting does not resolve the conflict, but it creates a channel that neither side controls.

## State contract
**Reads:** `CH4_PARTNER_PAUSE`, `CH4_NONCOERCION_TEST`, `CH4_INDEPENDENT_TESTIMONY`.  
**Writes:** `CH4_MEDIATION` = `opened | declined`; `CH4_OPEN_EXCHANGE_CONCESSION` = `method_audit`; `CH4_CONTROLLED_DISCLOSURE_CONCESSION` = `limited_decision_audit | none`; `CH4_INDEPENDENT_NEUTRALITY` = boolean. Preserve prior state.  
**Downstream:** Episode 55 uses the limited audit and remaining institutional leverage.

## S01 — "The Sanctuary Rule" (4 min)
**SIRANI:** We host the meeting. We do not decide for either side.
**REY:** Your neutrality is not a resource we can claim.
**Interaction:** Accept the rules: no recruitment, no coercion, no private recordings, right to withdraw.

## S02 — "One Concern Each" (5 min)
**AREL:** Our concern is that secrecy will block independent science.
**KETH:** Our concern is that disclosure can expose communities before safeguards exist.
**SIRANI:** Both concerns are legitimate. Neither settles the policy.
**Interaction:** Match each concern to a concrete risk.

## S03 — "One Concession Each" (5 min)
The Open-Exchange Network offers a method audit by an independent team. The Controlled-Disclosure Network offers a time-limited audit of one restricted decision, without revealing personal data.
**ELARA:** The audit must have a scope and a deadline.
**KETH:** We can agree to one review, not blanket access.
**Interaction:** Draft the audit terms.

## S04 — "The Boundary" (4 min)
**SIRANI:** Our community is not joining either group.
**VAEL:** Understood.
**REY:** That boundary remains in every public summary.
**Interaction:** Confirm no-alignment clause.

## S05 — "A Channel Opens" (5 min)
The parties agree to a follow-up meeting under the neutral custodian's rules. The friendly partner pause remains in effect; no one treats mediation as automatic consent to resume the exchange.
**MARA:** We have a channel, not a settlement.
**Interaction:** Record the limited outcome.

## S06 — "The Last Lever" (4 min)
A notice arrives that the Controlled-Disclosure Network still controls access to several institutional records needed for the audit.
**JUNO:** They still hold the keys to the paperwork.
**REY:** Then we need another lawful route to the same facts.
**End card:** EPISODE 54 COMPLETE.


## Playable sequence — Neutral Mediation (6 min)

**Objective:** Give each network one concern and one verifiable concession under neutral rules.  
**Player actions:** Set the speaking order, select a non-leading question for each participant, and place the proposed concession beside the evidence needed to verify it.  
**Choice:** Open mediation, defer it, or stop when a participant withdraws consent.  
**Recovery:** A withdrawn participant is not penalized; the mediator records the limit and continues only with consenting parties.  
**Consequence:** The mediation state records whether the channel opened and which limited concessions were offered. Sirani's independent status is preserved.

## Continuity
- Independent civilization remains neutral and unaffiliated.
- Mediation creates a channel, not a settlement.
- Friendly partner pause remains respected.
- Controlled-Disclosure Network offers a limited audit, not full transparency.
- Kenji remains remote-only.

## Production notes
The sanctuary is fictional and separate from protected real-world habitats. Dialogue emphasizes consent and neutrality. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_55_THE_LAST_LEVER.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 55: "THE LAST LEVER"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center; civic records annex; Harbor public archive desk  
**Cast:** Rey, Juno, Mara, Elara, Halden, Parisa, Imani, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, Keth, unidentified Controlled-Disclosure advisers, Kenji (remote only)  
**Learning objective:** Understand institutional access, public-record procedures, and how to build a lawful alternative when one party controls a bottleneck.

## Premise
The Controlled-Disclosure Network uses its influence over several institutional archives to delay the limited audit. It does not destroy evidence; it slows access through procedural objections and fragmented custody. Rey and the team map which records are independently held, request review through public channels, and propose a neutral escrow copy with originator consent. The network gains temporary leverage, but the team develops a lawful counterproposal. The episode ends with all ten Presidents agreeing to convene a drafting session in Ardabil; independent researchers and civilian advisers provide technical support.

## State contract
**Reads:** `CH4_MEDIATION`, `CH4_CONTROLLED_DISCLOSURE_CONCESSION`, `CH4_PARTNER_PAUSE`, `CH4_AUDIT_GAP`.  
**Writes:** `CH4_RECORD_ACCESS` = `delayed | partial`; `CH4_BOTTLENECK_MAP` = `complete`; `CH4_ESCROW_PROPOSAL` = `accepted_for_draft | rejected`; `CH4_FOUR_GUARANTEES_DRAFT` = boolean; `CH4_PRESIDENTIAL_DRAFT_SESSION` = `scheduled | deferred`. Preserve prior state.  
**Downstream:** Episode 56 drafts the four guarantees with all ten Presidents; technical advisers support the session but do not replace national leaders.

## S01 — "The Delay" (4 min)
**IMANI:** The records are preserved, but access is delayed by separate review requests.
**MARA:** That is a real barrier, even if no one destroyed anything.
**REY:** Map the process. Don't accuse beyond the evidence.
**Interaction:** Trace custody and identify which records have independent copies.

## S02 — "The Bottleneck" (5 min)
Elara finds that one custodian controls the release schedule for multiple related files.
**ELARA:** This is a structural bottleneck.
**JUNO:** It gives one office too much leverage.
**Interaction:** Distinguish legal custody from discretionary release authority.

## S03 — "The Lawful Route" (5 min)
Parisa proposes a neutral escrow copy with originator consent, audit logging, and a review panel.
**PARISA:** No one loses ownership. No one gains unilateral control.
**PRESIDENT ADLER:** We can verify access without publishing sensitive contents.
**Interaction:** Assemble escrow safeguards.

## S04 — "The Objection" (5 min)
Keth argues that escrow could still expose sensitive knowledge.
**KETH:** A copy is a new risk.
**PRESIDENT SENDA:** Then minimize what is copied and record every access.
**PRESIDENT WARD:** Reciprocal review applies to everyone.
**Interaction:** Add scope limitation, independent custodian, access log, and sunset review.

## S05 — "Temporary Leverage" (4 min)
The Controlled-Disclosure Network wins a delay, but the proposal receives enough support to move into drafting.
**HALDEN:** We have not removed the bottleneck. We have made a route around it that can be audited.
**MARA:** That distinction belongs in the public record.

## S06 — "Ardabil" (4 min)
All ten Presidents confirm the Ardabil drafting session, with secure live-link participation available if travel is not possible. Arel's community is invited separately and may decline.
**REY:** This is the next step. Not a victory speech—a draft.
**End card:** MOVEMENT IV COMPLETE.


## Playable sequence — Records Bottleneck Investigation (6 min)

**Objective:** Identify where public-record access is delayed and propose a lawful alternative.  
**Player actions:** Trace the request, custodian receipt, review queue, and release schedule on a records-flow board. Compare which copies are independently held and where the bottleneck occurs.  
**Choice:** Request a neutral escrow copy, seek a narrower certified extract, or wait for the custodian's review.  
**Recovery:** If the player misidentifies the bottleneck, the public request history reveals the next documented step. No unauthorized access or bypass is available.  
**Consequence:** The escrow proposal and presidential drafting-session status update from the lawful record trail.

## Continuity
- The Controlled-Disclosure Network gains temporary leverage through information access.
- Team uses lawful requests and independent custody, never unauthorized access.
- All ten Presidents move to draft the guarantees; no country is assigned to either concealed network.
- Friendly partner pause remains respected.
- Kenji remains remote-only.

## Production notes
Use a document-flow puzzle with transparent access rights. No hacking or bypass mechanics. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Policy matrices, evidence review, negotiation choices, and document comparisons must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_56_THE_FOUR_GUARANTEES.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 56: "THE FOUR GUARANTEES"

**Runtime:** 29–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Ardabil regional dialogue center; remote conference suite; Sabalan foothills civic research campus (fictional)  
**Cast:** Rey, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, independent researchers Parisa Mehr and Laleh Farzan, Arel, Vael, Mara, Elara, Kenji (remote only)  
**Learning objective:** Translate broad ethical principles into measurable, reviewable commitments.

## Premise
All ten Presidents join a formal drafting session in Ardabil, supported by independent researchers and civilian technical advisers. The session drafts four enforceable guarantees: non-coercion, verifiable exchange, civilian protection, and shared oversight. Each President speaks only for their own office and records individual reservations. Visitor observers endorse selected principles only under their own mandates; no visitor community is treated as a national or political bloc. The document is a proposed framework open to public scrutiny.

## State contract
**Reads:** `CH4_FOUR_GUARANTEES_DRAFT`, `CH4_ESCROW_PROPOSAL`, `CH4_POLICY_COMPARISON`, `CH4_PARTNER_PAUSE`.  
**Writes:** `CH4_GUARANTEE_1_NONCOERCION` = boolean; `CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE` = boolean; `CH4_GUARANTEE_3_CIVILIAN_PROTECTION` = boolean; `CH4_GUARANTEE_4_SHARED_OVERSIGHT` = boolean; `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_VISITOR_ENDORSEMENT` = `principles_only | deferred`. Preserve prior state.  
**Downstream:** Episode 57 builds the consent-based witness network that can verify the guarantees.

## S01 — "Ten Presidents, Separate Mandates" (4 min)
President Ward opens the session with all nine other Presidents present or connected by secure link.
**PRESIDENT WARD:** The United States supports a framework with limits that can be checked.
**PRESIDENT VALE:** The United Kingdom requires a review process for every restriction.
**PRESIDENT LAURENT:** France supports independent scientific review without diplomatic pressure.
**PRESIDENT ADLER:** Germany requires measurable standards and a correction process.
**PRESIDENT LIN:** China requires originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia requires verification to apply equally to every signatory.
**PRESIDENT RAO:** India requires civilian services and public remedies to remain protected.
**PRESIDENT SENDA:** Japan supports reproducibility and independent technical review.
**PRESIDENT COSTA:** Brazil requires affected communities to have a meaningful voice.
**PRESIDENT MEHR:** Iran requires the evidence to remain connected to the researchers and communities who gathered it.
**REY:** Then the record will preserve each mandate separately. No President speaks for another country.

## S02 — "Guarantee One: Non-Coercion" (5 min)
**AREL:** No community should be forced to disclose, join, or accept contact.
**VAEL:** No agreement should trade aid for access.
**PARISA:** Consent can be withdrawn without retaliation.
**Interaction:** Draft no-coercion, no-recruitment, and withdrawal clauses.

## S03 — "Guarantee Two: Verifiable Exchange" (5 min)
**PRESIDENT SENDA:** Every shared result needs provenance and a reproducible method where possible.
**LALEH:** A claim may remain uncertain. The agreement must allow that.
**PRESIDENT WARD:** Independent reviewers must have access under agreed safeguards.
**Interaction:** Add versioned records, independent replication, method disclosure by consent, and explicit uncertainty labels.

## S04 — "Guarantee Three: Civilian Protection" (5 min)
**PARISA:** Civilian safety cannot depend on political alignment.
**AREL:** Our communities must retain control over their own participation.
**REY:** Include privacy, non-retaliation, public complaint channels, and remedy.
**Interaction:** Assemble protections and identify a responsible review body.

## S05 — "Guarantee Four: Shared Oversight" (5 min)
**PRESIDENT ADLER:** No single state, visitor group, or company controls the registry.
**ELARA:** Oversight must include independent reviewers and public reporting.
**MARA:** With redactions explained and reviewed later.
**Interaction:** Create a multi-party board, rotating custody, audit logs, and a public annual report.

## S06 — "The Draft Is Not the Accord" (4 min)
Arel endorses the principles but does not restart the paused data transfer.
**AREL:** We support these guarantees. Our separate review remains necessary.
**REY:** Endorsement is not consent to every future exchange.
**End card:** EPISODE 56 COMPLETE.


## Playable sequence — Four-Guarantee Drafting Table (7 min)

**Objective:** Turn the four guarantees into measurable obligations with named owners and review dates.  
**Player actions:** At the drafting table, match non-coercion, verifiable exchange, civilian protection, and shared oversight to an audit measure, responsible office, public summary, and remedy.  
**Choice:** Mark each clause complete or preserve a reservation where the evidence or enforcement mechanism is incomplete.  
**Recovery:** The clause checklist explains the missing requirement and allows revision before the Presidents record their positions.  
**Consequence:** All ten Presidents retain separate position and reservation records. No technical adviser signs or speaks for a country.

## Continuity
- Four guarantees are drafted in a session attended by all ten Presidents; technical advisers support but do not replace them.
- Visitor delegates endorse principles only; independent review remains.
- Partner pause remains respected.
- No country is assigned to a positive or negative faction. The Presidents' positions are individual and issue-specific.
- Kenji remains remote-only.

## Production notes
Show the four guarantees as readable clauses with measurable obligations. This is a proposed fictional framework, not real policy. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Guarantee drafting, witness-route review, objections, and ratification records must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_57_THE_WITNESS_NETWORK.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 57: "THE WITNESS NETWORK"

**Runtime:** 28–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay civic archive; Ardabil research center; Shirvan Darreh-Si authorized visitor area; remote observer rooms  
**Cast:** Rey, Mara, Juno, Parisa, Laleh, Tomas Rell, Nadiya Bell, Sirani, Arel, independent scientists, local residents, Kenji (remote only)  
**Learning objective:** Understand consent-based testimony, independent observation, and how a network can verify evidence without pressuring witnesses.

## Premise
The team builds a voluntary witness network to review the four guarantees. It includes scientists, local residents, journalists, and independent observers from Vespera Bay and the Ardabil region. Sabalan and Shirvan records receive independent review by qualified researchers. No resident is asked to endorse the Accord or disclose private experiences. Sirani's community participates only as an independent observer and keeps its separate status. The network finds that the older signal archive has a reliable custody trail, while the cause remains unresolved.

## State contract
**Reads:** all four `CH4_GUARANTEE_*` flags, `CH4_VISITOR_ENDORSEMENT`, `CH4_PARTNER_PAUSE`, `CH3_E32_ARCHIVE_ACCESS`, `CH3_E33_ACOUSTIC_CONTROLS`.  
**Writes:** `CH4_WITNESS_NETWORK` = `consent_based | incomplete`; `CH4_SABALAN_REVIEW` = `custody_verified | pending`; `CH4_SHIRVAN_REVIEW` = `context_verified | pending`; `CH4_CAUSE_STATUS` = `unresolved`; `CH4_LOCAL_CONSENT` = boolean. Preserve all prior state.  
**Downstream:** Episode 58 uses the network's findings to answer the strongest objection.

## S01 — "No One Is Recruited" (4 min)
**MARA:** Participation is voluntary. No one is asked to support the agreement.
**TOMAS:** I can confirm what I saw at the harbor, not what the visitors intended.
**NADIYA:** I can explain the wetland survey, not speak for every resident.
**REY:** That's exactly what the record needs.
**Interaction:** Confirm consent and role limits for each witness.

## S02 — "The Sabalan Review" (5 min)
Laleh's independent colleagues verify the archive's custody and calibration notes.
**REVIEWER:** The record is authentic as an archived measurement. Its cause is not established.
**LALEH:** That is a meaningful result.
**Interaction:** Separate record authenticity from causal interpretation.

## S03 — "The Shirvan Context" (5 min)
Local experts review the fictional acoustic recording against environmental notes.
**SAMAN:** The landscape and weather can shape sound. The second layer is present in the supplied recording, but its source remains unknown.
**ELARA:** We should not turn an unresolved source into a location myth.
**Interaction:** Confirm the environmental context and preserve uncertainty.

## S04 — "The Independent Observer" (4 min)
**SIRANI:** We will observe the process. We do not endorse either political network.
**MARA:** That status will be printed beside your statement.
**Interaction:** Record observer-only participation.

## S05 — "The Network Map" (5 min)
The player links each witness to the exact claim they can support. No one witness is used as universal proof.
**REY:** The network is strong because each person knows their limit.
**Interaction:** Complete a source-to-claim map.

## S06 — "A Public Register" (4 min)
A public register is published with consent status, claim scope, and review status. Private contact details remain with designated custodians.
**KENJI (remote):** The public copy and the restricted custody copy are separate.
**End card:** EPISODE 57 COMPLETE.


## Playable sequence — Sabalan–Shirvan Witness Route (7 min)

**Objective:** Build a consent-based evidence chain across the Sabalan archive and Shirvan field context.  
**Player actions:** Travel with authorized local guides between the fictional research point, the approved archive desk, and a marked Shirvan observation area. Match the archive custody record, geological context, and a consented local witness account.  
**Choice:** Publish a limited context summary or keep the local testimony private while the independent review continues.  
**Recovery:** If one source is unavailable, the player records the gap and continues with the remaining independent sources.  
**Consequence:** Sabalan and Shirvan review states are written separately; no community is pressured to endorse the Accord.

## Continuity
- Witness network is voluntary and consent-based.
- Sabalan custody and Shirvan context are independently reviewed.
- Cause of the signal remains unresolved.
- Local communities are not pressured to endorse the Accord.
- Sirani remains independent.
- Kenji remains remote-only.

## Production notes
The source map should be accessible and non-color-dependent. No witness-tracking mechanics or private identity exposure. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Guarantee drafting, witness-route review, objections, and ratification records must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_58_THE_FINAL_OBJECTION.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 58: "THE FINAL OBJECTION"

**Runtime:** 29–32 minutes | **Platforms:** Windows PC and Android  
**Locations:** Conference Center main chamber; public observer gallery; remote Ardabil link  
**Cast:** Rey, Mara, Halden, all ten national Presidents—Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr—Parisa, Arel, Vael, Keth, Sirani, Kenji (remote only)  
**Learning objective:** Test a policy proposal against its strongest objections and revise safeguards rather than dismiss criticism.

## Premise
The Controlled-Disclosure Network presents its strongest case: uncontrolled disclosure could expose vulnerable communities, destabilize public services, encourage exploitation, and create incentives for powerful institutions to seize visitor knowledge. The Open-Exchange Network must answer with enforceable safeguards, not slogans. The debate is difficult because some objections are valid. The four guarantees are revised to include staged disclosure, emergency service continuity, independent review of secrecy, and remedies for misuse. The Controlled-Disclosure Network is not erased or humiliated; its members are offered a monitored route into the agreement. No country or President is identified as a member of either network.

## State contract
**Reads:** all four guarantee flags, `CH4_WITNESS_NETWORK`, `CH4_CAUSE_STATUS`, `CH4_POLICY_COMPARISON`.  
**Writes:** `CH4_FINAL_OBJECTION` = `answered_with_safeguards | partly_unanswered`; `CH4_STAGED_DISCLOSURE` = boolean; `CH4_EMERGENCY_CONTINUITY` = boolean; `CH4_SECRECY_REVIEW` = boolean; `CH4_CONTROLLED_DISCLOSURE_ENTRY` = `monitored_path | declined`. Preserve prior state.  
**Downstream:** Episode 59 negotiates the final Accord session.

## S01 — "The Strongest Case" (6 min)
**KETH:** You ask for transparency, but who protects a small community when the public demands answers? Who prevents a powerful institution from taking what it wants? Who keeps essential services running if fear spreads?
**PRESIDENT VALE:** Those are not imaginary risks.
**PRESIDENT COSTA:** But permanent secrecy also creates power without consent.
**Interaction:** Identify the legitimate risks without accepting centralized permanent control as the only answer.

## S02 — "Staged Disclosure" (5 min)
**MARA:** Information can be released in stages, with clear reasons and review dates.
**PRESIDENT LAURENT:** Scientific methods must remain independent.
**Interaction:** Add disclosure tiers with sunset review and appeal.

## S03 — "Civilian Continuity" (5 min)
**PRESIDENT RAO:** Essential services must remain protected regardless of the political dispute.
**JUNO:** Infrastructure operators need clear civilian procedures, not secret ownership.
**Interaction:** Add service continuity plans, public contact points, and independent incident review.

## S04 — "Reviewing Secrecy" (5 min)
**PRESIDENT ADLER:** Every restriction needs a reason, an owner, a review date, and a route of appeal.
**PRESIDENT LIN:** Originator consent must remain protected.
**Interaction:** Build a secrecy review process that protects personal data while preventing indefinite withholding.

## S05 — "The Monitored Path" (5 min)
Keth asks whether the Controlled-Disclosure Network can enter the Accord without admitting every past decision.
**PARISA:** Participation does not erase accountability. It creates obligations going forward and preserves independent review of past conduct.
**PRESIDENT WARD:** No immunity, no collective punishment.
**Interaction:** Offer monitored participation with audit, correction, and remedy clauses.

## S06 — "The Objection Remains" (4 min)
Keth does not endorse the draft but agrees to submit it to the Controlled-Disclosure Network for review.
**REY:** We answered the objection. We did not make it disappear.
**End card:** EPISODE 58 COMPLETE.


## Playable sequence — Objection-to-Safeguard Builder (6 min)

**Objective:** Answer the strongest Controlled-Disclosure objections with safeguards that can be inspected.  
**Player actions:** Match each risk—civilian exposure, service disruption, exploitation, or indefinite restriction—to a specific control, appeal route, review date, and remedy.  
**Choice:** Accept the safeguards as sufficient or leave a clearly documented objection unresolved.  
**Recovery:** The player can reopen any clause and revise it before the Presidents consider the final instrument.  
**Consequence:** The final objection and entry path are recorded without treating any country as a member of either network.

## Continuity
- Controlled-Disclosure arguments are treated seriously.
- Safeguards answer risks without granting permanent secrecy.
- The Controlled-Disclosure Network is offered a monitored path, not erased.
- No country is assigned to either network.
- Independent visitor civilization retains autonomy.
- Kenji remains remote-only.

## Production notes
Debate choices should revise clauses visibly. No forced consensus. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Guarantee drafting, witness-route review, objections, and ratification records must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_59_THE_ACCORD_SESSION.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 59: "THE ACCORD SESSION"

**Runtime:** 30–35 minutes | **Platforms:** Windows PC and Android  
**Locations:** Vespera Bay Conference Center; Ardabil delegation room via live link; independent observer gallery  
**Cast:** Rey, Mara, Halden, all ten national Presidents—Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr—Arel, Vael, Keth, Sirani, Laleh, Parisa, Kenji (remote only)  
**Learning objective:** Understand treaty clauses, verification, implementation milestones, and the difference between signing principles and accepting monitored obligations.

## Premise
The final Accord session convenes with all ten Presidents in attendance or connected by secure live link. The four guarantees are placed before the full summit. Participants raise final objections and negotiate reviewable transparency provisions. The agreement is not a declaration of universal trust; it is a binding framework with staged implementation, independent oversight, civilian protections, and remedies for breach. Each President's position is recorded individually. Visitor civilizations retain the right to remain outside the agreement.

## State contract
**Reads:** all `CH4_GUARANTEE_*`, `CH4_WITNESS_NETWORK`, `CH4_FINAL_OBJECTION`, `CH4_CONTROLLED_DISCLOSURE_ENTRY`, `CH4_PUBLIC_MINUTES`. The entry value maps to `CH4_NETWORK_REVIEW_STATUS`: `monitored_path` becomes `accepted`; `declined` remains `declined`.  
**Writes:** `CH4_ACCORD_STATUS` = `adopted | provisional`; `CH4_ACCORD_SIGNATORIES` = [ten national Presidents, voluntary visitor signatories]; `CH4_PRESIDENTIAL_POSITIONS` = ten position records; `CH4_PRESIDENTIAL_RESERVATIONS` = list; `CH4_NETWORK_REVIEW_STATUS` = `accepted | pending | declined`; `CH4_INDEPENDENT_AUTONOMY` = boolean; `CH4_IMPLEMENTATION_PHASE` = `phase_one_full | phase_one_limited`; `CH4_REMEDY_MECHANISM` = boolean. Preserve prior state.

**Ratification rule:** Set `adopted` only when all four guarantees are complete and all ten Presidents ratify the core Accord. If one or more guarantee clauses remain incomplete but all ten Presidents accept an interim instrument, set `provisional`; the interim instrument protects non-coercion, civilian safety, and independent review while the incomplete clauses remain under a dated review process. All reservations are recorded by President and clause.  
**Downstream:** Episode 60 shows the Accord taking effect and resolves the main conflict.

## S01 — "The Four Guarantees" (5 min)
Parisa reads the four guarantees into the record:
1. Non-coercion: no forced contact, recruitment, disclosure, or exchange.
2. Verifiable exchange: documented provenance, independent review, reproducible methods where possible, and visible uncertainty.
3. Civilian protection: privacy, non-retaliation, service continuity, complaints, and remedy.
4. Shared oversight: independent custodians, reciprocal audits, public summaries, and review of restrictions.
**Interaction:** Confirm each clause has an accountable owner and review measure.

## S02 — "The Final Objections" (6 min)
**KETH:** We still believe some information must remain restricted.
**PRESIDENT WARD:** Restrictions can exist, but they must be justified and reviewed.
**PRESIDENT LIN:** Originator consent remains essential.
**PRESIDENT COSTA:** Communities need a way to challenge decisions.
**PRESIDENT MEHR:** No country or visitor group owns the process.
**Interaction:** Add a narrowly defined, reviewable restriction clause.

## S03 — "The Monitored Commitment" (5 min)
The participants accept the monitored transparency provisions after the safeguards are specified. Their decision is recorded as an individual or separately mandated commitment, not as membership in a national bloc.
**PRESIDENT VALE:** We accept the audit and review process.
**PRESIDENT LAURENT:** We reserve our position on the disclosure timetable.
**PRESIDENT MOROZOV:** The reciprocal standard must apply to every signatory.
**PRESIDENT RAO:** Civilian service protections must be measurable.
**Interaction:** Record each reservation and its review date.

## S04 — "Independent by Choice" (4 min)
Sirani confirms that their civilization will remain outside the agreement while observing its implementation.
**SIRANI:** We retain our autonomy. We may cooperate on specific matters without becoming a signatory.
**REY:** That is respected.
**Interaction:** Confirm the independent-autonomy clause.

## S05 — "The Signatures" (6 min)
**If `CH4_ACCORD_STATUS = adopted`:** All ten Presidents ratify and sign the four core guarantees after their reservations and implementation conditions are entered in the public record. Voluntary visitor signatories sign under their own mandates.

**If `CH4_ACCORD_STATUS = provisional`:** All ten Presidents sign an interim instrument covering non-coercion, civilian protection, and independent review. The incomplete guarantee clauses remain open, with named review owners and a fixed follow-up date; the script must not describe the full Accord as ratified.

In either branch, individuals from either concealed network may accept the review framework, but no network signs on behalf of a country.
**MARA:** This is not the end of disagreement.
**ELARA:** It is the beginning of obligations that can be checked.
**Interaction:** Review signatory scope and the public summary.

## S06 — "Phase One" (4 min)
If `CH4_ACCORD_STATUS = adopted`, the Accord enters full Phase One: independent custody, staged disclosure review, civilian complaint channel, and first audit schedule. If `provisional`, the interim instrument enters limited Phase One: independent custody, non-coercion protections, a civilian complaint channel, and review of the outstanding clauses before full activation.
**HALDEN:** It takes effect under the published timetable.
**REY:** Then the work begins.
**End card:** EPISODE 59 COMPLETE.


## Playable sequence — Presidential Ratification Ledger (7 min)

**Objective:** Record each President's decision on the same core instrument and preserve every reservation.  
**Player actions:** Move through the public ratification ledger, match each President's signature or recorded reservation to the correct clause, and verify the ten-country order. Visitor signatories appear in a separate voluntary register.  
**Choice:** Full ratification or an interim instrument, based on the completeness of all four guarantees and the Presidents' recorded decisions.  
**Recovery:** An incomplete record remains provisional; the player cannot auto-fill a missing signature or erase a reservation.  
**Consequence:** The adopted/provisional branch is explicit and carries into Episode 60.

## Continuity
- All ten Presidents sign either the fully ratified Accord or the clearly labelled interim instrument; the status is never collapsed into a single outcome.
- The adopted branch activates all four guarantees. The provisional branch activates the interim protections only and retains unresolved clauses for review.
- Visitor participation remains voluntary and separately mandated.
- No country is classified as positive or negative, and no secret network is represented as a national bloc.
- Independent civilization remains autonomous and outside the Accord unless it later chooses otherwise.
- Reservations remain visible and reviewable.
- Kenji remains remote-only.

## Production notes
Make the Accord document readable and let the player inspect signatory scope and reservations. No instant utopia. Narrative design only.

## Accessibility and platform requirements
- All mandatory information in this episode must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Guarantee drafting, witness-route review, objections, and ratification records must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves the underlying story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text must remain localization-ready; avoid text baked into textures and leave room for text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are already implemented.


---


<!-- docs/STORY/CHAPTER_04_THE_ACCORD/EPISODE_60_SIGNAL_BENEATH.md -->

# SIGNAL BENEATH
## CHAPTER 4: THE ACCORD
## EPISODE 60: "SIGNAL BENEATH"

**Studio:** HIROSEE STUDIOS  
**Runtime:** 32–36 minutes  
**Platforms:** Windows PC and Android  
**Primary locations:** Vespera Bay; Conference Center; Harbor public archive; final epilogue in the Sabalan foothills, Iran  
**Cast:** Rey Calder, Juno Pike, Mara Voss, Elara Quinn, Director Halden, Dr. Parisa Mehr, Professor Laleh Farzan, Presidents Eleanor Ward, Adrian Vale, Camille Laurent, Markus Adler, Lin Wei, Alexei Morozov, Anika Rao, Haruto Senda, Marina Costa, Darya Mehr, Arel, Vael, Keth, Sirani, Kenji Ashford (remote support only), civic witnesses and independent observers  
**Learning objective:** Understand how transparent governance, independent verification, and consent-based cooperation turn a negotiated agreement into accountable practice.  
**Tone:** Hopeful, earned resolution, restrained wonder, open-ended continuation.

## Dramatic premise
The adopted Accord—or the interim instrument, if ratification remains provisional—takes effect after all ten Presidents confirm their respective obligations. The adopted branch activates all four guarantees; the provisional branch activates the interim protections while unresolved clauses remain under dated review. Both branches establish independent oversight and civilian protections without assigning any country to a faction. The two concealed human networks lose the ability to control the process outside independent review, but their members are not erased or attributed to national populations. Independent visitor civilizations retain autonomy and may cooperate selectively or remain outside the agreement.

The main conflict is resolved through enforceable commitments, public records, and shared oversight—not military victory or forced unity. The final epilogue returns to the Sabalan foothills. A new signal appears, distinct from the known visitor civilizations. It does not undo the Accord or reopen the resolved conflict; it opens a new story.

## Episode state contract
**Reads:** `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, all four guarantee flags, `CH4_REMEDY_MECHANISM`; preserve every prior campaign flag.  
**Writes:** `CH4_ACCORD_ACTIVE` = true only if `CH4_ACCORD_STATUS = adopted`; `CH4_INTERIM_FRAMEWORK_ACTIVE` = true only if `provisional`; `CH4_FOUR_GUARANTEES_ACTIVE` = true only if `adopted`; `CH4_GUARANTEE_SCOPE` = `full | interim`; `CH4_PUBLIC_AUDIT_ACTIVE` = boolean; `CH4_CIVILIAN_REMEDY_ACTIVE` = boolean; `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY` = `ended`; `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS` = `monitored_participant | external`; `CH4_INDEPENDENT_CIVILIZATIONS` = `autonomous`; `CH4_NEW_SIGNAL` = `detected_unclassified`; `CAMPAIGN_MAIN_CONFLICT` = `resolved`; `CAMPAIGN_CONTINUATION_HOOK` = `new_civilization_signal`. Preserve the adopted/provisional branch; never force both into the same full-Accord state.

**Branch mapping:** `CH4_PUBLIC_AUDIT_ACTIVE = true` and `CH4_CIVILIAN_REMEDY_ACTIVE = true` in both branches. Map `CH4_NETWORK_REVIEW_STATUS = accepted` to `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS = monitored_participant`; map `declined` or `pending` to `external` until acceptance is verified.

## Scene S01 — "The First Audit" (5 min)
**Location:** Vespera Bay public archive.
The independent custodian publishes the first audit summary. If `CH4_ACCORD_STATUS = adopted`, it covers all four guarantees and the full access-review schedule. If `provisional`, it covers the interim protections only and lists the clauses still awaiting review. It confirms that the evidence registry has not been altered and that the first access review was completed.

**SERA:** The audit confirms custody and access logs. It does not certify every scientific interpretation.
**ELARA:** That distinction stays visible.
**MARA:** The public can inspect the summary and submit a correction request.
**REY:** Good. Accountability begins with what the audit actually checked.

**Interaction:** Review the audit's scope and select which statements are supported: registry integrity, access logging, and completion of the review. The player cannot mark the signal's origin as confirmed.

## Scene S02 — "The Four Guarantees in Practice" (6 min)
**Location:** Conference Center public chamber.
All ten Presidents announce implementation milestones. If the Accord is adopted, the four guarantees enter full Phase One. If the status is provisional, the Presidents confirm the interim protections and publish the outstanding clauses, review owners, and follow-up date.

**PRESIDENT MEHR:** Iran confirms participation through its authorized civilian and scientific representatives. Local researchers retain their rights and their voice.
**PRESIDENT WARD:** The United States confirms reciprocal review and public reporting under the agreed safeguards.
**PRESIDENT SENDA:** Japan confirms the independent reproducibility program and the right to publish negative results.
**PRESIDENT ADLER:** Germany confirms the standards registry, audit schedule, and correction process.
**PRESIDENT VALE:** The United Kingdom confirms that every restriction will have an appeal route and a review date.
**PRESIDENT LAURENT:** France confirms the independence of scientific review and the right to publish qualified findings.
**PRESIDENT LIN:** China confirms originator consent and reciprocal safeguards.
**PRESIDENT MOROZOV:** Russia confirms that verification standards apply equally to every signatory.
**PRESIDENT RAO:** India confirms civilian service continuity and accessible public remedies.
**PRESIDENT COSTA:** Brazil confirms community participation and the right to challenge implementation.
**AREL:** Our peaceful community confirms participation in the agreed scientific exchange. We retain control of our own records.
**VAEL:** My community confirms its separate mandate. I do not speak for every visitor civilization.

**Interaction:** Match each guarantee to its first implementation milestone. The player sees that the commitments have owners, dates, and review measures.

## Scene S03 — "The Other Table" (5 min)
**Location:** Conference Center dialogue room.
Individuals associated with the Controlled-Disclosure Network respond. Some accept monitored participation under the Accord; others choose to remain outside it. Their decisions are recorded individually and are not attributed to any country. No one is forcibly removed.

**KETH:** We no longer control the only channel through which information can pass. We will decide whether to participate under the review rules.
**CONTROLLED-DISCLOSURE PARTICIPANT A:** We accept monitored transparency provisions, with our reservations recorded.
**CONTROLLED-DISCLOSURE PARTICIPANT B:** We will continue to challenge the disclosure timetable through the review process.
**CONTROLLED-DISCLOSURE PARTICIPANT C:** Sovereignty remains a valid concern, but it cannot cancel reciprocal commitments already accepted.
**CONTROLLED-DISCLOSURE PARTICIPANT D:** Civilian service continuity will be measured, not assumed.
**CONTROLLED-DISCLOSURE PARTICIPANT E:** Communities will retain the right to question implementation.

**REY:** The old monopoly is over. What replaces it is a choice under rules.
**Interaction:** Record which delegates enter monitored participation and which remain external. Both paths preserve the Accord's core operation.

## Scene S04 — "The Independent Choice" (4 min)
**Location:** Harbor public information center.
Sirani confirms that their civilization will remain autonomous. They may observe audits and cooperate on specific matters, but do not sign the Accord.

**SIRANI:** We have not joined the Accord. We have chosen to observe a process that now has checks.
**MARA:** We will report that exactly.
**REY:** No one has to surrender independence to be treated fairly.
**Interaction:** Confirm the independent status in the public registry.

## Scene S05 — "A City Changes Slowly" (5 min)
**Location:** Vespera Bay Harbor and Downtown.
A montage shows practical changes: a public complaint desk opens, researchers publish a corrected methods note, local residents attend a service-continuity meeting, and Mara posts an accessible audit summary. Juno returns to her repair work with new transparency requirements for civic contracts. Halden submits to an independent review of earlier decisions.

**JUNO:** It isn't a perfect city.
**MARA:** It is a city where the paperwork can be challenged.
**ELARA:** And where a failed test can be published without ending the work.
**REY:** That is a better beginning than a promise.

**Interaction:** The player selects one community-facing implementation milestone to follow. All choices lead to the same core Accord outcome while changing a closing character exchange.

## Scene S06 — "Sabalan: The New Signal" (7 min)
**Location:** Fictional civilian research terrace in the Sabalan foothills, Iran.
The final scene returns to the region where the historical archive first widened the story. Laleh and Rey review the public record of the Accord. The real mountain landscape is shown with care and respect; the research terrace and monitoring device are fictional and placed in an appropriate civilian setting.

**LALEH:** The archive is still open. The review team has published its methods. The local community has chosen how much it wants to participate.
**REY:** And the Accord?
**LALEH (if adopted):** Active in full. Not perfect, not finished—but enforceable.
**LALEH (if provisional):** The interim protections are active. The remaining clauses still have to pass review before the full Accord takes effect.
A new signal appears on a separate monitor. Its interval does not match the Green Engine, the Sabalan archive layer, or the known visitor records.

**KENJI (remote):** I checked the reference set. It does not match any of the catalogued patterns.
**ELARA (secure call):** Don't assign an origin.
**VAEL:** It is not from my community.
**AREL (message):** It is not ours.
**SIRANI (message):** We do not recognize it.
A final text record is created: `ORIGIN: UNKNOWN`, `CIVILIZATION: UNCLASSIFIED`, `STATUS: FIRST OBSERVATION`.

**REY:** We know how to begin this time. We ask, we verify, and we do not claim ownership of the answer.

The camera holds on the Sabalan foothills as the new signal repeats once. Cut to black.

**End card:** SIGNAL BENEATH — CHAPTER 4 COMPLETE.  
**Post-credit text:** "A new signal has been detected beyond the known visitor civilizations."


## Playable sequence — Accord Implementation Walk (7 min)

**Objective:** See the practical effect of the adopted Accord or provisional interim instrument in the city and at the Sabalan epilogue.  
**Player actions:** Visit the public audit desk, civilian complaint point, and one community-selected implementation milestone. Review the status of each guarantee and then return to the Sabalan research terrace through an explicit travel transition.  
**Choice:** Follow the public audit, community remedy, or independent research milestone first.  
**Recovery:** All three milestones remain accessible from the journal after the first visit.  
**Consequence:** The finale preserves the adopted/provisional branch, keeps visitor civilizations autonomous, and introduces the new signal without undoing the resolved main conflict.

## Final branch and continuity resolution
- The main conflict over secrecy monopoly and unaccountable control is resolved.
- If adopted: all four guarantees are active—non-coercion, verifiable exchange, civilian protection, and shared oversight.
- If provisional: interim non-coercion, civilian-protection, and independent-review measures are active; the remaining guarantees stay pending.
- All ten Presidents confirm the core Accord, with individual reservations and implementation duties preserved.
- The two concealed networks can no longer control disclosure outside the independent review framework; their members choose monitored participation or external status as individuals, not as national blocs.
- Independent civilizations retain autonomy and are not forced into the Accord.
- Scientific uncertainty remains where evidence is incomplete; the new signal's origin is unknown.
- The Sabalan epilogue is a fictional research setting in a real landscape. No real Iranian institution is represented as having discovered extraterrestrial technology.
- All Chapter 1 choices and all prior state flags remain preserved. No earlier ending is overwritten.
- Kenji remains remote-only throughout the campaign.

## Production and accessibility notes
- Make all four guarantees inspectable in the final interface.
- Provide a plain-language audit summary, captions, speaker labels, and non-color-dependent status icons.
- The epilogue is contemplative, not a dangerous traversal challenge.
- Do not imply that the new signal is a threat or that the main conflict was a false victory.
- This is a narrative design script. It does not establish that a playable implementation, cinematic, or technical system exists.

## Research notes
Verify all real Sabalan landscape depictions with regional and geological consultants. All research infrastructure, signal events, visitor characters, and diplomatic proceedings are fictional.

## Accessibility and platform requirements
- All mandatory information must be available through readable text and visual presentation; no essential clue may rely on color, audio, or vibration alone.
- Provide adjustable subtitle size, background opacity, line spacing, speaker identification, and a reviewable dialogue/radio log.
- Agenda files, public records, consent prompts, guarantee clauses, and evidence summaries must support keyboard navigation on PC and large touch targets, zoom/readability, and non-time-limited inspection on Android.
- Provide clear focus/highlight states, plain-language labels, contrast-safe states, and an optional hint/recovery route that preserves story facts.
- Support remappable PC controls, configurable Android touch layout, adjustable camera sensitivity, pause/resume at safe points, and reduced camera motion.
- Mission-critical audio cues receive a visual/text equivalent; captions identify meaningful off-screen and environmental information.
- Missing an optional clue, taking extra time to read, or using an accessibility option must not remove a required branch or worsen a character relationship.
- UI text remains localization-ready; avoid text baked into textures and allow text expansion and right-to-left layout where supported.
- These are episode requirements, not evidence that the relevant UI or accessibility features are implemented.


---


---
