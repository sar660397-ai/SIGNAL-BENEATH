# SIGNAL BENEATH — Chapter 4 Canonical State Schema

**Schema ID:** CH4-STATE-1.0  
**Status:** Authoritative paper-design contract; not an implemented runtime schema.  
**Scope:** Episodes 36–60 and the Chapter 4 save handoff.  
**Owner:** Narrative systems / quest design.  
**Companion:** `docs/STORY/CAMPAIGN_STATE_REGISTRY.md`.

This document resolves the former split between episode-local state declarations and the campaign index. Every field below has one writer, one type, an explicit default, allowed values, and downstream readers. A missing or skipped optional scene must never leave a field undefined.

## 1. Global serialization rules

1. Keys are case-sensitive UTF-8 strings. Enums are stored as their exact lowercase token.
2. Every save contains `campaign_state_schema = "CH4-STATE-1.0"` as a design target. This does not claim a save implementation exists.
3. Missing booleans default to `false`; missing bounded integers default to `0`; missing arrays default to `[]`; missing records default to an empty record with required members marked `pending`.
4. Enum fields use the explicit `pending`, `unresolved`, `declined`, or `not_assessed` fallback shown in their row. Do not treat these as synonyms.
5. `false` means the condition is not established. `declined` means a person explicitly refused. `pending` means no decision has been recorded. `unresolved` means evidence was reviewed but did not settle the question.
6. Evidence status remains attached to every source: `observed`, `documented`, `attributed`, `corroborated`, `confirmed`, or `unresolved`. A high pattern-confidence value never confirms source identity.
7. No key may encode country membership in either human policy network. `CH4_NATIONAL_ATTRIBUTION` is a fixed prohibition, not a player variable.
8. Presidential arrays always use the fixed order: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth. Turkey is excluded.
9. A national decision record can be written only by the corresponding fictional President. An adviser, scientist, clerk, or visitor cannot substitute.
10. Consent scope travels with every quote, audio recording, transcript, image, and evidence item. A later episode cannot widen it.
11. Derived fields in E60 are computed from E59 and earlier authorized records. They are not independently player-selectable.
12. State migration is a future implementation task. Do not silently map an unknown legacy value to an affirmative value.

## 2. Canonical field definitions

### Episodes 36–40

| Key | Type / allowed values | Default | Writer → readers | Semantics |
|---|---|---|---|---|
| CH4_WITNESS_SCOPE | enum: evidence_only, observer, declined, pending | pending | E36 → E37, E38 | Rey's explicitly accepted role; never a national mandate. |
| CH4_AGENDA | enum: four_topics, narrowed, pending | pending | E36 → E37, E38 | Narrowed agenda retains a dated docket for omitted issues. |
| CH4_PUBLIC_MINUTES | boolean | false | E36 → E37, E39, E59 | Whether a public-minutes process is authorized and scheduled. |
| CH4_INDEPENDENT_CUSTODIAN | boolean | false | E36 → E39 | True only after an independent custodian is appointed and accepts. |
| CH4_ARRIVAL_VERIFICATION | integer 0–10 | 0 | E37 → E38 | Count of verified Presidential arrivals; never count an unverified entry. |
| CH4_FLAG_CORRECTIONS | integer 0–2 | 0 | E37 → E38 | Count of documented public corrections; preserve original versions. |
| CH4_PROTOCOL_RECORD | enum: complete, amended, pending | pending | E37 → E38 | Final public arrival ledger status. |
| CH4_LEADER_CONTACTS | array of ordered President IDs | [] | E37 → E38 | Confirmed arrival records in canonical order only. |
| CH4_PROCESS_CONSENSUS | boolean | false | E38 → E39, E41, E44 | Process agreement only; never scientific-origin consensus. |
| CH4_ORIGIN_CONSENSUS | enum: none, limited, pending | none | E38 → E60 | Limited only for a specific independently supported claim; default none. |
| CH4_LEADER_POSITIONS | array of 10 ordered position records | [] | E38 → E45, E56, E59 | One record per President; never collapse into a bloc result. |
| CH4_WITNESS_TESTIMONY | enum: given, withheld, pending | pending | E38 → E44 | Attribution and scope are stored separately with the statement. |
| CH4_MISSING_ATTACHMENT | enum: redacted_contact_list, unresolved | unresolved | E39 → E40 | The public packet's omitted attachment category; no private data is stored here. |
| CH4_ASHEN_AUTHORITY_EVIDENCE | enum: three_separate_records, pending | pending | E39 → E42, E60 | Three independent authorization references are found; role mapping is not yet confirmed. |
| CH4_AUDIT_GAP | enum: corrected, open | open | E39 → E40, E44, E55 | Public explanation and independent verification determine correction. |
| CH4_PUBLIC_EXPLANATION | boolean | false | E39 → E41, E44 | True only when the redaction reason and review date are published. |
| CH4_CIVILIAN_PRIVACY | fixed enum: protected | protected | E39 → E60 | Must never be set to exposed by player action. Legacy exposed values are quarantined, not displayed. |
| CH4_VISITOR_REPRESENTATION | enum: separate_mandates, unresolved | unresolved | E40 → E41, E43 | Each visitor community selects its own representative or declines. |
| CH4_VAEL_MANDATE | fixed enum: limited_to_own_community | limited_to_own_community | E40 → E50, E59 | Vael cannot represent all visitor civilizations. |
| CH4_SIRANI_MANDATE | enum: independent, declined, pending | pending | E40 → E43, E49, E54, E57, E59 | Sirani's consent and autonomy remain separate from network membership. |
| CH4_HEARING_CONSENT | boolean | false | E40 → E41 | True only for the specific hearing scope consented to. |

