# Technical Architecture

## Runtime module
The initial C++ runtime module is `SignalBeneath`. The project descriptor targets Windows and Android. This is a source foundation, not a complete playable game.

## Current source layout
- `SignalBeneath.uproject` — Unreal project descriptor.
- `Source/SignalBeneath/` — runtime module.
- `Public/Characters/SBPlayerCharacter.h` and `Private/Characters/SBPlayerCharacter.cpp` — third-person character and follow camera.
- `Public/Core/SBGameMode.h` and `Private/Core/SBGameMode.cpp` — default game mode and pawn selection.
- `Config/` — initial engine and transitional input defaults.
- `docs/` — design and engineering decisions.

## Planned system boundaries
1. **Core:** game instance, game mode, player controller, save orchestration.
2. **Character:** movement, camera, interaction, animation interface.
3. **Interaction:** trace-based focus, interactable interface, contextual prompts.
4. **Dialogue:** data-driven nodes, choices, conditions, consequence events.
5. **Mission:** objectives, mission state, triggers, persistence.
6. **World:** district streaming, world state, traffic and pedestrian abstractions.
7. **Vehicle:** enter/exit, driving model, camera, input mapping.
8. **Mobile:** touch UI, scalable controls, quality profiles, device-aware settings.

## Engineering constraints
- Keep reusable gameplay behavior in C++; expose tuning and presentation to Blueprints.
- Use Enhanced Input for the production input layer.
- Avoid hard dependencies on paid online services.
- Keep credentials out of source control.
- Use platform-specific scalability settings.
- Do not add binary assets or marketplace content without a clear source and license record.

## Current limitations
- No maps, meshes, animations, sound, UI widgets, or authored missions are included yet.
- Initial keyboard mappings are transitional.
- No build, test, or runtime verification has been performed.
