# Voice and Performance Workflow

## Purpose
Create a distinct, believable vocal identity for every named character and maintain continuity across gameplay dialogue, cinematics, radio, and localized releases.

## Character voice signatures

### Rey Calder
- **Register:** mid-range, grounded.
- **Texture:** lightly dry, natural breath, never artificially gravelly.
- **Pace:** practical conversational baseline; clipped under pressure.
- **Articulation:** clear but not theatrical; contractions are natural.
- **Subtext:** uses understatement to avoid exposing uncertainty.
- **Avoid:** constant sarcasm, action-hero shouting, polished narrator cadence.

### Vael
- **Register:** androgynous mid-low resonance.
- **Texture:** smooth, organic, controlled breath.
- **Pace:** measured; slight phrase-final vowel sustain.
- **Articulation:** precise consonants; unfamiliar stress patterns are intentional and consistent.
- **Subtext:** curiosity and analysis can coexist with warmth or fear.
- **Avoid:** robotic monotone, generic alien growls, synthetic vocoder dependence.

### Juno Pike
- **Pronouns:** he/him.
- **Register:** low-mid masculine register, with a grounded, practical tone. Avoid an exaggerated gravelly delivery; authority comes from calm technical confidence.
- **Texture:** direct, lightly textured, energetic.
- **Pace:** quick during practical explanations; pauses when testing credibility.
- **Articulation:** grounded and conversational.
- **Subtext:** competence first, warmth beneath impatience.
- **Avoid:** caricatured regional accent, constant shouting, exaggerated toughness.

### Mara Voss
- **Register:** upper-mid, clear.
- **Texture:** controlled breath and focused resonance.
- **Pace:** concise questions; slower evidence statements.
- **Articulation:** articulate without sounding like a broadcast presenter.
- **Subtext:** distinguishes fact, inference, and uncertainty.
- **Avoid:** omniscient delivery, relentless intensity, generic reporter voice.

### Director Halden
- **Register:** low-mid baritone.
- **Texture:** smooth, restrained, low breath noise.
- **Pace:** measured, deliberate pauses.
- **Articulation:** exact, carefully qualified statements.
- **Subtext:** believes procedure preserves stability; avoids direct ownership of decisions.
- **Avoid:** cartoon villain menace, constant whispering, theatrical threats.

## Recording session requirements
For each performer and character, record:
1. Neutral dialogue reference.
2. Conversational dialogue.
3. Quiet / confidential delivery.
4. Urgent delivery without shouting.
5. Emotional stress and recovery.
6. Listening breaths and nonverbal reactions.
7. Effort sounds required by authored gameplay.
8. Name and place pronunciation references.
9. Alternate takes for lines with branching narrative importance.

Capture clean isolated dialogue and room tone. Keep microphone distance and recording chain consistent. Store raw takes separately from edited, processed, and game-ready assets.

## Line direction metadata
Every final dialogue line should carry:
- Speaker ID.
- Scene and node ID.
- Immediate objective.
- Subtext.
- Emotional intent.
- Vocal intensity.
- Pace and pause notes.
- Physical action.
- Listener reaction cue.
- Pronunciation or continuity note.

The dialogue data structure includes fields for speaker identity, performance direction, emotional intent, physical action, and a post-line hold. These fields are authoring metadata; a Blueprint or cinematic presentation layer must consume them before they affect the final performance.

## Editing and mix
- Preserve natural dynamics and breath where performance benefits.
- Remove distracting noise without flattening the voice.
- Match perceived distance and room acoustics to the scene.
- Maintain intelligibility over ambience and music.
- Avoid hard limiting and excessive compression.
- Provide subtitle timing and speaker attribution.
- Keep localized recordings aligned to the same intent and scene timing, not merely literal word length.

## Approval
Voice is approved only after review in a representative gameplay scene with facial animation, listener reactions, camera coverage, ambience, and music. A voice sample alone is not final approval.
