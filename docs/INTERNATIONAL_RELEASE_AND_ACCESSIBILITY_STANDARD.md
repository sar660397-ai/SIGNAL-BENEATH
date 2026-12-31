# SIGNAL BENEATH — International Release and Accessibility Standard

**Status:** Production design standard; not a certification or store-submission claim.  
**Applies to:** Windows PC and Android initially; future platforms require their own review.

## 1. Release-language policy

- English is the canonical source language for scripts, UI strings, state names, production notes, and the master glossary.
- Localized dialogue and subtitles must be translated from the approved English source, not from an earlier draft or a machine-generated transcript alone.
- Maintain a controlled glossary for character names, locations, faction/network names, technical terms, evidence labels, and recurring legal/diplomatic terms.
- Do not translate state identifiers, file names, or internal production keys.
- Keep all visible text in localizable string tables. Do not bake mission-critical text into textures, signs, images, or video.
- Subtitles must support speaker names, line breaks, timing adjustments, and text expansion without covering required gameplay information.
- If Persian or another right-to-left language is added, implement full bidirectional layout support, mirrored navigation where appropriate, correct punctuation and number handling, font fallback, and mixed-script name rendering. Do not assume that reversing text alignment alone provides RTL support.
- Names, accents, and cultural references must be reviewed by native-language and regional consultants. Avoid phonetic caricature.

## 2. Accessibility requirements

### Text and subtitles
- Provide adjustable subtitle size, background opacity, contrast, and line spacing.
- Identify speakers in subtitles and distinguish off-screen, radio, and remote voices.
- Never rely on color alone to communicate evidence confidence, mission status, faction policy, or interaction success.
- Provide a readable text log for important dialogue and radio information.
- Avoid flashing patterns and rapid visual effects; provide a reduced-motion option.

### Audio and sensory access
- Provide separate volume controls for dialogue, music, ambience, and interface sounds.
- Important audio cues must have a visual equivalent.
- Provide captions for meaningful environmental sounds when they communicate mission information.
- Make haptics optional and never use them as the only feedback channel.

### Controls and interaction
- Support remappable controls on PC and configurable touch layouts on Android.
- Provide clear interaction prompts, generous touch targets, and adjustable camera sensitivity.
- Avoid requiring a long button hold or precise repeated tapping for a mandatory story interaction.
- Provide pause and resume at safe points. Do not make mission-critical dialogue or evidence disappear because the player pauses.
- Every required puzzle must have an accessible hint or recovery route without changing the underlying story facts.

### Cognitive and gameplay access
- Provide objective summaries, journal recaps, evidence provenance labels, and a clear distinction between confirmed facts and hypotheses.
- Allow players to review key dialogue and mission instructions.
- Provide checkpointing at scene transitions and after major evidence milestones.
- Keep optional content genuinely optional; missing an optional clue must not make the main story impossible to complete.
- Avoid time pressure on tasks whose purpose is reading, accessibility configuration, or learning.

## 3. PC and Android experience

- Both platforms share the same narrative state rules and campaign outcomes.
- Android must receive platform-specific layout, font, touch, safe-area, performance, and interruption handling.
- Episodes with a 24–35 minute target runtime must be divided into short, recoverable scenes. Players should be able to pause, suspend, resume, and understand where they left off.
- Use autosaves at scene transitions, before major branches, and after irreversible story decisions. Never overwrite the only recoverable save with a corrupted or incomplete state.
- Keep dialogue speed, text size, camera sensitivity, and touch controls configurable.
- Do not shrink essential UI to fit mobile. Reflow panels and simplify nonessential decoration instead.

## 4. Cultural, scientific, and historical review

Before content lock:
1. Verify every real-world scientific, medical, historical, geographic, and infrastructure claim against a traceable source.
2. Maintain a claim register containing the exact claim, episode, source, confidence, and reviewer.
3. Have subject-matter reviewers check the Nazca puquios, Amazon/Ucayali ecology, Iranian regional geography, and all educational material.
4. Use regional cultural reviewers for names, languages, public customs, clothing, architecture, and local representation.
5. Distinguish real institutions and locations from fictional facilities. Do not imply real governments, universities, Indigenous communities, or public agencies participated in fictional events.
6. Record uncertainty explicitly. A source, hypothesis, or partial replication must not be presented as confirmed fact.

## 5. Age-rating and content review

- Any current age-rating label is provisional until the final interactive content, dialogue, imagery, audio, and store questionnaire have been reviewed.
- Complete the applicable rating questionnaire and content declarations for each target storefront and territory at the time of submission.
- Review violence, language, fear, suggestive material, substance references, online interaction, user-generated content, and any other relevant descriptor based on the final build.
- Store-facing copy must accurately describe the final product and must not claim a rating, certification, or feature that has not been granted or implemented.
- Reassess ratings whenever story content, cinematics, or interactive systems materially change.

## 6. Store and launch readiness gates

A release candidate is not ready until the project has:
- A locked and internally consistent campaign canon.
- Complete episode scripts with approved dialogue, objectives, transitions, branches, fail/recovery paths, and runtime evidence.
- A verified state registry and save-migration plan.
- Final character, location, and art-direction approvals.
- Localization QA and accessibility review for each shipped language.
- Platform-specific privacy, permissions, store metadata, screenshots, and content declarations.
- A documented QA plan for supported devices, save/load, interruption recovery, performance, and accessibility.
- A support and update policy.

No item in this document claims that these gates have been completed. No build, test, playthrough, profiling, QA run, or store submission is authorized by this design document.
