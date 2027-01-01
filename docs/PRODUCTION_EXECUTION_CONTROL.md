# SIGNAL BENEATH — Production Execution Control

**Status:** Active production-control specification  
**Scope:** Entire private repository; Windows PC and Android; 60-episode campaign.

## Objective
Prevent disconnected documents, duplicate rules, incomplete handoffs, and unsupported quality claims. Every requirement maps to a deliverable, owner role, acceptance condition, dependency, and retained evidence. The objective is a coherent premium game suitable for external evaluation; AAA status cannot be guaranteed internally.

## Fixed decisions
- Product: SIGNAL BENEATH by HIROSEE STUDIOS.
- Engine: Unreal Engine 5; exact minor version and plugin lock still require a recorded decision.
- Platforms: Windows PC and Android; iOS is out of current scope.
- Campaign: SAHARA (1–10), THE GREEN ENGINE (11–20), STREET DIPLOMACY (21–35), THE ACCORD (36–60).
- Total: 60 authored episode targets, not 60 verified playable missions.
- Kenji Ashford: remote-only.
- No multiplayer, live-service economy, or always-online requirement.
- First integrated quality benchmark: Harbor vertical slice.
- Repository remains private; no public release or publicity is implied.

## Workstream register
| ID | Workstream | Required deliverables | Acceptance condition |
|---|---|---|---|
| WS-01 | Canon and narrative | Canon register, episode scripts, continuity, state registry | No unresolved contradiction in approved batch |
| WS-02 | Research/cultural integrity | Claim register, source archive, specialist review | Real-world claims sourced or explicitly fictionalized |
| WS-03 | Characters/performance | Turnarounds, expression sheets, rigs, voice records | Approved identity and performance coverage |
| WS-04 | World/level design | District plans, traversal graphs, modular kits, mission maps | Readable routes and approved art direction |
| WS-05 | Gameplay | Movement, interaction, dialogue, missions, evidence, AI, vehicles as needed | Defined state transitions and recovery |
| WS-06 | Narrative persistence | Typed state service, migration, save recovery, chapter handoffs | State survives approved branch/transition cases |
| WS-07 | Cinematics/animation | Beat sheets, camera, body/face animation, handoffs | Performance, continuity, control return approved |
| WS-08 | Audio/voice | Recording, original/licensed music, SFX, mix, subtitles | Clear dialogue and platform fallback review |
| WS-09 | UI/accessibility | PC/Android UI, subtitles, journal, settings, remapping | Critical information accessible and consistent |
| WS-10 | Platform engineering | Device tiers, scalability, profiling, budgets | Dated evidence on named hardware |
| WS-11 | Production operations | Asset database, source control, provenance, licenses, risks | Traceable and recoverable deliverables |
| WS-12 | Release/competition | Store/legal package, actual gameplay capture, dossier | Claims match approved build and evidence |

## Dependency order
1. Lock canon, episode allocation, state IDs, geography, platform scope, and technical version baseline.
2. Establish asset naming, provenance, license, source-control, and evidence-ledger rules.
3. Complete Harbor as first integrated benchmark; do not expand world scope to hide slice gaps.
4. Close character, locomotion, dialogue, interaction, save, audio, cinematic, UI, and accessibility dependencies required by the slice.
5. Approve reusable production pipelines from slice evidence.
6. Produce campaign in chapter batches with script-to-state/asset/scene/system/platform traceability.
7. Complete PC and Android engineering using named representative devices.
8. Close release, legal, accessibility, localization, and competition evidence.

## Episode traceability contract
Every episode package contains canonical ID/chapter/title/version; preceding/following handoff; synopsis and player/dramatic objectives; character presence and knowledge at entry/exit; scenes, locations, elapsed time and travel mode; gameplay loop, controls, optional content, fail/recovery and accessibility; dialogue choices and state reads/writes/defaults/provenance/consumers; evidence acquisition, consent, confidence and publication rules; costume/prop continuity and required assets; cinematic beats, camera, performance, audio, subtitle/localization notes; PC/Android considerations; educational concepts with traceable references; acceptance criteria and evidence required before integration/verification claims.

## State and save rules
- Canonical chapter IDs: SAHARA, THE_GREEN_ENGINE, STREET_DIPLOMACY, THE_ACCORD.
- Retired chapter label THE_LEAK is legacy-only and migrates to SAHARA.
- State keys are stable IDs; never rename/reuse without migration.
- Every state has one owner and one authoritative type/value contract.
- Later chapters read earlier state; they do not reset or reinterpret it.
- Save version changes require migration rules and backward-compatibility policy.
- A save from a newer unsupported version must never be overwritten by an older build.
- Interrupted save, missing content, invalid state, and corrupted-slot behavior must be defined before release.
- Migration preserves mission history, evidence provenance, consent, and relationship values.

## Asset and licensing rules
Every asset record includes stable ID, description, creator/vendor, source project, source/contract reference, license scope, attribution, modification rights, platform restrictions, source file, export settings, version, status, and reviewer. Do not integrate unclear-rights assets. Generated/reference assets are not automatically final production assets.

## Status and completion
- **Specified:** acceptance requirement written.
- **Authored:** source content or asset exists.
- **Integrated:** connected to intended project/runtime.
- **Verified:** reviewed with retained evidence.
- **Released:** included in approved release.
- **Blocked:** dependency or decision prevents progress.
- **Not applicable:** justified with scope evidence.

Every status transition records commit/version, reviewer, date, evidence, and remaining defects. Status is never inferred from a filename or document presence.

## Critical risk register
| Risk | Severity | Mitigation / closure evidence |
|---|---|---|
| Story and source save IDs diverge | Critical | Canonical IDs, migration code, migration evidence |
| Scripts mistaken for playable missions | Critical | Separate authored/integrated/verified status |
| PC target overwhelms Android | Critical | Named device tiers, separate profiles, measurements |
| World expands before vertical slice | High | Harbor gate before district expansion |
| Branch count creates state complexity | High | Typed registry, validation, recap/recovery |
| Unlicensed assets/audio/fonts/plugins | Critical | Provenance/license gate before integration |
| Unsupported cultural/scientific claims | High | Claim register and qualified review |
| Accessibility deferred until release | High | Accessibility criteria in every gate |
| Performance metadata not consumed at runtime | High | Dialogue-to-performance integration contract |
| Save migration or interruption damages progress | Critical | Versioned migration, validated records, one last-known-good backup/fallback; atomic replacement and interruption evidence remain release gates |
| Low-value scope creep | Medium | Narrative/player value and budget justification |
| Competition claims exceed evidence | Critical | Submission dossier and claim review |

## Change control
Changes to protagonist, chapter order, episode allocation, geography, character identity, faction meaning, state semantics, target platforms, or save schema require a decision record, impact list, updated migration/continuity rules, and review before becoming canonical.

## Execution boundary
This file governs future production and does not claim its deliverables exist. Current source and documentation must be assessed against it. Build, test, playthrough, profiling, QA execution, store submission, and public release remain separate activities and are not performed by documentation changes.
