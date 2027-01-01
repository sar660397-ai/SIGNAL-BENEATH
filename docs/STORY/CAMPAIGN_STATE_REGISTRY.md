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
| E47 — `EPISODE_47_THE_FRIENDLY_SIGNAL.md` | `CH4_OPEN_EXCHANGE_STATUS`, `CH4_EXCHANGE_REPLICATION`, `CH4_IRAN_CONTACT`, `CH4_OTHER_HUMAN_CONTACTS`, `CH4_OPEN_EXCHANGE_AIMS` |
| E48 — `EPISODE_48_THE_COUNTERSIGNAL.md` | `CH4_COUNTERCLAIM_STATUS`, `CH4_PROVENANCE_REVIEW`, `CH4_CONTROLLED_DISCLOSURE_IDENTITY`, `CH4_PUBLIC_RESPONSE` |
| E49 — `EPISODE_49_TWO_INVITATIONS.md` | `CH4_INVITATION_A`, `CH4_INVITATION_B`, `CH4_NETWORKS_DISTINCT`, `CH4_MEMBERSHIP_REVEAL`, `CH4_SHIRVAN_CONSENT` |
| E50 — `EPISODE_50_THE_TWO_TABLES.md` | `CH4_OPEN_EXCHANGE_NETWORK_STATUS`, `CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS`, `CH4_NETWORK_MEMBERSHIP_DISCLOSURE`, `CH4_NATIONAL_ATTRIBUTION`, `CH4_OPEN_EXCHANGE_VISITOR_CONTACT`, `CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT`, `CH4_INDEPENDENT_VISITOR_STATUS` (independent_observer | declined), `CH4_FACTION_REVEAL` |
| E51 — `EPISODE_51_THE_TERMS_THEY_HID.md` | `CH4_POLICY_COMPARISON`, `CH4_OPEN_EXCHANGE_DISSENT`, `CH4_CONTROLLED_DISCLOSURE_DISSENT`, `CH4_NEGOTIABLE_CLAUSES` |
| E52 — `EPISODE_52_THE_PRICE_OF_PROOF.md` | `CH4_CLAIM_REVIEW`, `CH4_METHOD_CORRECTION`, `CH4_OPEN_EXCHANGE_CREDIBILITY`, `CH4_RESEARCH_PAUSE` |
| E53 — `EPISODE_53_THE_QUIET_DEFEAT.md` | `CH4_PARTNER_PAUSE`, `CH4_DATA_TRANSFER`, `CH4_NIMA_ROLE`, `CH4_NONCOERCION_TEST`, `CH4_TIMELINE_SLIP` |
| E54 — `EPISODE_54_THE_OPEN_HAND.md` | `CH4_MEDIATION`, `CH4_OPEN_EXCHANGE_CONCESSION`, `CH4_CONTROLLED_DISCLOSURE_CONCESSION`, `CH4_INDEPENDENT_NEUTRALITY` |
| E55 — `EPISODE_55_THE_LAST_LEVER.md` | `CH4_RECORD_ACCESS`, `CH4_BOTTLENECK_MAP`, `CH4_ESCROW_PROPOSAL`, `CH4_FOUR_GUARANTEES_DRAFT`, `CH4_PRESIDENTIAL_DRAFT_SESSION` |
| E56 — `EPISODE_56_THE_FOUR_GUARANTEES.md` | `CH4_GUARANTEE_1_NONCOERCION`, `CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE`, `CH4_GUARANTEE_3_CIVILIAN_PROTECTION`, `CH4_GUARANTEE_4_SHARED_OVERSIGHT`, `CH4_PRESIDENTIAL_POSITIONS`, `CH4_PRESIDENTIAL_RESERVATIONS`, `CH4_VISITOR_ENDORSEMENT` |
| E57 — `EPISODE_57_THE_WITNESS_NETWORK.md` | `CH4_WITNESS_NETWORK`, `CH4_SABALAN_REVIEW`, `CH4_SHIRVAN_REVIEW`, `CH4_CAUSE_STATUS`, `CH4_LOCAL_CONSENT` |
| E58 — `EPISODE_58_THE_FINAL_OBJECTION.md` | `CH4_FINAL_OBJECTION`, `CH4_STAGED_DISCLOSURE`, `CH4_EMERGENCY_CONTINUITY`, `CH4_SECRECY_REVIEW`, `CH4_CONTROLLED_DISCLOSURE_ENTRY` |
| E59 — `EPISODE_59_THE_ACCORD_SESSION.md` | `CH4_ACCORD_STATUS`, `CH4_ACCORD_SIGNATORIES`, `CH4_PRESIDENTIAL_POSITIONS`, `CH4_PRESIDENTIAL_RESERVATIONS`, `CH4_NETWORK_REVIEW_STATUS`, `CH4_INDEPENDENT_AUTONOMY`, `CH4_IMPLEMENTATION_PHASE`, `CH4_REMEDY_MECHANISM`, `CH4_RATIFICATION_DEFERRED` |
| E60 — `EPISODE_60_SIGNAL_BENEATH.md` | `CH4_ACCORD_ACTIVE`, `CH4_INTERIM_FRAMEWORK_ACTIVE`, `CH4_RATIFICATION_DEFERRED`, `CH4_FOUR_GUARANTEES_ACTIVE`, `CH4_GUARANTEE_SCOPE`, `CH4_PUBLIC_AUDIT_ACTIVE`, `CH4_CIVILIAN_REMEDY_ACTIVE`, `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY`, `CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS`, `CH4_INDEPENDENT_CIVILIZATIONS`, `CH4_NEW_SIGNAL`, `CAMPAIGN_MAIN_CONFLICT`, `CAMPAIGN_CONTINUATION_HOOK` |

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
- `CH4_ACCORD_STATUS = provisional` if one or more guarantee clauses remain incomplete but all ten Presidents explicitly accept an interim instrument.
- `CH4_ACCORD_STATUS = deferred` if the ten Presidents do not ratify the full Accord and do not unanimously accept the interim instrument. In this branch no Accord or interim instrument is active; previously authorized public-record and civilian protections continue only within their existing scope.
- The adopted branch sets `CH4_IMPLEMENTATION_PHASE = phase_one_full`.
- The provisional branch sets `CH4_IMPLEMENTATION_PHASE = phase_one_limited`.
- The deferred branch sets `CH4_IMPLEMENTATION_PHASE = deferred` and `CH4_RATIFICATION_DEFERRED = true`.
- All ten Presidents' positions and reservations are recorded individually. A President's reservation is not a country's membership in a concealed network.

