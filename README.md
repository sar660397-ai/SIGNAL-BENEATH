# SIGNAL BENEATH

**A game by HIROSEE STUDIOS**

SIGNAL BENEATH is an original satirical open-world sci-fi crime-adventure set in the coastal city of Vespera Bay.

## Project Status
This repository contains the initial Unreal Engine 5 C++ source foundation and production documentation. It is an early development project, not a finished or playable release.

The ten-episode Sahara story package has a continuity baseline, timeline/location reference, and Chapter 2 state handoff specification. Its relationship to the separate Vespera Bay campaign is tracked as an explicit canon decision and must not be assumed.

## Target Platforms
- Windows PC
- Android

## Technology
- Unreal Engine 5
- C++ gameplay foundation
- Blueprint-friendly architecture
- Platform-specific presentation and input profiles

## Core Premise
After a leak makes extraterrestrial contact public, Vespera Bay becomes the center of a chaotic diplomatic crisis. Courier Rey Calder is drawn into the conflict alongside Vael, an alien ambassador, as government agencies, media figures, and local factions compete to shape the future.

## Key Locations
- Downtown
- Harbor
- Swamp Outskirts
- Military Black Site
- Conference Center

## Production Quality Direction
The project targets a premium, cinematic presentation through original character design, detailed performance direction, coherent environmental storytelling, deliberate cinematography, layered sound, and separate PC/Android quality profiles. Console-inspired quality is a target, not a claim of parity or completed implementation.

## Repository Structure
- `Source/SignalBeneath` — runtime gameplay module
- `Config` — Unreal project configuration
- `docs` — game design, technical architecture, character bible, world art direction, cinematic and voice standards, Harbor asset plan, and production roadmap

## Development Principles
1. Build a focused vertical slice before expanding the world.
2. Keep characters, missions, locations, props, and assets original.
3. Share gameplay rules across PC and Android while using platform-specific performance profiles.
4. Keep credentials and private service keys out of source control.
5. Record asset provenance and licensing before integrating third-party content.
6. Do not mark visual or technical milestones complete until their actual assets and review evidence exist.

## Current Scope
Implemented foundations include a third-person player character, follow camera, contextual interaction interface, dialogue data structures with persistent choice consequence hooks, mission progression component, character and district profile schemas, and local save subsystem. Final character models, animation, audio, authored world environments, and UI are still not included.

## Production References
- [Game Design](docs/GAME_DESIGN.md)
- [Technical Architecture](docs/TECHNICAL_ARCHITECTURE.md)\n- [Chapter 1 Timeline and Location Bible](docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md)\n- [Chapter 2 State Consumption Contract](docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md)
- [Character Bible](docs/CHARACTER_BIBLE.md)\n- [Canon Decision Register](docs/CANON_DECISION_REGISTER.md)
- [World Art Direction](docs/WORLD_ART_DIRECTION.md)
- [Cinematic Presentation Standard](docs/CINEMATIC_PRESENTATION_STANDARD.md)
- [Voice and Performance Workflow](docs/VOICE_AND_PERFORMANCE_WORKFLOW.md)
- [Spatial Audio and Cinematic Action Standard](docs/SPATIAL_AUDIO_AND_CINEMATIC_ACTION_STANDARD.md)
- [Harbor Environment Asset Plan](docs/HARBOR_ENVIRONMENT_ASSET_PLAN.md)
- [Production Roadmap](docs/PRODUCTION_ROADMAP.md)\n- [Canon Decision Register](docs/CANON_DECISION_REGISTER.md)\n- [Chapter 1 Timeline and Location Bible](docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md)\n- [Chapter 2 State Consumption Contract](docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md)
- [First Vertical Slice](docs/FIRST_VERTICAL_SLICE.md)
