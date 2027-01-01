# SIGNAL BENEATH — Chapter 4 Episodes 36–60 Consistency Audit

**Revision date:** 2027-01-01  
**Scope:** E36–E60, including the E35→E36 chapter handoff and the E60 campaign close  
**Status:** Cross-episode continuity and structural correction pass recorded; full line-by-line voice-over and per-scene cinematic production expansion remain separate production tasks.  
**Authority:** Canon Decision Register, Character Bible, Campaign State Registry, Chapter 4 State Schema, Chapter 4 Mystery Payoff Register, Mission Production Standard, and the individual episode files.

## 1. Purpose

This register defines the consistency baseline for Episodes 36–60. It prevents Chapter 4 from contradicting Episodes 1–35, the campaign canon, or its own persistent-state contracts. The episode files remain authoritative for dialogue and scene events. The state schema remains authoritative for data types, defaults, and legal values.

This audit does not claim that the missions are implemented, playable, recorded, tested, or production-approved.

## 2. Campaign-wide invariants

1. **Protagonist and continuity:** Rey Calder remains the central playable protagonist. Chapter 4 consumes earlier campaign state and never resets Chapter 1 choices.
2. **Platforms:** Windows PC and Android. PC is the lead visual reference; Android requires its own performance and interaction adaptation without deleting essential authored content.
3. **Kenji Ashford:** remote-only. He never enters a field location, drives, fights, or joins an on-site team.
4. **Juno Pike:** male; he/him; low-mid masculine voice. Do not use feminine pronouns or rewrite his established identity.
5. **National representation:** exactly ten fictional Presidents hold the ten national seats. Fixed order: United States, United Kingdom, France, Germany, China, Russia, India, Japan, Brazil, Iran. Iran is tenth; Turkey is excluded. Formal national decision dialogue is in English. An unavailable President pauses the formal decision; no proxy is permitted.
6. **Network neutrality:** the Open-Exchange Network and Controlled-Disclosure Network are human policy networks, not countries, populations, or visitor civilizations. Individual membership remains concealed unless a consented, evidence-backed story event explicitly establishes a limited role. Never infer membership from nationality, accent, flag, or office.
7. **Separate systems:** Ashen is distinct from both Chapter 4 human policy networks. Visitor civilizations are separate from all human networks. Vael, Arel, Keth, and Sirani each speak only within their own authorized mandates.
8. **Consent:** invitation, attendance, silence, or observation is not consent to join, disclose, endorse, or sign. Withdrawal is a valid outcome and is not punished.
9. **Scientific uncertainty:** provenance, replication, testimony, correlation, causal explanation, and source identity remain separate evidence categories. A partial replication does not establish origin.
10. **Chapter 1 payoffs:** the dam remains standing; Dmitri remains rescued and uninjured; Brannock's custody and escape states remain separate; Malachar and Seraphine remain distinct; Thalen is not an Ashen authority.
11. **Ashen authority:** the three-line mark supports a distributed model only when E39's three-record evidence and E42's corroboration are both present: logistics/communications (Brannock), site operation (Malachar's documented Anchor role), and rotating records custody. No supreme commander is invented.
12. **Finale:** E59 derives adopted, provisional, deferred, or pending only from the authenticated Presidential record and clause-completeness rules. E60 preserves that result. The new signal is unclassified and is not automatically a threat.

## 3. Episode dependency and handoff map

| Episode | Primary authored function | Required handoff |
|---|---|---|
| E36 | Establish Rey's witness scope, agenda, custody and public-record rules | Protocol pack and witness limits to E37 |
| E37 | Verify ten Presidential arrivals, flags, order and public protocol | Ten-seat arrival record to E38 |
| E38 | Record individual Presidential positions and process consensus | Signed minutes and versioned packet to E39 |
| E39 | Correct the missing-minutes explanation and identify three authorization references | Corrected public record, privacy protection and first Ashen evidence to E40/E42 |
| E40 | Establish separate Vael/Sirani mandates and hearing consent | Visitor representation rule and civilian safeguards to E41 |
| E41 | Negotiate cost-sharing, breach review and civilian guarantees | Draft guarantee and contract lead to E42 |
| E42 | Distinguish negligence, conflict, and documented omission; corroborate the three-role record | Contract finding and Ashen corroboration to E43/E60 |
| E43 | Preserve Sirani's independence and document wetland context | Consented testimony and possible neutral mediation to E44/E54 |
| E44 | Correct a misleading leak without exposing a source | Public report and trust state to E45 |
| E45 | Record no final summit agreement, ten distinct departures and two invitation references | Invitation provenance leads to E46 |
| E46 | Verify separate administrative channels without identifying private participants | Lawful research invitation to E47 |
| E47 | Run a consent-based scientific exchange with partial replication | Replication and provenance state to E48 |
| E48 | Acknowledge valid criticism and reject unsupported attribution | Two separate invitation trails to E49 |
| E49 | Verify two invitation trails independently | Separate records and concealed membership to E50 |
| E50 | Compare the two human policy networks without merging them with visitor mandates | Clause-level comparison to E51 |
| E51 | Identify shared and disputed terms and design a privacy-safe audit | Preregistered review question to E52 |
| E52 | Test a scientific claim, publish qualified correction and preserve uncertainty | Partner's right to pause to E53 |
| E53 | Respect a partner pause and reject coercive access terms | Neutral mediation option to E54 |
| E54 | Open a neutral mediation channel without implying settlement | Public-record bottleneck to E55 |
| E55 | Map lawful access limits and schedule a ten-President drafting session | Drafting session to E56 |
| E56 | Draft four measurable guarantees and preserve individual reservations | Voluntary witness review to E57 |
| E57 | Build a consent-based witness network and separate custody from cause | Evidence and unresolved cause to E58 |
| E58 | Address the strongest objections with bounded safeguards | Branch-ready instrument to E59 |
| E59 | Collect ten authenticated Presidential decisions and derive the formal outcome | Immutable outcome to E60 |
| E60 | Implement only the authorized branch, close established payoffs, and record the new signal | Campaign close; new signal is the only principal sequel hook |

## 4. Structural and state-contract audit

The 25 episode files were reviewed for:
- six numbered narrative scenes;
- a defined episode premise, runtime and PC/Android platform scope;
- a typed state contract with upstream reads and downstream handoff;
- a playable sequence with objective, player action, choice, recovery and consequence;
- continuity rules and production/accessibility notes;
- a link to the Chapter 4 production expansion;
- concrete `CH4_*` state references that exist in the canonical Chapter 4 State Schema.

The Chapter 4 episode state-key scan found no concrete undefined `CH4_*` keys. Wildcard references such as `CH4_GUARANTEE_*` are shorthand for the four individually defined guarantee flags in the schema, not additional state keys.

## 5. Corrections committed in this revision

- **E42:** standardized all six scene headings to the same `Scene S01–S06` convention used by the other Chapter 4 scripts.
- **E43:** replaced legacy network terminology in authored dialogue and clarified that the two human policy networks are separate from visitor civilizations and Ashen.
- **E48:** corrected the grammatical error in the opening premise, clarified the unidentified intermediary's description, and replaced the stale “friendly exchange” wording with the canonical Open-Exchange terminology. Deprecated `CH4_FRIENDLY_*` aliases remain explicitly marked as deprecated and must not be written.
- **E59:** restored the missing S03–S05 scenes and rebuilt the episode as a complete six-scene ratification sequence. The status is now derived after all ten Presidential records are verified; missing decisions remain pending; adopted, provisional and deferred have separate signatory and implementation rules.
- **E60:** corrected Juno's pronoun and narrowed the claims about what the provisional instrument can control. The provisional branch no longer implies that all four guarantees or all full-Accord controls are active.
- **Chapter 4 production expansion:** updated the E59 choice/recovery contract and clarified the E60 branch-specific sequence and scope.

## 6. Ratification truth table

| Decision record | Clause state | Result | Full signatories | Interim signatories |
|---|---|---|---|---|
| One or more Presidential decisions missing or unauthenticated | Any | pending | Empty | Empty |
| All ten ratify the full instrument | All four guarantees complete | adopted | Ten Presidents | Empty |
| All ten accept the same interim instrument | One or more full clauses incomplete; interim protections complete | provisional | Empty | Ten Presidents |
| All ten decisions recorded, but neither unanimous condition is met | Any incomplete/non-unanimous full or interim outcome | deferred | Empty | Empty |

No player action can select a President's vote. Visitor endorsement remains separate from both national signatory arrays.

## 7. Remaining production-parity work

The current E36–E60 files are structurally consistent and their state contracts are aligned, but they are not yet equivalent to the most detailed Chapter 1 scripts in every production dimension. The following authoring work remains before a full line-by-line production lock:

- Expand each of the six scenes in every episode into scene-level environment, time of day, spatial layout, objective, interaction, feedback, checkpoint, failure/recovery, camera, audio, lighting, and transition notes.
- Complete line-by-line dialogue and performance direction for all branches, including listening reactions, pauses, subtext and speaker-specific intent.
- Define exact choice consequence tables and save/load behavior for every persistent branch.
- Add episode-specific PC and Android interaction differences and accessibility alternatives.
- Reconcile all scene durations with authored dialogue length and playable task duration without double-counting.
- Complete asset, animation, VFX, music, sound, localization and cinematic handoff lists.
- Keep all unimplemented features labelled as design requirements, not completed systems.

These are documentation and production-design tasks. No build, test, playthrough, profiling, QA run, or paid commitment is authorized by this audit.

## 8. Acceptance rule

E36–E60 may be marked **script-complete** only when every episode passes the six-scene production template, all branches have authored dialogue and state consequences, every cross-episode handoff has a valid source and reader, and the Chapter 1 continuity invariants remain intact. They may be marked **production-ready** only after the required assets, implementation, performance, accessibility, localization and QA evidence exists.