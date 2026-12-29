# Technical Architecture

## Runtime module
The initial C++ runtime module is `SignalBeneath`. The project descriptor targets Windows and Android. This is an evolving source foundation, not a complete playable game.

## Current source layout
- `SignalBeneath.uproject` — Unreal project descriptor.
- `Source/SignalBeneath/` — runtime gameplay module.
- `Public/Characters` and `Private/Characters` — third-person player character, camera, and component composition.
- `Public/Interaction` and `Private/Interaction` — interactable interface and trace-based interaction component.
- `Public/Dialogue` and `Private/Dialogue` — dialogue data assets, branching choices, and runtime dialogue component.
- `Public/Missions` and `Private/Missions` — mission records, objectives, and progression component.
- `Public/Save` and `Private/Save` — persistent progress model and local save subsystem.
- `Config/` — initial engine and transitional input defaults.
- `docs/` — design, architecture, roadmap, and vertical-slice definition.

## Runtime system boundaries
1. **Character:** movement, camera, interaction, dialogue, and mission component ownership.
2. **Interaction:** visibility-channel trace, interactable interface, contextual prompt retrieval, and interaction dispatch.
3. **Dialogue:** data-driven nodes, choices, next-node routing, consequence identifiers, and Blueprint event dispatch.
4. **Mission:** mission activation, objective completion, terminal states, and update notifications.
5. **Persistence:** versioned local save object for chapter, mission history, story flags, and save timestamp.
6. **World:** planned district streaming, world state, traffic, and pedestrian abstractions.
7. **Vehicle:** planned enter/exit, driving model, camera, and input mapping.
8. **Mobile:** planned touch UI, scalable controls, quality profiles, and device-aware settings.

## Engineering constraints
- Keep reusable gameplay behavior in C++; expose tuning and presentation to Blueprints.
- Migrate the transitional input layer to Enhanced Input before production control authoring.
- Avoid hard dependencies on paid online services.
- Keep credentials out of source control.
- Use platform-specific scalability settings.
- Record provenance and licensing for third-party assets.

## Current limitations
- No authored maps, meshes, animation assets, sound, UI widgets, or full mission content are included yet.
- Dialogue consequence identifiers are data hooks; a persistent consequence/relationship manager remains future work.
- The save object and subsystem provide a local persistence foundation; automatic serialization of all runtime mission and dialogue state still needs integration.
- Initial keyboard mappings are transitional.
- No build, test, or runtime verification has been performed.