### E60 outcome mapping

| E59 status | E60 state | Narrative meaning |
|---|---|---|
| `adopted` | `CH4_ACCORD_ACTIVE = true`; `CH4_INTERIM_FRAMEWORK_ACTIVE = false`; `CH4_FOUR_GUARANTEES_ACTIVE = true`; `CH4_GUARANTEE_SCOPE = full` | Full Accord and all four guarantees enter Phase One. |
| `provisional` | `CH4_ACCORD_ACTIVE = false`; `CH4_INTERIM_FRAMEWORK_ACTIVE = true`; `CH4_FOUR_GUARANTEES_ACTIVE = false`; `CH4_GUARANTEE_SCOPE = interim` | Non-coercion, civilian protection, and independent review operate under an interim instrument; incomplete clauses remain pending. |
| `deferred` | `CH4_ACCORD_ACTIVE = false`; `CH4_INTERIM_FRAMEWORK_ACTIVE = false`; `CH4_RATIFICATION_DEFERRED = true`; `CH4_GUARANTEE_SCOPE = none` | No new instrument takes effect; previously authorized protections remain within their existing scope and ratification remains pending. |

In adopted/provisional branches, `CH4_PUBLIC_AUDIT_ACTIVE` and `CH4_CIVILIAN_REMEDY_ACTIVE` remain true. In the deferred branch, these flags are true only if their earlier independent authorization remains valid; do not infer new Accord authority.
- `CH4_UNREVIEWED_DISCLOSURE_MONOPOLY = ended` for adopted/provisional, or `reduced_not_ended` for deferred.
- `CH4_NEW_SIGNAL = detected_unclassified`.
- `CAMPAIGN_MAIN_CONFLICT = resolved` for adopted/provisional, or `contained_pending_ratification` for deferred; the new signal is a continuation hook, not a reversal of the campaign outcome.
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
| `CH4_FRIENDLY_EXCHANGE` | `CH4_OPEN_EXCHANGE_STATUS`. |
| `CH4_FRIENDLY_AIMS` | `CH4_OPEN_EXCHANGE_AIMS`. |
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


### E50 independent-observer semantics

`CH4_INDEPENDENT_VISITOR_STATUS` defaults to `declined` when no independent observer has consented. If Sirani attends in an observer capacity, it must be `independent_observer`. It must never be `none` while the scene depicts Sirani as present. This state does not imply Accord membership or network alignment.


## 11. Chapter 4 canonical schema and endgame authority findings

- The detailed typed contract is centralized in `docs/STORY/CHAPTER_04_STATE_SCHEMA.md`.
- E39 writes `CH4_ASHEN_AUTHORITY_EVIDENCE` when three independent authorization references are found.
- E42 writes `CH4_ASHEN_AUTHORITY_CORROBORATION` only when the three-role mapping is supported by the contract/approval provenance trail.
- E60 writes `CH4_ASHEN_AUTHORITY_MODEL=distributed_three_role` only when both earlier evidence fields are valid. Otherwise it remains pending.
- This finding clarifies the Ashen operational structure; it does not identify or invent a single supreme commander.
- E59 national signatories are the ten Presidents only. Visitor principles-only endorsement remains separate.
- E48 reads the canonical Open-Exchange keys, not the deprecated FRIENDLY aliases.


## 12. Separate ratification signatory arrays

- `CH4_ACCORD_SIGNATORIES` contains the ten Presidents only when the full Accord is adopted.
- `CH4_INTERIM_SIGNATORIES` contains the ten Presidents only when the provisional interim instrument is accepted.
- In pending or deferred outcomes, both arrays remain empty.
- Visitor principles-only endorsement remains separate in `CH4_VISITOR_ENDORSEMENT`; visitors never sign for a country.
