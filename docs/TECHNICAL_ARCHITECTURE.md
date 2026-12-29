# Technical Architecture

## Runtime module
The initial C++ runtime module is `SignalBeneath`. The project descriptor targets Windows and Android. This is an evolving source foundation, not a complete playable game.

## Current source layout
- `SignalBeneath.uproject` — Unreal project descriptor.
- `Source/SignalBeneath/` — runtime gameplay module.
- `Public/Characters` and `Private/Characters` — third-person player character, camera, and component composition.
- `Public/Interaction` and `Private/Interaction` — interactable interface and trace-based interaction component.
- `Public/Dialogue` and `Private/Dialogue` — dialogue data assets, branching choices, and runtime dialogue component.
- `Public/Missions` and `Private/Missions` — mission records, objective progression, and save-subsystem persistence hooks.
- `Public/Save` and `Private/Save` — local save model, story flags, character relationship values, mission history, and save subsystem.
- `Config/` — initial engine and transitional input defaults.
- `docs/` — design, architecture, roadmap, and vertical-slice definition.

## Runtime system boundaries
1. **Character:** movement, camera, interaction, dialogue, and mission component ownership.
2. **Interaction:** visibility-channel trace, interactable interface, contextual prompt retrieval, and interaction dispatch.
3. **Dialogue:** data-driven nodes, choices, next-node routing, consequence identifiers, and Blueprint event dispatch.
4. **Mission:** mission activation, objective completion, terminal states, update notifications, and persistence of the active mission record.
5. **Story state:** integer story flags and character relationship values, exposed through the save subsystem for Blueprint and gameplay use.
6. **Persistence:** local save object for chapter, current mission, mission history, story flags, character relationships, and save timestamp.
7. **World:** planned district streaming, world state, traffic, and pedestrian abstractions.
8. **Vehicle:** planned enter/exit, driving model, camera, and input mapping.
9. **Mobile:** planned touch UI, scalable controls, quality profiles, and device-aware settings.

## Persistence behavior
- Mission start, objective completion, and mission failure update the in-memory save model through `USBSaveSubsystem`.
- The game must still call `SaveProgress` at an appropriate checkpoint or save point to write the in-memory model to a slot.
- Story flags use integer values so narrative branches can store simple states or compact consequence values.
- Character relationship values are clamped to the range -100 through 100.
- The save schema is currently version 2. A formal migration path for future schema changes remains required.

## Engineering constraints
- Keep reusable gameplay behavior in C++; expose tuning and presentation to Blueprints.
- Migrate the transitional input layer to Enhanced Input before production control authoring.
- Avoid hard dependencies on paid online services.
- Keep credentials out of source control.
- Use platform-specific scalability settings.
- Record provenance and licensing for third-party assets.

## Current limitations
- No authored maps, meshes, animation assets, sound, UI widgets, or full mission content are included yet.
- Dialogue consequence identifiers are data hooks; dialogue choices are not yet automatically mapped to story flags or relationship changes.
- Mission state is copied into the in-memory save model, but loading a save does not yet restore the mission component's active runtime state.
- The save subsystem does not yet automatically write to disk after every state change; call `SaveProgress` at designed save points.
- Initial keyboard mappings are transitional.
- No build, test, or runtime verification has been performed.
