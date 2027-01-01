# SIGNAL BENEATH — Source Foundation Static Review

**Review type:** Static source inspection and targeted source edits  
**Review date:** 2027-01-01  
**Status:** Source edits committed; compilation and runtime behavior remain unverified.

## 1. Scope reviewed
The review covered the Unreal project descriptor, engine/input configuration, module rules, player character, interaction component/interface, dialogue component/data types, mission component/data types, save subsystem/save object, game mode, and character/world/audio data-asset schemas.

## 2. Correctness issues addressed in source
1. **Jump input was configured but not bound.** The legacy input configuration already declared Jump, but the player character did not bind it. Press and release bindings now call Jump and StopJumping.
2. **Dialogue could commit a choice before validating its destination.** A malformed next-node reference could previously write a persistent consequence and then fail to route. Destination validation now occurs before consequence writes.
3. **Dialogue could advance without a persistence service.** A choice requiring a story flag or relationship update could previously proceed even if the save subsystem was unavailable. The component now refuses to advance until required persistent consequences can be committed.
4. **Mission objective IDs were not validated.** Missing or duplicate objective IDs could make persistent objective completion ambiguous. StartMission now rejects missing or duplicate objective IDs before replacing the active mission.
5. **Opening chapter ID diverged from canon.** The save object default used the retired THE_LEAK label while canon defines SAHARA. Save schema version 3 now defaults to SAHARA and includes a narrow version-2 migration for THE_LEAK.
6. **Future-version saves could be loaded by older code.** The current load path rejects a save whose version is newer than the source schema rather than loading it and risking a later overwrite.

## 3. Source-level status after edits

| Area | Source status | Evidence boundary |
|---|---|---|
| Player movement and camera | Basic C++ foundation | Not a complete traversal system |
| Jump input | Binding added | Not compiled or runtime-verified |
| Interaction | 10 Hz trace scan, focus-change event, interaction-time target refresh | No final prompt UI, prioritization policy, or integrated accessibility presentation |
| Dialogue | Validated graph, linear continuation, branching, and guarded consequence commits | No complete dialogue UI or animation/voice presentation layer |
| Mission | Transactional objective progression, unique-ID validation, single-active-mission guard, active mission restore on load | No authored mission-definition pipeline, prerequisites/branch graph, or runtime verification |
| Save | Version-3 migration, canonical data validation, single last-known-good backup/fallback | No atomic file replacement, multi-generation recovery, cloud sync, corruption-injection evidence, or interruption proof |
| Character profile | Data-asset schema | No editor-authored final character assets |
| District profile | Data-asset schema | Does not create or stream levels |
| Audio profile | Mix-intent schema | No actual submix routing, authored audio, or verified spatial output |
| Game mode | Default player class assignment | No complete game flow or front-end |

## 4. Remaining engineering blockers
- Production controls still use legacy axis/action mappings. Enhanced Input is a module dependency, but mapping contexts, input actions, platform-specific contexts, remapping, and Android touch controls are not integrated.
- Interaction scanning now runs from a 10 Hz component tick, broadcasts focus changes only when target/prompt changes, and refreshes the trace at input time. Target prioritization and final UI feedback remain production work.
- Dialogue data now has a source-level validator for duplicate node IDs, unreachable nodes, missing text/speaker data, invalid destinations, duplicate consequence IDs, and invalid relationship consequences. It does not yet validate choice cycles or every narrative state-key reference. Linear continuation and explicit terminal-line advancement are supported.
- Dialogue presentation metadata is not yet consumed by a cinematic/animation director.
- Active mission restoration is now wired to the save subsystem's successful-load event and also attempted at component BeginPlay; this source integration remains uncompiled and unverified.
- Save writes are explicit; state changes are not automatically checkpointed. One last-known-good backup slot and primary-to-backup fallback are source-authored. Atomic file replacement, multi-generation recovery, corruption-injection evidence, slot metadata, and interruption recovery remain open.
- Campaign state is currently represented by integer flags and relationship maps in the source foundation. The complete typed campaign-state service, evidence provenance model, faction state, consent model, and migration registry are not implemented as one authoritative runtime system.
- No authored maps, final meshes, character rigs, animation libraries, final UI, voice recordings, music, sound effects, cinematic sequences, traffic, crowd AI, or living-world simulation are included in the source foundation.
- PC and Android have no measured device matrix, scalability budgets, profiling evidence, or release certification evidence.

## 5. Production rule
These source edits improve correctness at known seams; they do not complete the systems listed above. Do not label any source change as compiled, integrated, playable, or verified until the relevant evidence exists. No build, test, playthrough, profiling, or QA execution was performed as part of this review.