### Episodes 41–45

| Key | Type / allowed values | Default | Writer → readers | Semantics |
|---|---|---|---|---|
| CH4_GUARANTEE_DRAFT | enum: balanced, incomplete | incomplete | E41 → E42, E45 | Draft status, not ratification. |
| CH4_COST_SHARING | enum: reciprocal, unresolved | unresolved | E41 → E42 | Reciprocal allocation must have a published method. |
| CH4_BREACH_REVIEW | boolean | false | E41 → E42 | True only when an independent review/appeal path is drafted. |
| CH4_DISSENT_RECORDED | boolean | false | E41 → E56 | Dissent must be attributed to the speaker and clause. |
| CH4_CONTRACT_PATTERN | enum: template_reuse_confirmed, partial | partial | E42 → E43 | Template reuse does not itself prove misconduct. |
| CH4_RESPONSIBILITY_MAP | enum: mixed, pending | pending | E42 → E43 | Distinguishes institution, contractor, reviewer, and individual responsibility. |
| CH4_DELIBERATE_OMISSION | enum: documented, unproven | unproven | E42 → E43 | Documented only for the specific contract and record. |
| CH4_PUBLIC_RECORD_REQUEST | boolean | false | E42 → E43 | True when a lawful request is submitted and receipted. |
| CH4_ASHEN_AUTHORITY_CORROBORATION | boolean | false | E42 → E60 | True only when the three-role mapping is corroborated by the contract/approval provenance trail. |
| CH4_INDEPENDENT_TESTIMONY | enum: consented_limited, declined, pending | pending | E43 → E44, E47, E54 | Consent-limited statement; never universal representation. |
| CH4_WETLAND_CONTEXT | enum: documented, pending | pending | E43 → E57 | Environmental context, not a signal-origin conclusion. |
| CH4_NO_ALIGNMENT | boolean | true | E43 → E50, E57 | Sirani's independent status; cannot be converted into faction membership. |
| CH4_MEDIATION_OFFER | enum: possible, declined, pending | pending | E43 → E54 | Offer of a neutral venue is not endorsement. |
| CH4_MARA_REPORT | enum: balanced, delayed | delayed | E44 → E45 | Publication timing and editorial status. |
| CH4_FALSE_LEAK_STATUS | enum: corrected, unresolved | unresolved | E44 → E45 | Refers to the misleading excerpt/context, not an assumed malicious author. |
| CH4_SOURCE_ATTRIBUTION | boolean | false | E44 → E45 | True only when the source consents to attribution. |
| CH4_PUBLIC_TRUST | integer 0–3 | 0 | E44 → E45 | Bounded narrative index; never a measure of a country's population. |
| CH4_SUMMIT_OUTCOME | fixed enum: no_final_agreement | no_final_agreement | E45 → E46 | The first summit closes without final agreement. |
| CH4_TECHNICAL_CHANNEL | enum: open, closed | closed | E45 → E46 | Limited technical channel only; not a secret alliance. |
| CH4_DEPARTURE_RECORD | integer 0–10 | 0 | E45 → E46 | Verified Presidential departure records. |
| CH4_UNLISTED_INVITATION | boolean | false | E45 → E46 | True only when a redacted invitation reference is authenticated. |

