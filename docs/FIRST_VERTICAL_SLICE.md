# First Vertical Slice — Harbor / Episode 20: Signal Beneath the City

## Purpose
Establish a compact, production-representative vertical slice using the canonical first private meeting between Rey Calder and Vael in Chapter 2, Episode 20. This slice is a quality benchmark for traversal, investigation, evidence presentation, dialogue performance, persistent choices, accessibility, and PC/Android presentation. It is not a new or alternate first-contact event.

## Canon and placement
- **Canonical episode:** Chapter 2, Episode 20 — "Signal Beneath the City".
- **Canonical first private meeting:** Rey meets Vael privately for the first time in the authorized municipal archive chamber.
- **Primary locations:** Vespera Bay Harbor; authorized municipal service entrance; underground civic archive chamber; exit corridor; harbor overlook.
- **Continuity:** The public still has no conclusive proof of extraterrestrial life. Vael's explanation of the signal remains an attributed statement, not independent scientific confirmation.
- **Cast constraints:** Kenji Ashford remains remote-only. Juno's participation follows Episode 19 trust conditions. Mara's account must distinguish what she heard from what she directly witnessed.

## Player-facing sequence
1. Arrive at the authorized municipal service entrance and review the access conditions.
2. Confirm the meeting's consent, recording, custody, and right-to-leave rules.
3. Enter the civic archive chamber and arrange four record cards by date: the Tasila observation, Ucayali pattern, Lima comparison, and Vespera Bay harbor record.
4. Compare the records while distinguishing correlation, observation, attributed explanation, and unknown origin.
5. Meet Vael privately and review the limits of Vael's mandate; Vael does not speak for every visitor civilization.
6. Choose the response to Vael's boundaries and set the disclosure state: none, limited_team_only, or prepare_review.
7. Preserve the encounter record and close at the harbor overlook, carrying the unresolved signal interval into Chapter 3.

There is no pursuit, combat, stealth encounter, unauthorized entry, or public extraterrestrial disclosure in this slice. Those would contradict Episode 20's authored scene design and campaign continuity.

## Systems represented
- Third-person movement and camera in a compact Harbor route.
- Contextual interaction with access conditions, evidence records, and scene objects.
- Evidence-card comparison with uncertainty and provenance labels.
- Branching dialogue and choice consequence routing.
- Mission objectives, terminal state, and Chapter 2 handoff.
- Save/load for chapter, mission, story flags, relationship values, and disclosure choice.
- Dialogue, subtitle, audio-caption, and readable evidence presentation.
- PC keyboard/mouse and Android touch-layout requirements.
- A contained environment with a coherent Harbor art and sound identity.

## Initial mission record
**Mission ID:** CH2_E20_SIGNAL_BENEATH_THE_CITY

Objectives:
- CONFIRM_MEETING_AUTHORIZATION — Review the municipal access and consent conditions.
- ARRANGE_SIGNAL_RECORDS — Compare the four records without overstating their relationship.
- ATTEND_PRIVATE_MEETING — Meet Vael in the authorized archive chamber.
- CLASSIFY_EVIDENCE — Separate direct observation, attributed statement, and unknown origin.
- SET_DISCLOSURE_STATE — Select none, limited_team_only, or prepare_review.
- PRESERVE_CHAPTER_HANDOFF — Record the meeting and unresolved signal interval for Chapter 3.

## Canonical state contract
The slice consumes the Episode 20 state contract and must not invent alternate keys. At minimum it reads the Episode 19 handoff and writes:
- CH2_E20_VAEL_MET = true
- CH2_E20_FIRST_CONTACT_RECORD = private_observed | private_observed_with_witness
- CH2_E20_SIGNAL_ORIGIN_STATUS = nonhuman_confirmation_attributed
- CH2_E20_PUBLIC_DISCLOSURE = none | limited_team_only | prepare_review
- CH2_E20_VAEL_TRUST = 0–3
- CH2_E20_CHAPTER2_COMPLETE = true

The value nonhuman_confirmation_attributed records what Vael says; it does not mean independent corroboration or public proof.

## Narrative choice
At the end of the meeting, Rey chooses one of the three Episode 20 responses:
- Request a verifiable follow-up through a neutral civilian channel.
- Ask for identities Vael is not authorized to disclose; the boundary is respected and trust does not change.
- Demand a full explanation immediately; Vael restates the limits and trust changes according to the episode contract.

The separate disclosure choice determines whether the encounter remains private, is retained within the core team, or is prepared for future independent review. These choices must be implemented exactly as authored in Episode 20.

## Accessibility and recovery
- Evidence inspection is non-time-limited and keyboard/touch accessible.
- Every signal comparison includes text labels for data source, uncertainty, and provenance.
- No mandatory clue depends on audio, color, or vibration alone.
- Dialogue can be paused and reviewed; subtitles identify speakers and remote/off-screen voices.
- The player can request an optional hint without changing the canonical evidence result or relationship outcome.
- Scene transitions provide recoverable save checkpoints; a failed or interrupted interaction cannot silently set a false disclosure state.

## Scope boundaries
The slice does not require the full city, traffic simulation, online multiplayer, or all 60 episodes. It must not introduce a new first-contact scene, pursuit, combat, or a retconned Harbor meeting. Its purpose is to establish the production quality bar using the canonical Episode 20 encounter and to validate the core design when implementation verification is separately authorized.

## Acceptance evidence required
Before this slice can be marked integrated or verified, retain:
1. The exact Unreal Engine version, project commit, and build configuration.
2. A navigable Harbor/municipal archive level with approved collision and route map.
3. Final or approved representative Rey, Vael, and environment assets with provenance and licenses.
4. Working interaction, evidence-card UI, dialogue, state writes, save/load, and active mission restoration.
5. PC and Android input/UI/accessibility captures on named devices.
6. Cinematic, performance, subtitle, audio, and handoff review records.
7. Reproducible defect log and acceptance sign-off.

This document is a design specification. It is not evidence that the slice, assets, or systems have been implemented or verified.
