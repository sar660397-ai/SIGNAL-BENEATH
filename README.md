# SIGNAL BENEATH

**A game by HIROSEE STUDIOS**

SIGNAL BENEATH is an original narrative-driven sci-fi mystery and adventure, combining educational investigation, character drama, institutional satire, and diplomatic conflict across the Sahara/Tasila story and the coastal city of Vespera Bay.

## Project status
This private repository contains an early Unreal Engine 5 C++ source foundation and a substantial production/story documentation set. It is not a finished, playable, visually complete, optimized, or release-ready game. No AAA status is claimed.

The canonical main campaign contains 60 authored episode targets:
- Chapter 1 — SAHARA: Episodes 1–10 (10)
- Chapter 2 — THE GREEN ENGINE: Episodes 11–20 (10)
- Chapter 3 — STREET DIPLOMACY: Episodes 21–35 (15)
- Chapter 4 — THE ACCORD: Episodes 36–60 (25)

This allocation supersedes older shorthand implying 15 episodes in every chapter. Episode scripts are not integrated playable missions.

## Target platforms
- Windows PC
- Android

## Technology
- Unreal Engine 5
- C++ gameplay foundation
- Blueprint-friendly architecture
- Platform-specific presentation and input profiles

## Core premise
Beginning with the Sahara events in Tasila, courier Rey Calder uncovers an anomalous infrastructure mystery that gradually expands into a public extraterrestrial disclosure crisis. Vespera Bay becomes a major center of the later diplomatic conflict, alongside Vael, an alien ambassador, as government agencies, media figures, and local factions compete to shape the future.

## Key Vespera Bay locations
- Downtown
- Harbor
- Swamp Outskirts
- Military Black Site (fictional)
- Conference Center

## Production quality direction
The project targets a premium cinematic presentation through original character design, detailed performance direction, environmental storytelling, deliberate cinematography, layered sound, accessible UI, and separate PC/Android quality profiles. Console-inspired quality is a target, not a claim of parity or completed implementation.

## Repository structure
- `SignalBeneath.uproject` — Unreal project descriptor
- `Source/SignalBeneath` — Unreal C++ runtime foundation (see [repository structure](docs/REPOSITORY_STRUCTURE.md))
- `Config` — shared Unreal settings and Windows/Android platform profiles
- `Slice` — separate browser/mobile prototype package; not the Unreal runtime
- `docs` — canonical design, engineering, production, platform, and story documentation
- `exports` — consolidated campaign reading/delivery snapshots

Start with the [Documentation Index](docs/README.md) and the [Engineering Audit](docs/ENGINEERING_AUDIT_AND_REPOSITORY_MAP.md).

## Development principles
1. Build a focused vertical slice before expanding the world.
2. Keep characters, missions, locations, props, and assets original.
3. Share gameplay rules across PC and Android with platform-specific profiles.
4. Keep credentials and private service keys out of source control.
5. Record asset provenance and licensing before integrating third-party content.
6. Do not mark visual or technical milestones complete until actual assets and review evidence exist.
7. Preserve campaign state and evidence provenance across chapters and save migrations.
8. Never equate written specifications with integrated, playable, or verified features.

## Current source foundation
The repository includes a third-person player character, follow camera, contextual interaction interface, dialogue data structures with choice consequence hooks, mission progression component, character and district profile schemas, and a local save subsystem. These are foundations, not proof of a complete gameplay loop. Final character models, animation, audio, authored environments, UI, complete AI, full mission integration, and measured platform optimization are not established by this source inventory.

## Production status vocabulary
- Specified: requirement documented.
- Authored: source content or asset created.
- Integrated: connected to intended project/runtime path.
- Verified: reviewed with retained evidence.
- Released: included in an approved release.

Do not promote a status without evidence.

## Production references
- [Game Design](docs/GAME_DESIGN.md)
- [Technical Architecture](docs/TECHNICAL_ARCHITECTURE.md)
- [Character Bible](docs/CHARACTER_BIBLE.md)
- [World Art Direction](docs/WORLD_ART_DIRECTION.md)
- [Cinematic Presentation Standard](docs/CINEMATIC_PRESENTATION_STANDARD.md)
- [Voice and Performance Workflow](docs/VOICE_AND_PERFORMANCE_WORKFLOW.md)
- [Spatial Audio and Cinematic Action Standard](docs/SPATIAL_AUDIO_AND_CINEMATIC_ACTION_STANDARD.md)
- [Harbor Environment Asset Plan](docs/HARBOR_ENVIRONMENT_ASSET_PLAN.md)
- [Production Roadmap](docs/PRODUCTION_ROADMAP.md)
- [First Vertical Slice](docs/FIRST_VERTICAL_SLICE.md)
- [Eight Critical Quality-Gap Closure Specification](docs/AAA_QUALITY_GAP_CLOSURE.md)
- [AAA Evaluation and Evidence Matrix](docs/AAA_EVALUATION_AND_EVIDENCE_MATRIX.md)
- [Production Execution Control](docs/PRODUCTION_EXECUTION_CONTROL.md)
- [Source Foundation Static Review](docs/SOURCE_FOUNDATION_STATIC_REVIEW.md)
- [Project Delivery Readiness](docs/PROJECT_DELIVERY_READINESS.md)
- [Canon Decision Register](docs/CANON_DECISION_REGISTER.md)
- [Campaign State Registry](docs/STORY/CAMPAIGN_STATE_REGISTRY.md)
- [Chapter 1 Episode Order](docs/STORY/CHAPTER_01_SAHARA/00_EPISODE_ORDER.md)
- [Chapter 1 Timeline and Location Bible](docs/STORY/CHAPTER_01_SAHARA/CHAPTER_01_TIMELINE_AND_LOCATION_BIBLE.md)
- [Chapter 2 State Consumption Contract](docs/STORY/CHAPTER_02_THE_GREEN_ENGINE/CHAPTER_02_STATE_CONSUMPTION.md)
- [Campaign Episodes 11–60 Master Roadmap](docs/STORY/CAMPAIGN_EPISODES_11-60_MASTER_ROADMAP.md)
- [Campaign Episodes 1–60 Static Inventory](docs/STORY/CAMPAIGN_01_60_STATIC_INVENTORY.md)
- [Chapter 4 Static Consistency Audit](docs/STORY/CHAPTER_04_THE_ACCORD/CHAPTER_04_STATIC_CONSISTENCY_AUDIT.md)
- [Chapters 2–3 Static Continuity Audit](docs/STORY/CHAPTER_02_03_STATIC_CONTINUITY_AUDIT.md)
