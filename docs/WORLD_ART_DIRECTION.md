# World Art Direction — Vespera Bay

**Purpose:** Establish one coherent cinematic visual language for every district, interior, prop, weather state, and platform profile.

## 1. Visual identity

Vespera Bay is a fictional coastal city shaped by port logistics, wetland edges, tourism, government infrastructure, and an unexpected diplomatic crisis. Its visual identity is grounded near-future realism with restrained speculative technology. It must not look like a generic cyberpunk city.

### Core principles
- Every space must communicate a practical use, history, maintenance level, and current story pressure.
- Compose environments in layers: foreground framing, playable middle ground, and distant skyline or landmark.
- Use controlled color contrast and motivated lighting rather than constant neon.
- Make landmarks readable from multiple routes and camera angles.
- Keep navigation legible; visual density must not obscure traversal, interactables, or combat/pursuit readability.
- Use weather and lighting to support narrative transitions, not as random decoration.
- Props must tell stories through placement, wear, repair, ownership, and interaction.

## 2. Global palette and material language

**Base palette:** salt-worn concrete, asphalt, oxidized steel, faded paint, wet timber, glass, coastal vegetation.  
**Human institutional palette:** navy, cool grey, desaturated white, restrained warning amber.  
**Harbor palette:** rust, faded safety orange, marine teal, dirty cream, dark water.  
**Alien technology palette:** pearl mineral surfaces, deep indigo shadow, subtle amber optical response. Avoid saturated neon outlines.

### Material response
- Concrete: varied roughness, aggregate breakup, damp darkening near ground contact, repaired patches.
- Metal: edge wear only where handling or impact would occur; distinct painted, galvanized, and oxidized surfaces.
- Glass: realistic reflections with controlled transparency; avoid mirror-like windows everywhere.
- Fabric: weave scale appropriate to camera distance, seam thickness, fold memory, and localized abrasion.
- Water: shoreline depth variation, foam and debris accumulation, reflections that respond to wind and scene lighting.
- Vegetation: species and density change between city, port, and wetlands; avoid repeated identical assets.
- Decals: use sparingly and place according to real maintenance, safety, and ownership logic.

## 3. District design

### Downtown
**Identity:** civic power, financial activity, media spectacle, and public uncertainty.  
**Landmarks:** civic plaza, broadcast facade, elevated transit spine, corporate tower cluster, public information screens.  
**Street detail:** temporary barriers, press vans, crowd-control signage, abandoned coffee cups, taped notices, delivery bikes, maintenance access panels.  
**Lighting:** cool daylight and glass bounce; at night, practical office interiors and street lighting with limited signage color.  
**Sound:** traffic wash, distant news audio, plaza PA, crowd murmur, crosswalk cues, wind between towers.  
**Story evolution:** orderly city → media saturation → divided public spaces → negotiated civic calm or visible unrest.

### Harbor
**Identity:** working industrial waterfront, not a theme-park dock.  
**Landmarks:** container stacks, gantry cranes, weigh station, customs booth, repair shed, breakwater, freight gate, service road.  
**Surface detail:** salt corrosion, tire marks, wet concrete, rope abrasion, chipped safety paint, puddles, oil sheen only where mechanically plausible.  
**Props:** pallet jacks, tied-down loads, manifest boards, cable reels, bollards, forklifts, mooring lines, floodlights, maintenance carts.  
**Lighting:** sodium-vapor legacy fixtures mixed with modern LED work lights; strong motivated pools and deep but navigable shadow.  
**Sound:** gulls at distance, cable tension, diesel idle, metal impacts, wind through containers, water against pilings, PA announcements.  
**Vertical slice focus:** compact, navigable freight yard with layered sightlines, clear pursuit route, and one memorable first-contact reveal.

### Swamp Outskirts
**Identity:** wetland ecology under pressure from drainage works and abandoned infrastructure.  
**Landmarks:** raised service road, pumping station, derelict observation tower, drainage channels, small community docks.  
**Surface detail:** saturated soil, waterline staining, algae, reeds, insect activity, weathered timber, patched roofing.  
**Lighting:** humid haze, broken canopy light, reflective water, distant industrial spill; preserve visibility for navigation.  
**Sound:** insects, frogs, wind in reeds, pump vibration, distant highway wash, occasional boat motor.  
**Design rule:** the wetland is a living ecosystem, not a horror swamp.

### Military Black Site
**Identity:** controlled access, quiet institutional menace, functional security architecture.  
**Landmarks:** perimeter road, vehicle screening point, service tunnel, research block, secured loading bay, observation corridor.  
**Materials:** blast-rated concrete, anti-climb fencing, laminated glass, painted steel, cable trays, sealed doors.  
**Lighting:** hard practical fixtures, emergency strips, controlled spill from labs; no gratuitous red-light maze.  
**Sound:** HVAC, access locks, distant generator, filtered PA, footstep reflections, equipment hum.  
**Design rule:** tension comes from surveillance, restricted access, and unexplained evidence—not decorative weapons displays.