### Episodes 46–50

| Key | Type / allowed values | Default | Writer → readers | Semantics |
|---|---|---|---|---|
| CH4_PRIVATE_CHANNELS | enum: two_verified, one_verified, unresolved | unresolved | E46 → E47, E49 | Administrative records only; no identity inference. |
| CH4_MEETING_IDENTITIES | fixed enum: concealed | concealed | E46 → E49, E50 | No player-accessible identity reveal. |
| CH4_VENUE_LINKS | enum: separate, unresolved | unresolved | E46 → E49 | Distinct booking records do not prove shared membership. |
| CH4_INVESTIGATION_METHOD | fixed enum: lawful_records | lawful_records | E46 → E47 | Public/authorized records only. |
| CH4_OPEN_EXCHANGE_STATUS | enum: offered, deferred | deferred | E47 → E48, E50 | Offer status, not universal membership. |
| CH4_EXCHANGE_REPLICATION | enum: partial, failed, pending | pending | E47 → E48, E51, E52 | Replication outcome is determined by recorded criteria. |
| CH4_IRAN_CONTACT | enum: identified_civilian_researcher, not_attributed | not_attributed | E47 → E50 | Nima Rahimi's civilian research role only, with consent; not a national representative or state endorsement. |
| CH4_OTHER_HUMAN_CONTACTS | fixed enum: concealed | concealed | E47 → E49, E50 | Other human contacts remain concealed. |
| CH4_OPEN_EXCHANGE_AIMS | fixed enum: peace_science_cooperation | peace_science_cooperation | E47 → E48, E50, E51 | Policy aim only. |
| CH4_COUNTERCLAIM_STATUS | enum: mixed_validity, pending | pending | E48 → E49, E50 | Valid criticism and unsupported inference are separated. |
| CH4_PROVENANCE_REVIEW | enum: expanded, pending | pending | E48 → E49 | Source review status. |
| CH4_CONTROLLED_DISCLOSURE_IDENTITY | fixed enum: concealed | concealed | E48 → E49, E50 | No identity inferred from nationality, voice, office, or venue. |
| CH4_PUBLIC_RESPONSE | enum: evidence_led, pending | pending | E48 → E49 | Public response must preserve valid criticism. |
| CH4_INVITATION_A | enum: verified_neutral_handoff, pending | pending | E49 → E50 | First invitation's verified administrative scope. |
| CH4_INVITATION_B | enum: verified_separate_meeting, pending | pending | E49 → E50 | Second invitation's verified administrative scope. |
| CH4_NETWORKS_DISTINCT | boolean | false | E49 → E50 | True only when two independent records support distinct arrangements. |
| CH4_MEMBERSHIP_REVEAL | fixed enum: deferred | deferred | E49 → E50 | Individual membership is not revealed by attendance or geography. |
| CH4_SHIRVAN_CONSENT | boolean | false | E49 → E57 | Local/participant consent for the specific Shirvan observation. |
| CH4_OPEN_EXCHANGE_NETWORK_STATUS | enum: confirmed_private_network, pending | pending | E50 → E51 | Human policy network, not a country or visitor civilization. |
| CH4_CONTROLLED_DISCLOSURE_NETWORK_STATUS | enum: confirmed_private_network, pending | pending | E50 → E51 | Human policy network, not a country or visitor civilization. |
| CH4_NETWORK_MEMBERSHIP_DISCLOSURE | enum: concealed, individual_verified | concealed | E50 → E51 | Individual_verified requires direct, consented evidence; never a country array. |
| CH4_NATIONAL_ATTRIBUTION | fixed enum: prohibited | prohibited | E50 → E60 | Nationality, flag, accent, office, or geography cannot prove membership. |
| CH4_OPEN_EXCHANGE_VISITOR_CONTACT | enum: peaceful_distinct_civilization, pending | pending | E50 → E51 | Separately consented visitor contact; not proof of network membership. |
| CH4_CONTROLLED_DISCLOSURE_VISITOR_CONTACT | enum: distinct_visitor_civilization_with_staged_disclosure_mandate, pending | pending | E50 → E51 | Separately consented visitor contact; not proof of network membership. |
| CH4_INDEPENDENT_VISITOR_STATUS | enum: independent_observer, declined | declined | E50 → E57, E59 | Sirani is independent observer only with explicit consent; declined is not hostility. |
| CH4_FACTION_REVEAL | enum: partial, concealed | concealed | E50 → E51 | Partial reveal concerns policy distinctions, not national identity or a full member list. |

