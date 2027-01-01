# Engineering Audit and Repository Map

**Audit scope:** Git tree on `export/complete-scenario-2027-01-01`, commit `8123c2c2b2e0c5fcb1ed4348dbea213ed2ecace9`. This is a repository inventory and static structure review only. No Unreal build, browser build, automated test, device test, or store submission was run.

## Executive assessment

The repository contains a substantial authored campaign and a starter Unreal C++ foundation. It is **not yet a complete playable game, production-ready vertical slice, or AAA-ready deliverable**. The narrative documentation is much more complete than the runtime, assets, and platform validation.

## Inventory summary

| Area | Observed state | Assessment |
|---|---|---|
| Campaign | Four chapter folders and episode documents 01–60 | Authored documentation exists; missions are not thereby playable |
| Story support | Canon register, state registry, continuity audits, research/cultural review | Useful production controls; keep under `docs/STORY/` |
| Unreal project | `.uproject`, targets, C++ module, config | Early source foundation |
| Runtime code | Core, Signal, Public, and Private groupings coexist | Parallel/legacy organization needs an architecture decision |
| Unreal assets | No `Content/` tree or .uasset/.umap assets in this tree | Critical integration gap |
| Browser/mobile prototype | HTML and Capacitor metadata exist | `game.js` and `style.css` are absent; package is incomplete as checked in |
| Platform configuration | Windows and Android config files exist | Configuration is not proof of a successful device build |
| Delivery exports | One complete 60-episode export and chapter exports | Useful snapshots; canonical source remains `docs/STORY/` |
| Automated validation | No test suite or CI workflow appeared in the inspected tree | No automated verification evidence |

## Structural findings

### 1. Documentation directory normalization
The branch had both `Docs/` and `docs/`. The Android setup guide is now placed under `docs/platform/`; new documentation belongs under lowercase `docs/`. The old uppercase path is retired.

### 2. Unreal source has two organizational generations
The module currently contains:
- `Core/` and `Signal/` classes using the `SignalBeneath` naming family.
- `Public/` and `Private/` feature folders using the `SB` naming family.

This is not safe to solve by blind file moves. Before consolidating, identify duplicate responsibilities, class ownership, include references, reflected types, save-game ownership, and the intended canonical implementation. Preserve both sets until that review is complete.

### 3. Prototype completeness
The checked-in `Slice/` directory contains `index.html`, `package.json`, and `capacitor.config.json`, but does not contain `game.js` or `style.css`. The browser prototype cannot be considered complete from this repository snapshot.

### 4. Unreal runtime and content gaps
No `Content/` folder, authored startup map, character/animation assets, environment assets, production UI assets, or integrated episode maps were present in the inspected tree. The source foundation must not be represented as a finished playable campaign.

### 5. Android guide requires technical revalidation
The moved setup guide is explicitly marked as a draft. It conflicts with the current project descriptor, which declares Unreal Engine 5.5, and it previously included an invalid direct `adb install` command for an `.aab`. Revalidate engine/SDK/NDK/JDK compatibility and current Google Play requirements using official vendor documentation before following it.

### 6. Campaign export governance
The canonical story files live under `docs/STORY/`. The large `exports/SIGNAL_BENEATH_COMPLETE_60_EPISODE_SCENARIO.md` and chapter exports should be treated as distribution snapshots. When story canon changes, regenerate exports from approved canonical files and record the source revision.

## Recommended professional repository rules

1. Keep one canonical documentation root: `docs/`.
2. Keep one canonical story source tree: `docs/STORY/`.
3. Treat `exports/` as generated/read-only delivery artifacts.
4. Do not commit generated Unreal folders (`Binaries/`, `Intermediate/`, `Saved/`, `DerivedDataCache/`) or secrets.
5. Add a `Content/` asset pipeline only when real, licensed assets are ready to integrate.
6. Define one canonical Unreal implementation per gameplay responsibility before deleting or moving legacy classes.
7. Add automated validation only after a build environment and test scope are explicitly approved.
8. Maintain an evidence-based status: Specified → Authored → Integrated → Verified → Released.

## Open blockers (not resolved by file organization)

- Missing `Slice/game.js` and `Slice/style.css`.
- Missing Unreal `Content/` assets and authored startup map.
- No verified Unreal compile/package or Android device test evidence.
- No completed, integrated vertical slice.
- Engine/toolchain compatibility and current Android publishing requirements need official verification.
- Runtime class ownership and duplicate/legacy architecture need a dedicated source review.
- Asset provenance, licensing, localization implementation, accessibility implementation, privacy policy, store metadata, and release evidence remain to be produced/verified.

## Audit limitations

This audit inspected the repository tree and selected project metadata. It did not compile code, inspect every C++ function, validate all story cross-references, execute the prototype, or verify current third-party platform policy. Those are separate workstreams and must not be marked complete by this structural cleanup.
