# Repository Structure

This document describes the intended ownership of each top-level area and the current on-disk layout. It is a map, not a claim that every planned production component exists.

```text
SIGNAL-BENEATH/
├── SignalBeneath.uproject       # Unreal project descriptor
├── Config/                      # Shared and platform-specific Unreal configuration
│   ├── Android/
│   ├── Windows/
│   ├── DefaultEngine.ini
│   └── DefaultInput.ini
├── Source/                      # Unreal C++ targets and runtime module
│   ├── SignalBeneath.Target.cs
│   ├── SignalBeneathEditor.Target.cs
│   └── SignalBeneath/
│       ├── Core/                # Earlier core gameplay implementation
│       ├── Signal/              # Signal-specific gameplay components
│       ├── Public/              # Public headers for modular SB systems
│       ├── Private/             # Private implementations for modular SB systems
│       └── SignalBeneath.Build.cs
├── Content/                     # Planned Unreal assets; not present in current tree
├── Plugins/                     # Optional Unreal plugins; not present in current tree
├── Slice/                       # Standalone browser/mobile prototype package
│   ├── index.html
│   ├── package.json
│   └── capacitor.config.json
├── docs/                        # Canonical lowercase documentation tree
│   ├── STORY/                   # Canonical 60-episode campaign documentation
│   └── platform/                # Platform setup and release notes
└── exports/                     # Consolidated, reader-friendly campaign exports
    └── chapters/
```

## Ownership rules

- `SignalBeneath.uproject`, `Source/`, `Config/`, and future `Content/` are the Unreal project.
- `Source/SignalBeneath/Public` contains headers intended for cross-module/public use; `Private` contains implementation files.
- `Core/` and `Signal/` are retained as existing legacy/feature groupings. Do not move their files into `Public/` or `Private/` until include paths, generated-header rules, module dependencies, and duplicate class ownership have been reviewed.
- `Slice/` is a separate prototype/package, not the Unreal runtime and not evidence of an integrated vertical slice.
- `docs/STORY/` is the canonical narrative source tree. `exports/` contains reading/delivery snapshots and should be regenerated from approved canonical sources rather than edited as the only source of truth.
- `docs/` is the only canonical documentation directory. New documents must use lowercase `docs/`; do not create another top-level `Docs/` directory.
- Build output, caches, binaries, signing keys, credentials, and local environment files must not be committed.

## File naming

- Use uppercase snake case for Markdown documents, e.g. `ANDROID_SETUP_DRAFT.md`.
- Use descriptive PascalCase for Unreal C++ types and Unreal's conventional `.h` / `.cpp` pairing.
- Keep platform-specific settings under `Config/<Platform>/`.
- Keep chapter scripts under `docs/STORY/CHAPTER_<NN>_<NAME>/`.

## Safe refactoring rule

File moves inside Unreal source are not cosmetic: they can change include resolution, module boundaries, generated-code paths, and build behavior. Refactor C++ directories only in a dedicated change after a dependency/include audit and with an authorized build-validation window. Never mix a large source-tree migration with narrative edits.
