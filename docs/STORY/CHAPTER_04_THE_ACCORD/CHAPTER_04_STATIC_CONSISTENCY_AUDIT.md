# Chapter 4 — Static Consistency Audit (Episodes 36–60)

**Review type:** Repository/document inspection only  
**Scope:** Episodes 36–60, campaign state registry, canon register, accessibility and platform requirements  
**Review date:** 2027-01-01  
**Status:** Static documentation harmonization completed; implementation and runtime verification remain open.

## 1. Episode inventory

The repository contains all 25 Chapter 4 episode documents, numbered continuously from 36 through 60. The chapter is structured as five five-episode movements:

| Movement | Episodes | Narrative function |
|---|---:|---|
| I | 36–40 | Delegations, protocol, representation and independent mandates |
| II | 41–45 | Guarantees, contract history, public record and departure |
| III | 46–50 | Separate invitations, independent contact and two private networks |
| IV | 51–55 | Compare terms, test claims, preserve dissent and mediate |
| V | 56–60 | Four guarantees, witness network, final objections, ratification and epilogue |

## 2. Structural review

The 25 episode files were inspected for the presence of:
- Episode identity and Chapter 4 placement.
- Dramatic premise and state contract.
- Scene-based narrative progression.
- A distinct playable investigation, traversal, reconstruction, negotiation, or decision sequence.
- Player choice or decision points.
- Continuity and downstream handoff.
- Production notes and learning/codex intent.
- PC and Android target-platform declarations.
- Accessibility and recovery requirements.

All 25 files contain a state contract, a distinct playable-sequence design section, decision/choice material, continuity or recovery material, and learning/codex intent. This describes authored design content, not an implemented playable feature.

## 3. Accessibility harmonization

Episodes 36–40 and 60 already had accessibility-related production notes, but their requirements were less explicit and less consistent than the rest of the project standard. Episodes 41–59 did not have a dedicated accessibility section.

A consistent section titled **Accessibility and platform requirements** was added to Episodes 36–60. It covers:
- Non-color-dependent and non-audio-only mission information.
- Adjustable subtitles, speaker labels, dialogue/radio logs, and readable text.
- Keyboard navigation and configurable touch targets.
- Non-time-limited evidence/document inspection.
- Focus states, contrast, plain-language labels, and hint/recovery paths.
- Remappable PC controls and configurable Android touch layouts.
- Camera sensitivity, safe pause/resume, and reduced camera motion.
- Visual/text equivalents for critical audio cues.
- No punitive narrative consequences for accessibility options or slower reading.
- Localization-ready UI and text expansion/right-to-left support where required.

These are authored requirements. They do not establish that the UI, input, captions, localization, or accessibility features have been implemented.

## 4. Continuity correction

### Episode 50 — Independent visitor status

The cast and premise identify Sirani as an independent observer by choice, while the state contract previously wrote CH4_INDEPENDENT_VISITOR_STATUS as none. This was contradictory.

The state write is corrected to **independent_observer_by_choice**, and the campaign state registry now records that value as the intended meaning when Sirani observes without joining either network or the Accord. This preserves the distinction between independence, non-participation, and absence.

## 5. Campaign-wide invariants retained

The audit preserves these existing canon rules:
- The ten official national seats are occupied by the ten Presidents; advisers do not substitute for them.
- Nationality, flag, language, or geography never proves membership in a concealed human network.
- The two human policy networks remain separate from national governments and civilian populations.
- Visitor civilizations have separate mandates; independent visitors may decline membership or signature.
- Visitor participation in the Accord is voluntary and mandate-specific.
- Kenji Ashford remains remote-only.
- The Accord is not described as fully ratified unless all four guarantees are complete and all ten Presidents ratify; provisional status remains a distinct outcome.
- Sabalan and Shirvan field research remain distinct from Vespera Bay summit proceedings and require explicit travel continuity.
- The final Sabalan signal remains unresolved in origin; it is not converted into an unsupported threat or confirmed explanation.

## 6. Open items not closed by this audit

The following remain production or verification work:
1. Build the actual Chapter 4 levels and connect the authored sequences to runtime systems.
2. Implement and integrate the accessibility/UI requirements.
3. Implement all state writes/reads in the authoritative runtime state service.
4. Integrate cinematics, character performances, animation, voice, audio, and subtitles.
5. Validate save migration, branch recovery, and chapter transitions.
6. Complete geographic, scientific, cultural, legal, and diplomatic subject-matter review where applicable.
7. Verify Windows PC and Android behavior on named representative hardware.

No build, test, playthrough, profiling, QA execution, or store submission was performed or claimed as part of this static audit.
