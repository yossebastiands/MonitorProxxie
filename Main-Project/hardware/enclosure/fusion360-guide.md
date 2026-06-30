# MonitorProxxie – Fusion 360 Enclosure Design Guide

## Overview

Three separate 3D-printed parts, all connected with M3 screws so the unit
can be fully disassembled:

```
      ┌──────────────────────────┐
      │   CAT MASK (Part 3)      │  ← 2× M3 screws into front of box
      │  ◉  cat face  ◉          │    HC-SR04 eyes peek through
      └──────────────────────────┘
      ┌──────────────────────────┐
      │   MAIN BODY (Part 1)     │  lid locked with 4× M3 from top
      │   + LID      (Part 2)    │
      │  Arduino · Servo · LED   │
      │  Buzzer inside           │
      └──────────────────────────┘
               │  2× M3 screws (bottom)
      ┌──────────────────────────┐
      │   STAND POST  (Part 4)   │  tall stick, foot pad at base
      └──────────────────────────┘
```

---

## 1 — Component Reference Dimensions

| Component | L (mm) | W (mm) | H (mm) | Notes |
|---|---|---|---|---|
| Arduino Uno | 68.6 | 53.4 | 11 | USB-B on short left edge |
| HC-SR04 | 45.0 | 20.0 | 15 | Transducers: 16 mm Ø, 26 mm apart (center) |
| SG90 Servo | 32.5 | 12.5 | 30 | Mount ears: 32.5 × 12 mm, M2.5 holes |
| Passive Buzzer | 12 Ø | — | 9.5 | Cylinder |
| RGB LED | 5 Ø | — | 8.6 | 4-pin through-hole |

**Arduino Uno mounting holes (M3, from board bottom-left corner):**

| Hole | X (mm) | Y (mm) |
|---|---|---|
| A | 2.5 | 5.1 |
| B | 66.0 | 7.6 |
| C | 66.0 | 35.6 |
| D | 14.0 | 52.1 |

---

## 2 — Fusion 360 Setup

### 2.1 New design
1. **File → New Design**
2. **Preferences → General → Default units → mm**
3. Save as `MonitorProxxie_A_Enclosure`

### 2.2 User Parameters
**Modify → Change Parameters → + (add)**

| Name | Value | Purpose |
|---|---|---|
| `wall` | 3 mm | All wall/floor thickness |
| `box_w` | 96 mm | Main body exterior width |
| `box_d` | 84 mm | Main body exterior depth |
| `box_h` | 68 mm | Main body exterior height |
| `lid_h` | 6 mm | Lid plate thickness |
| `lip_h` | 4 mm | Lid inner lip drop-in depth |
| `screw_d` | 3.2 mm | M3 clearance hole |
| `boss_od` | 7 mm | Screw boss outer diameter |
| `tol` | 0.2 mm | Print fit tolerance |
| `stand_w` | 32 mm | Stand post section width |
| `stand_h` | 130 mm | Stand post height |
| `mask_t` | 3.5 mm | Cat mask plate thickness |
| `eye_d` | 16 mm | HC-SR04 transducer hole Ø |
| `eye_gap` | 26 mm | Eye center-to-center |

### 2.3 Components (browser panel)
Right-click the top-level component → **New Component** — create four:

- `Body`
- `Lid`
- `CatMask`
- `StandPost`

**Always activate the correct component before sketching inside it.**

---

## 3 — Part 1: Main Body

### Step 1 — Outer shell
- Activate `Body`
- **Create Sketch** on the **XY plane** → **Rectangle, Center** → `96 × 84 mm`
- Finish Sketch → **Extrude** `68 mm` (solid)

### Step 2 — Hollow it out
- **Modify → Shell** → select the **top face** → inside thickness `3 mm`
- Result: open-top box with 3 mm walls and floor

### Step 3 — Lid ledge (inner lip for lid to drop into)
- **Create Sketch** on the **inner top rim** → offset the inner rectangle inward `1.5 mm`
- Extrude **downward** `4 mm`, operation **Join**
- This creates a shelf the lid's lip rests against

### Step 4 — Lid screw bosses (4 corners)
For each corner inside the box:
- Sketch on floor → **Circle** `7 mm Ø`, `5 mm` from each inner wall
- Extrude **up** to `(box_h - wall)` = 65 mm, operation **Join**
- Sketch on top of each boss → **Circle** `3.2 mm Ø` (clearance)
- Extrude **Cut** downward `15 mm` (M3 bolt channel)