### Conference Center
**Identity:** public diplomacy staged inside an architecture designed for controlled events.  
**Landmarks:** main assembly hall, press corridor, security screening, service backstage, glass atrium, external plaza.  
**Materials:** polished stone, acoustic wall panels, brushed metal, glass, temporary event signage, cable ramps.  
**Lighting:** broadcast-ready soft key sources, practical architectural lighting, controlled screen spill.  
**Sound:** crowd murmur, camera shutters, interpretation headsets, stage monitors, HVAC, applause that changes with story outcome.  
**Story evolution:** carefully staged event → public disruption → consequential negotiation.

## 4. Environmental storytelling rules

Each major location receives:
1. A primary landmark visible from at least two approaches.
2. Three secondary points of interest with distinct silhouettes.
3. A readable route hierarchy: primary path, optional exploration, restricted/mission path.
4. A prop cluster that tells a local story without exposition.
5. A sound identity that remains recognizable with the screen obscured.
6. A lighting signature for day, night, and adverse weather.
7. A continuity map showing changes caused by story progression.

Do not scatter random clutter. Every prop cluster must have a plausible owner, purpose, and placement logic.

## 5. Cinematic composition and camera

- Gameplay camera remains readable and responsive; cinematic framing must not compromise player control without clear transition.
- Use foreground occlusion only when it does not hide threats or navigation.
- Dialogue coverage needs consistent eyelines, screen direction, and geography.
- Close-ups should be reserved for meaningful emotional turns.
- Avoid excessive handheld shake, extreme lens distortion, and constant shallow depth of field.
- Establish geography before fast movement or pursuit.
- Keep important faces readable against background value and color.
- Use motivated camera movement with a clear start, subject, and settle.

## 6. Lighting and atmosphere

- Establish a scene exposure baseline before adding local lights.
- Use sky, bounce, practical fixtures, and emissive surfaces as a coherent lighting system.
- Volumetric fog must be motivated by weather, industrial vapor, or interior atmosphere.
- Wet surfaces should reflect actual light sources; do not coat every material in gloss.
- Maintain skin tone readability in mixed lighting.
- Provide a performance-friendly lighting path for Android using baked or simplified lighting where needed.

## 7. World audio

Each district must have a layered ambience plan:
- **Bed:** continuous environmental tone.
- **Movement layer:** traffic, machinery, water, vegetation, HVAC, or crowd motion.
- **Detail layer:** close one-shot events with plausible spatial placement.
- **Narrative layer:** PA, radio, distant dialogue, or faction activity.
- **Silence design:** intentional reduction of ambience for key story moments.

Use spatial attenuation and occlusion where supported. Avoid repeating obvious audio loops at short intervals.

## 8. PC and Android fidelity strategy

The goal is consistent art direction and strong presentation on both platforms, not identical render cost.

**PC profile:** higher shadow quality, denser crowd/traffic budgets, higher material complexity, richer reflections, longer view distance, higher-resolution textures, optional advanced effects.

**Android profile:** controlled draw calls, texture streaming, simplified material layers, reduced shadow cost, smaller crowd and traffic budgets, carefully selected view distance, scalable effects, and readable silhouettes.

Never solve mobile performance by shrinking character heads, changing proportions, or removing identity-defining costume features. Reduce rendering cost while preserving composition, palette, and gameplay readability.

## 9. Environment asset approval

Every hero environment asset requires:
- Reference and originality record.
- Scale and collision dimensions.
- Material and texture specification.
- LOD plan and platform budget.
- Collision and interaction behavior.
- Wear/damage variants where story requires them.
- Lighting review in its actual district.
- Sound/ambience placement notes.
- Validation from gameplay camera distances.

## 10. Vertical slice environment target: Harbor

The first Harbor slice must include:
- Freight gate and customs booth.
- Two visually distinct container corridors.
- Repair shed interior/exterior threshold.
- Manifest inspection point.
- Juno's work area with coherent tool layout.
- Damaged container reveal space.
- Vael encounter staging area with controlled sightlines.
- Pursuit route with readable turns, cover, and exit.
- Breakwater or waterline vista as a distant orientation landmark.

The slice should feel authored and dense without pretending the whole city is already built.


## 11. Cross-region location continuity

The Vespera Bay art direction is only one part of the campaign's global visual identity. Use `docs/STORY/WORLD_LOCATION_AND_TRAVEL_CONTINUITY_BIBLE.md` for the canonical distinction between real and fictional places, travel transitions, and regional environmental standards.

- Do not reuse Vespera Bay's coastal palette and architecture as a generic template for Tasila, Nazca, the Amazon/Ucayali, Lima, Ardabil, Sabalan, or Shirvan.
- Real Iranian landscapes and natural formations must be recognizable and treated as real places; fictional research devices and facilities must be visibly distinct from real protected or culturally sensitive features.
- The Nazca puquios are real human engineering. The fictional signal is a separate narrative layer and must not be depicted as the source of the historic system.
- The Amazon lost city, seed archive, and Ucayali research station are fictional. Do not map them onto real Indigenous settlements or protected archaeological locations.
- Every region needs its own architecture, materials, vegetation, soundscape, weather, signage, and local consultation notes. Avoid generic cultural shorthand.
- Keep national flags limited to official diplomatic protocol. They must not be used as visual markers for the concealed human networks.