### Episodes 51–55

| Key | Type / allowed values | Default | Writer → readers | Semantics |
|---|---|---|---|---|
| CH4_POLICY_COMPARISON | enum: complete, partial | partial | E51 → E52, E58 | Full matrix compares clauses, not moral worth. |
| CH4_OPEN_EXCHANGE_DISSENT | boolean | false | E51 → E52 | True when dissent is documented in the first network. |
| CH4_CONTROLLED_DISCLOSURE_DISSENT | boolean | false | E51 → E58 | True when dissent is documented in the second network. |
| CH4_NEGOTIABLE_CLAUSES | integer 0–4 | 0 | E51 → E52 | Number of clauses with a named owner and review route. |
| CH4_CLAIM_REVIEW | enum: partial_support, not_reproduced, pending | pending | E52 → E53 | Scientific result fixed by preregistered criteria. |
| CH4_METHOD_CORRECTION | boolean | false | E52 → E53 | True only when a correction is versioned and published. |
| CH4_OPEN_EXCHANGE_CREDIBILITY | enum: maintained, strained, pending | pending | E52 → E53 | Public credibility response to transparent correction. |
| CH4_RESEARCH_PAUSE | boolean | false | E52 → E53 | True when the authorized workstream is paused. |
| CH4_PARTNER_PAUSE | enum: active, pending | pending | E53 → E54, E55, E56, E57 | Pause remains active until the partner explicitly resumes. |
| CH4_DATA_TRANSFER | enum: delayed, authorized | delayed | E53 → E54 | Authorization is explicit and scoped. |
| CH4_NIMA_ROLE | fixed enum: private_adviser | private_adviser | E53 → E54 | Nima's role is private/civilian; identity is not automatically public. |
| CH4_NONCOERCION_TEST | enum: passed, failed, pending | pending | E53 → E54 | Passed only if no pressure, retaliation, or conditional aid occurred. |
| CH4_TIMELINE_SLIP | boolean | false | E53 → E54 | True when a dated milestone moves. |
| CH4_MEDIATION | enum: opened, declined, pending | pending | E54 → E55 | Neutral process only; no political endorsement. |
| CH4_OPEN_EXCHANGE_CONCESSION | enum: method_audit, none | none | E54 → E55 | Limited concession with scope and deadline. |
| CH4_CONTROLLED_DISCLOSURE_CONCESSION | enum: limited_decision_audit, none | none | E54 → E55 | Limited concession with scope and deadline. |
| CH4_INDEPENDENT_NEUTRALITY | boolean | true | E54 → E57, E59 | Sirani's neutrality/autonomy is preserved. |
| CH4_RECORD_ACCESS | enum: delayed, partial | delayed | E55 → E56 | Partial access means verified copy only under logged conditions. |
| CH4_BOTTLENECK_MAP | enum: complete, pending | pending | E55 → E56 | Process map must identify owner and missing service standard. |
| CH4_ESCROW_PROPOSAL | enum: accepted_for_draft, rejected | rejected | E55 → E56 | Acceptance for drafting is not final adoption. |
| CH4_FOUR_GUARANTEES_DRAFT | boolean | false | E55 → E56 | True only when all four draft clauses are assembled. |
| CH4_PRESIDENTIAL_DRAFT_SESSION | enum: scheduled, deferred | deferred | E55 → E56 | Session is held only with all ten Presidents participating. |

