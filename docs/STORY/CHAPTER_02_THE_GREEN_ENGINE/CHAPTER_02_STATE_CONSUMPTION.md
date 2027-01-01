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
- Add a save-schema version migration before shipping any schema change. The current technical architecture notes save schema version 2; future changes require explicit migration rules.
- If a legacy field is renamed, preserve a compatibility mapping and update every producer/consumer.

## 4. Opening presentation requirements

The opening recap should be concise and state-driven:
- Dam status and town services reflect CHAPTER_1_OUTCOME, FEED_SOURCE, PUMP_2_REPAIRED, and WATER_PRICING.
- Investigation access reflects CASE_ROUTE, NADIR_TESTIFIES, REINHARDT_ALLY, BRANNOCK_CAPTURED, and BRANNOCK_ESCAPED.
- Character staging reflects Viktor's route and Dmitri's confirmed rescue.
- The Anchor remains mysterious according to ANCHOR_STATE; no route should imply the wider extraterrestrial mystery is solved.
- Educational completion flags affect the codex, not character morality or access to essential services.

## 5. Authored Chapter 2 consumption and continuity status

Chapter 2 Episodes 11–20 are authored in the chapter folder and form the direct continuation of Chapter 1. The Chapter 2 State Consumption Contract remains authoritative for how Chapter 1 state is read; individual episode scripts own their new Chapter 2 state writes. This contract does not imply that any mission or state system is implemented or playable.

- Episode 11 begins the Nazca/Amazon investigation through a documented survey lead. It must not reset Chapter 1 outcomes or treat the puquio as an alien machine.
- Episodes 12–14 expand the ecological, station, and Lima record trails. Each new finding remains bounded by its source and confidence.
- Episodes 15–20 carry the recovery agreement, public-service consequences, witness consent, coastal transfer, Juno's trust, and first contact with Vael.
- The relationship between the Sahara/Tasila opening and Vespera Bay is resolved by the Canon Decision Register: Vespera Bay becomes a major later-campaign setting, and its characters enter only when their knowledge, travel, and motivation are authored.
- Learning flags affect the codex and player understanding; they do not automatically establish character morality, source identity, or scientific truth.

All new Chapter 2 keys require defaults, allowed values, writers, readers, and explicit migration notes in the Campaign State Registry before implementation.