### Step 5 — Arduino standoff posts (4 posts)
Using the Uno hole coordinates from Section 1, offset so the board sits
`10 mm` from the front-left inner corner:
- Sketch on floor → four **Circles** `7 mm Ø` at the four hole positions
- Extrude **up** `5 mm`, operation **Join**
- Sketch on top of each post → **Circle** `2.9 mm Ø` (M3 self-tap)
- Extrude **Cut** `5 mm` down into the post

### Step 6 — Servo pocket (rear-right interior)
- Sketch on floor → **Rectangle** `33 × 13 mm`,
  positioned `10 mm` from the right inner wall, `12 mm` from rear inner wall
- Extrude **Cut** `23 mm` (pocket depth for servo body)
- Add **two** `2.7 mm Ø` holes through the floor at the servo ear positions (M2.5)

### Step 7 — Servo shaft slot (top panel)
- Sketch on top rim → **Circle** `10 mm Ø` directly above the servo pocket center
- Extrude **Cut** through the wall (3 mm)
- The servo horn protrudes through here; attach a small indicator arm or
  decorative cat ear to the horn so the servo movement is visible

### Step 8 — HC-SR04 front pocket
- Sketch on the **front outer face** → **Rectangle** `45 × 20 mm`,
  centered horizontally, `20 mm` from the bottom
- Extrude **Cut** `3 mm` inward (stops at inner surface)
- The sensor PCB sits flush in this pocket; the cat mask locks it in place

### Step 9 — LED hole
- Sketch on the **front face** → **Circle** `5.2 mm Ø`,
  `15 mm` from the right edge, `50 mm` from the bottom
- Extrude **Cut** through the wall

### Step 10 — Buzzer sound grille (top)
- Sketch on the **top face** → `3 × 3` pattern of **Circles** `3 mm Ø`,
  `6 mm` pitch, centered over the buzzer location
- Use **Sketch → Rectangular Pattern** to space them
- Extrude **Cut** through the wall

### Step 11 — USB access cutout (left wall)
- Sketch on the **left outer face** → **Rectangle** `14 × 12 mm`,
  centered on the Arduino USB port (approx. `18 mm` from the floor,
  `10 mm` from the rear wall)
- Extrude **Cut** through the wall

### Step 12 — Stand post interface (bottom face)
- Sketch on the **bottom outer face** → two **Circles** `3.2 mm Ø`,
  spaced `30 mm` apart, centered front-to-back
- Extrude **Cut** `3 mm` up into the floor
- Around each hole: **Circle** `9 mm Ø` × `3 mm` deep recess for an M3 hex nut
  (so the nut stays captured in the box when screwing the stand from below)

### Step 13 — Mask screw bosses (front wall, inside)
Two bosses on the interior of the front wall, for the cat mask screws:
- Sketch on the floor, near the front wall → two **Circles** `7 mm Ø`,
  `10 mm` from each side inner wall, touching the front inner wall
- Extrude up `20 mm`, operation **Join**
- Sketch on boss tops → **Circle** `2.9 mm Ø`; Extrude **Cut** `12 mm` down

### Step 14 — Fillets
- Select all outer vertical edges → **Modify → Fillet** `r = 3 mm`
- Top outer corners: `r = 2 mm`

---

## 4 — Part 2: Lid

1. Activate `Lid`
2. Sketch on XY plane → **Rectangle** `96 × 84 mm`
3. Extrude `6 mm`
4. **Underside lip**: sketch on the bottom face → inner rectangle offset
   `(1.5 + tol)` mm = `1.7 mm` inward → Extrude **downward** `4 mm`, **Join**
   This lip drops inside the box rim
5. Four **Circles** `3.2 mm Ø` matching the boss positions (Step 4) through the lid
6. Outer top edge fillet: `r = 2 mm`

---

## 5 — Part 3: Cat Mask

### Step 1 — Base plate
- Activate `CatMask`
- Sketch → **Rectangle** `96 × 68 mm`
- Extrude `3.5 mm`

### Step 2 — Cat ears
- Sketch on the **front face** of the plate
- Draw two triangular ear shapes above the top edge:
  - Each ear: `25 mm` wide at base, `28 mm` tall
  - Tip: use a **3-point arc** or **Spline** for a soft rounded point
  - Left ear: base centered `20 mm` from left edge
  - Right ear: base centered `20 mm` from right edge
- Extrude **Join** `3.5 mm` (same depth as plate)

### Step 3 — Eye holes (HC-SR04 transducers)
- Sketch on the front face → two **Circles** `16 mm Ø`
  - Vertical center: `34 mm` from plate bottom
  - Horizontal centers: `±13 mm` from plate horizontal center