### Episodes 56–60

| Key | Type / allowed values | Default | Writer → readers | Semantics |
|---|---|---|---|---|
| CH4_GUARANTEE_1_NONCOERCION | boolean | false | E56 → E57, E58, E59, E60 | Non-coercion clause complete with withdrawal and non-retaliation. |
| CH4_GUARANTEE_2_VERIFIABLE_EXCHANGE | boolean | false | E56 → E57, E58, E59, E60 | Provenance, independent review, reproducibility where possible, and correction route. |
| CH4_GUARANTEE_3_CIVILIAN_PROTECTION | boolean | false | E56 → E57, E58, E59, E60 | Privacy, service continuity, complaints, and remedy. |
| CH4_GUARANTEE_4_SHARED_OVERSIGHT | boolean | false | E56 → E57, E58, E59, E60 | Independent custodian, reciprocal audit, conflict disclosure, and public summaries. |
| CH4_PRESIDENTIAL_POSITIONS | array of exactly 10 ordered records | [] | E56/E59 → E59, E60 | Each record contains president_id, stated_position, decision, reservation_clause_ids, and source_record_id. Missing decision remains pending. |
| CH4_PRESIDENTIAL_RESERVATIONS | array of attributed reservation records | [] | E56/E59 → E59, E60 | Each reservation includes president_id, clause_id, text/source reference, and disposition. |
| CH4_VISITOR_ENDORSEMENT | enum: principles_only, deferred | deferred | E56 → E57, E59 | Separate from national ratification and signatories. |
| CH4_WITNESS_NETWORK | enum: consent_based, incomplete | incomplete | E57 → E58, E59 | Consent-based evidence network, not political coalition. |
| CH4_SABALAN_REVIEW | enum: custody_verified, pending | pending | E57 → E58, E60 | Verifies custody only, not signal origin. |
| CH4_SHIRVAN_REVIEW | enum: context_verified, pending | pending | E57 → E58, E60 | Verifies environmental context only. |
| CH4_CAUSE_STATUS | fixed enum: unresolved | unresolved | E57 → E58, E60 | No location or recurring pattern confirms source identity. |
| CH4_LOCAL_CONSENT | boolean | false | E57 → E58 | Consent for the specific local observation/publication scope. |
| CH4_FINAL_OBJECTION | enum: answered_with_safeguards, partly_unanswered | partly_unanswered | E58 → E59 | Safeguards can answer a risk without erasing disagreement. |
| CH4_STAGED_DISCLOSURE | boolean | false | E58 → E59 | True only with scope, reason, expiry, and appeal. |
| CH4_EMERGENCY_CONTINUITY | boolean | false | E58 → E59 | Time-limited civilian continuity rule with independent review. |
| CH4_SECRECY_REVIEW | boolean | false | E58 → E59 | Every restriction has owner, reason, review date, and appeal. |
| CH4_CONTROLLED_DISCLOSURE_ENTRY | enum: monitored_path, declined, pending | pending | E58 → E59, E60 | Voluntary monitored route; refusal is not proof of wrongdoing. |
| CH4_ACCORD_STATUS | enum: adopted, provisional, deferred, pending | pending | E59 → E60 | Derived only from complete Presidential decisions and clause status. |
| CH4_ACCORD_SIGNATORIES | array of President IDs only | [] | E59 → E60 | Contains the ten national Presidents only in the adopted branch; otherwise []. |
| CH4_INTERIM_SIGNATORIES | array of President IDs only | [] | E59 → E60 | Contains the ten national Presidents only in the provisional branch; otherwise []. Visitor endorsement is separate from both arrays. |
| CH4_NETWORK_REVIEW_STATUS | enum: accepted, pending, declined | pending | E59 → E60 | E58 monitored_path maps to accepted; declined maps to declined; unavailable remains pending. |
| CH4_INDEPENDENT_AUTONOMY | boolean | true | E59 → E60 | Sirani's autonomy is not conditional on Accord outcome. |
| CH4_IMPLEMENTATION_PHASE | enum: phase_one_full, phase_one_limited, deferred, pending | pending | E59 → E60 | Must match the ratification branch. |
| CH4_REMEDY_MECHANISM | boolean | false | E59 → E60 | True only when the relevant branch authorizes a remedy. |
| CH4_RATIFICATION_DEFERRED | boolean | false | E59 → E60 | True only when all decisions are complete and the outcome is deferred. |
| CH4_ASHEN_AUTHORITY_MODEL | enum: distributed_three_role, pending | pending | E60 | Confirm only when E39 evidence and E42 corroboration are both present. It means no single supreme commander is supported by the records. |
| CH4_ACCORD_ACTIVE | boolean, derived | false | E60 | True only for adopted. |
| CH4_INTERIM_FRAMEWORK_ACTIVE | boolean, derived | false | E60 | True only for provisional. |
| CH4_FOUR_GUARANTEES_ACTIVE | boolean, derived | false | E60 | True only for adopted. |
| CH4_GUARANTEE_SCOPE | enum: full, interim, none | none | E60 | Derived from E59; no independent write. |
| CH4_PUBLIC_AUDIT_ACTIVE | boolean, derived | false | E60 | True only under adopted/provisional authority or a separately valid prior authorization. |
| CH4_CIVILIAN_REMEDY_ACTIVE | boolean, derived | false | E60 | Same authority rule as public audit. |
| CH4_UNREVIEWED_DISCLOSURE_MONOPOLY | enum: ended, reduced_not_ended | reduced_not_ended | E60 | Adopted/provisional = ended; deferred = reduced_not_ended. |
| CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS | enum: monitored_participant, external | external | E60 | Accepted maps to monitored_participant; declined/pending maps to external until verified. |
| CH4_INDEPENDENT_CIVILIZATIONS | fixed enum: autonomous | autonomous | E60 | Visitor civilizations retain separate autonomy. |
| CH4_NEW_SIGNAL | enum: detected_unclassified, pending | pending | E60 | New-signal status never means threat, origin, or identity confirmed. Set detected_unclassified only when the observation threshold is met; otherwise pending.
| CAMPAIGN_MAIN_CONFLICT | enum: resolved, contained_pending_ratification | contained_pending_ratification | E60 | Adopted/provisional = resolved; deferred = contained_pending_ratification. |
| CAMPAIGN_CONTINUATION_HOOK | fixed enum: new_civilization_signal | new_civilization_signal | E60 | Only the new civilization's origin/identity remains the principal sequel hook. |

