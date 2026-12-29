# SIGNAL BENEATH

**A game by HIROSEE STUDIOS**

SIGNAL BENEATH is an original satirical open-world sci-fi crime-adventure set in the coastal city of Vespera Bay.

## Project Status
This repository contains the initial Unreal Engine 5 C++ source foundation and production documentation. It is an early development project, not a finished or playable release.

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

## Repository Structure
- `Source/SignalBeneath` — runtime gameplay module
- `Config` — Unreal project configuration
- `docs` — game design, architecture, and production roadmap

## Development Principles
1. Build a focused vertical slice before expanding the world.
2. Keep characters, missions, locations, and assets original.
3. Share gameplay rules across PC and Android while using platform-specific performance profiles.
4. Keep credentials and private service keys out of source control.
5. Record asset provenance and licensing before integrating third-party content.

## Current Scope
Implemented foundations include a third-person player character, follow camera, contextual interaction interface, dialogue data structures, mission progression component, and local save subsystem. World content, animation, audio, and UI are still in development.

See [Game Design](docs/GAME_DESIGN.md), [Technical Architecture](docs/TECHNICAL_ARCHITECTURE.md), and [Production Roadmap](docs/PRODUCTION_ROADMAP.md).