- Extrude **Cut** all the way through (`3.5 mm`)

### Step 4 — Sensor pocket (rear)
- Sketch on **rear face** → **Rectangle** `45 × 20 mm`
  centered exactly on the two eye holes
- Extrude **Cut** inward `10 mm`
- The HC-SR04 PCB slides into this pocket; wires exit the top

### Step 5 — Pupil ring (decorative)
- Sketch front face → two **Circles** `22 mm Ø` concentric with the eye holes
- Extrude **Join** `1.5 mm`

### Step 6 — Nose (optional)
- Sketch front face → small inverted triangle, `8 mm` wide × `6 mm` tall,
  centered horizontally, `20 mm` from the bottom
- Extrude **Join** `0.8 mm`

### Step 7 — Attachment holes
- Sketch front face → two **Circles** `3.2 mm Ø`:
  one at (`10 mm`, `10 mm`) from bottom-left, one mirrored bottom-right
- Extrude **Cut** through
- These align with the bosses built in Body Step 13

### Step 8 — Fillets
- Outer plate edges: `r = 2 mm`
- Ear outer edges: `r = 3 mm`
- Ear tips: `r = 4 mm`

---

## 6 — Part 4: Stand Post

1. Activate `StandPost`
2. Sketch XY plane → **Rectangle** `32 × 32 mm` centered at origin
3. Extrude `130 mm`
4. **Modify → Shell** → top face → thickness `3 mm` (hollow tube)
5. **Top face** → two **Circles** `2.9 mm Ø`, `15 mm` apart, centered:
   Extrude **Cut** `10 mm` down (M3 self-tap; screws come up through the box bottom)
6. **Base foot pad**:
   - Sketch on bottom face → **Rectangle** `60 × 60 mm` centered
   - Extrude **downward** `4 mm`, operation **Join**
   - Fillet all foot edges: `r = 5 mm`
7. Optional floor anchor holes: four **Circles** `3.2 mm Ø` through the foot pad,
   `8 mm` from each corner — for rubber feet or wall/desk anchoring
8. Outer vertical edges of post: **Fillet** `r = 4 mm`

---

## 7 — Assembly Check

1. **Assemble → Joint → Rigid**:
   - `StandPost` top face ↔ `Body` bottom face (centered)
   - `CatMask` rear face ↔ `Body` front face (centered)
   - `Lid` inner lip bottom ↔ `Body` top inner rim
2. **Inspect → Interference Detection** → confirm zero interference
3. Verify USB cutout aligns with the Arduino USB port position
4. Verify servo shaft hole aligns with servo body position
5. **Create Exploded View**: Assemble → Explode → `40 mm` offset per part
   along their join axes, for documentation

---

## 8 — Export & Print

Right-click each component in the browser → **Save As Mesh → STL (mm)**

| Part | Print orientation | Supports |
|---|---|---|
| Body | Upside-down (open top on build plate) | None needed |
| Lid | Flat (top face up) | None |
| CatMask | Face-down on plate | None |
| StandPost | Upright | None (hollow) |

**Print settings (PLA):**

| Setting | Value |
|---|---|
| Layer height | 0.2 mm |
| Infill | 20–25 % (gyroid) |
| Walls | 3 perimeters |
| Nozzle | 215 °C |
| Bed | 60 °C |

---

## 9 — Fasteners BOM

| Location | Fastener | Qty |
|---|---|---|
| Lid → Body | M3 × 10 mm socket head | 4 |
| CatMask → Body | M3 × 8 mm socket head | 2 |
| Stand → Body (from below) | M3 × 12 mm socket head | 2 |
| Captured nut (stand interface) | M3 hex nut | 2 |
| Arduino → standoffs | M3 × 6 mm + M3 nut | 4 |
| Servo → pocket | M2.5 × 6 mm | 2 |

> **Tip — Heat-set inserts:** Instead of self-tapping into plastic, press M3 heat-set
> inserts into the boss holes using a soldering iron at ~230 °C. This gives far
> more durable threads for repeated disassembly.

---

## 10 — Fusion 360 AI Prompts

Paste these into the **Fusion 360 AI Assistant** (the chat icon in the toolbar)
or any AI tool connected to your Fusion 360 session.

---

### Prompt A — Main Body geometry