## 3. Presidential record structure

Every item in CH4_LEADER_POSITIONS and CH4_PRESIDENTIAL_POSITIONS uses this logical record:

- president_id: one of the ten canonical fictional President IDs.
- protocol_order: integer 1–10, immutable.
- stated_position: attributed text reference.
- decision: pending, ratify_core, accept_interim, or defer.
- reservation_clause_ids: array of clause IDs; default [].
- source_record_id: reference to the signed or authenticated record.
- timestamp: recorded session time.

A President's vote is never inferred from a speech, adviser comment, flag, country stereotype, or other President's position. If a record is missing, the session remains pending.

## 4. Ratification truth table

| Condition | CH4_ACCORD_STATUS | Full Accord | Interim instrument | Signatory array | Guarantee scope |
|---|---|---:|---:|---|
| All four guarantees complete AND all ten Presidents ratify core | adopted | true | false | CH4_ACCORD_SIGNATORIES = ten Presidents | full |
| One or more guarantees incomplete AND all ten Presidents accept interim | provisional | false | true | CH4_INTERIM_SIGNATORIES = ten Presidents | interim |
| All ten decisions complete, but neither unanimous core ratification nor unanimous interim acceptance | deferred | false | false | both arrays empty | none |
| One or more Presidential decisions missing | pending | false | false | both arrays empty | none |

A deferred outcome does not activate a new instrument. Existing protections continue only under their own prior authority. Do not silently convert pending into deferred or deferred into provisional.

## 5. Legacy alias and migration rules

