# First Vertical Slice — Harbor

## Purpose
Establish a small, polished, representative section of SIGNAL BENEATH before committing to the full open-world footprint.

## Player-facing sequence
1. Rey Calder arrives at the Harbor to complete a routine courier delivery.
2. A damaged freight container and a conflicting manifest reveal an unexplained event.
3. Rey meets Juno Pike, who points out inconsistencies in the port records.
4. Rey encounters Vael and must decide how much information to disclose.
5. A short pursuit moves the player through a contained section of the freight yard.
6. The sequence ends with a new lead connected to the public disclosure.

## Systems represented
- Third-person movement and camera.
- Contextual interaction.
- Branching dialogue.
- Mission objectives and completion state.
- Save data for chapter, mission, and story flags.
- A compact environment with strong visual identity.

## Initial mission record
**Mission ID:** `HARBOR_FIRST_SIGNAL`

Objectives:
- `REACH_DOCK_GATE` — Reach the Harbor entrance.
- `INSPECT_MANIFEST` — Inspect the freight manifest.
- `SPEAK_TO_JUNO` — Speak with Juno Pike.
- `FIND_VAEL` — Locate the unknown visitor.
- `ESCAPE_FREIGHT_YARD` — Reach the safe route out of the yard.

## Narrative choice
At the first conversation with Vael, Rey can either disclose the manifest discrepancy or conceal it temporarily. The selected branch should set a persistent story flag for later dialogue.

## Scope boundaries
The first slice does not require the entire city, a full traffic simulation, online multiplayer, or a complete 60-mission campaign. Its purpose is to establish the production quality bar and validate the core design when implementation verification is authorized.