```
I need to model a hollow electronics enclosure in Fusion 360.
Please guide me step by step to create:

Outer box: 96 mm wide × 84 mm deep × 68 mm tall, 3 mm wall and floor thickness, open top.

Inside features:
- A 4 mm deep inner ledge (inner walls offset 1.5 mm) at the top rim for a lid lip.
- Four corner screw bosses: 7 mm outer diameter cylinders in each inner corner,
  5 mm from each wall, extruded full height. Each has a 3.2 mm through-hole down 15 mm.
- Four Arduino Uno standoff posts: 7 mm Ø, 5 mm tall, at coordinates
  (2.5, 5.1), (66.0, 7.6), (66.0, 35.6), (14.0, 52.1) mm from inner bottom-left corner.
  Each has a 2.9 mm self-tap hole 5 mm deep.
- A servo pocket cutout: 33 × 13 mm, 23 mm deep, 10 mm from right inner wall,
  12 mm from rear inner wall.
- A 10 mm diameter hole through the top wall directly above the servo pocket.
- On the front outer face: a 45 × 20 mm rectangular recess 3 mm deep,
  centered horizontally, 20 mm from the bottom (HC-SR04 sensor).
- Two screw boss cylinders on the interior of the front wall: 7 mm Ø, 20 mm tall,
  10 mm from each side wall. Each has a 2.9 mm hole 12 mm deep.
- On the left outer face: a 14 × 12 mm cutout, 18 mm from the floor, 10 mm from rear wall (USB).
- On the top face: a 3×3 grid of 3 mm Ø holes at 6 mm pitch (buzzer grille).
- On the top face: one 5.2 mm Ø hole 15 mm from right edge, 50 mm from bottom (LED).
- On the bottom outer face: two 3.2 mm Ø holes 15 mm from center,
  each with a 9 mm Ø × 3 mm countersink for an M3 hex nut (stand attachment).

All exterior edges: 3 mm fillet. Use User Parameters for all key dimensions.
```

---

### Prompt B — Cat Mask panel

```
In Fusion 360, help me model a cat face front panel:

Base plate: 96 mm wide × 68 mm tall × 3.5 mm thick.

Cat ears: two triangular shapes rising above the top edge of the plate.
Each ear is 25 mm wide at its base and 28 mm tall.
Tips are rounded with a 4 mm radius arc.
Left ear base centered 20 mm from the left edge; right ear mirrored.
Same extrusion depth as the plate (3.5 mm), joined to the plate.

Eye holes: two circles 16 mm diameter, cut all the way through the plate.
Centers at 34 mm from the plate bottom, spaced 26 mm apart (center to center),
horizontally centered on the plate.

Sensor pocket on rear face: a 45 × 20 mm rectangle recessed 10 mm deep,
centered exactly on the two eye holes. (This holds the HC-SR04 PCB.)

Decorative pupil rings: two circles 22 mm outer diameter, concentric with
each eye hole, extruded 1.5 mm proud on the front face.

Optional nose: a small inverted triangle 8 mm wide × 6 mm tall,
centered horizontally, 20 mm from the bottom edge, extruded 0.8 mm.

Attachment holes: two 3.2 mm diameter holes through the plate,
one at each bottom corner, 10 mm from each edge.

Fillets: outer plate edges 2 mm, ear outer edges 3 mm, ear tips 4 mm.
```

---

### Prompt C — Stand Post

```
In Fusion 360, help me model a hollow square stand post:

Outer cross-section: 32 × 32 mm. Height: 130 mm.
Wall thickness: 3 mm (use Shell on the top face after extruding).

Top face: two 2.9 mm diameter holes (M3 self-tap), 10 mm deep,
centered and spaced 30 mm apart — for screwing to the enclosure bottom from below.

Base foot: a 60 × 60 mm flat pad, 4 mm thick, flush with the bottom of the post.
All foot edges filleted r = 5 mm.
Four optional 3.2 mm holes through the foot, 8 mm from each corner.

Outer vertical post edges: 4 mm fillet.
The post is printed upright. Please make it fully parametric.
```

---

### Prompt D — Assembly and exploded view

```
I have four Fusion 360 components: Body, Lid, CatMask, StandPost.
Please guide me to:

1. Apply Rigid joints:
   - StandPost top face → Body bottom face, centered.
   - CatMask rear face → Body front face, centered.
   - Lid inner lip bottom face → Body top inner ledge, centered.

2. Run Inspect → Interference Detection and tell me how to fix any overlaps.

3. Create an exploded view in the Animation workspace:
   - StandPost: offset 60 mm downward
   - Lid: offset 60 mm upward
   - CatMask: offset 60 mm forward (along Y)
   - Body: stays in place

4. Create a section view through the middle of the Body to show internal mounting posts.
```