| Legacy key | Canonical key | Migration rule |
|---|---|---|
| CH4_FRIENDLY_EXCHANGE | CH4_OPEN_EXCHANGE_STATUS | Map only if the original source value is present and valid; otherwise deferred. |
| CH4_FRIENDLY_AIMS | CH4_OPEN_EXCHANGE_AIMS | Map the exact policy aim; otherwise use the canonical fixed aim. |
| CH4_FRIENDLY_DISSENT | CH4_OPEN_EXCHANGE_DISSENT | Preserve only a source-backed boolean. |
| CH4_FRIENDLY_CREDIBILITY | CH4_OPEN_EXCHANGE_CREDIBILITY | Preserve only a source-backed status; otherwise pending. |
| CH4_FRIENDLY_CONCESSION | CH4_OPEN_EXCHANGE_CONCESSION | Preserve only the documented concession. |
| CH4_OPPOSITION_ENTRY | CH4_CONTROLLED_DISCLOSURE_ENTRY | Map monitored_path/declined only when explicit; otherwise pending. |
| CH4_OPPOSITION_MONITORED | CH4_NETWORK_REVIEW_STATUS | Never infer acceptance from presence or attendance. |
| CH4_OPPOSITION_STATUS | CH4_CONTROLLED_DISCLOSURE_PARTICIPATION_STATUS | Derive only from network review status. |
| CH4_OPPOSITION_SECRECY_MONOPOLY | CH4_UNREVIEWED_DISCLOSURE_MONOPOLY | Map only from the actual E59 branch. |
| CH4_OPPOSING_CONCESSION | CH4_CONTROLLED_DISCLOSURE_CONCESSION | Preserve exact documented concession. |
| CH4_OPPOSITION_IDENTITY | CH4_CONTROLLED_DISCLOSURE_IDENTITY | Discard identifying values; set concealed. |
| CH4_OPPOSITION_DISSENT | CH4_CONTROLLED_DISCLOSURE_DISSENT | Preserve only a source-backed boolean. |
| CH4_SIGNATORIES | CH4_ACCORD_SIGNATORIES | Retain only the ten Presidential ratifiers; remove visitor participants from this array. |
| CH4_FOUR_COUNTRY_DRAFT | CH4_PRESIDENTIAL_POSITIONS / CH4_PRESIDENTIAL_RESERVATIONS | Discard country-bloc inference; reconstruct only from individual authenticated Presidential records. |
| CH4_FRIENDLY_HUMAN_ALIGNMENT / CH4_OPPOSING_HUMAN_ALIGNMENT | CH4_NETWORK_MEMBERSHIP_DISCLOSURE | Discard country arrays; default to concealed. |

Unknown legacy values are preserved in a quarantined migration log and are not exposed to the narrative UI. No migration is considered implemented until a future runtime change explicitly implements and documents it.

## 6. Known source-contract corrections required in episode files

- E48 reads CH4_OPEN_EXCHANGE_STATUS and CH4_OPEN_EXCHANGE_AIMS. The former aliases CH4_FRIENDLY_EXCHANGE and CH4_FRIENDLY_AIMS are deprecated.
- E59 CH4_ACCORD_SIGNATORIES contains national Presidents only. Visitor endorsement is stored in CH4_VISITOR_ENDORSEMENT and never counts as a national signature.
- E60 derives every active/phase/scope field from E59; it cannot overwrite E59.
- CH4_CIVILIAN_PRIVACY is protected-only. An exposed state is a privacy incident to quarantine and investigate, not a player-selectable branch.
- CH4_ASHEN_AUTHORITY_MODEL is set to distributed_three_role only if CH4_ASHEN_AUTHORITY_EVIDENCE=three_separate_records and CH4_ASHEN_AUTHORITY_CORROBORATION=true; otherwise it remains pending.
- Visitor-civilization contacts are distinct from human-network membership and national affiliation.

## 7. Implementation boundary

This schema is ready for technical design review, not runtime implementation. It does not claim that save serialization, migration, state restoration, branching logic, or UI bindings exist. No tests, builds, playthroughs, profiling, or QA were run as part of this documentation change.
