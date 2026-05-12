# 3D Modeling Tool

> **NOTE**: This repo contain window executable file which is safe to run

A 3D modeling application supporting primitive objects, lighting, Bezier curves, surfaces, and a particle system. Built with OpenGL.

You can download pre-compiled executable, all libraries, and related files from [bin](bin/). Just download bin folder and run [modeling_tool.exe](bin/modeling_tool.exe).

---

## Objects

Click the object buttons on the right panel, or right-click → **Objects** to insert any of the following:

| # | Object |
|---|--------|
| 1 | Cuboid |
| 2 | Sphere |
| 3 | Cone |
| 4 | Torus |
| 5 | Cylinder |
| 6 | Plane |
| 7 | Teapot |

All objects are created at the origin with zero rotation and uniform scale of 1. When an object is selected, its properties appear in the **Object Properties** panel on the right.

---

## Modes

### Transform Modes

| Key | Mode |
|-----|------|
| `Q` | Idle (no tool) |
| `W` | Reposition |
| `E` | Rotate |
| `R` | Scale |

Use the three input boxes at the bottom to set precise X, Y, or Z values for position, rotation, or scale.

### Display Modes

| Key | Toggle |
|-----|--------|
| `F1` | On-screen help |
| `F2` | Smooth ↔ Flat shading |
| `F3` | Solid + Wireframe overlay |
| `F4` | Wireframe only |
| `F5` | Minecraft (block) mode |

---

## Camera Controls

### Dolly (Zoom)

| Key | Action |
|-----|--------|
| `[` | Zoom in |
| `]` | Zoom out |

### Truck (Pan)

| Key | Action |
|-----|--------|
| `→` | Move right (+X) |
| `←` | Move left (−X) |
| `.` | Move up (+Y) |
| `,` | Move down (−Y) |
| `↑` | Move forward (+Z) |
| `↓` | Move backward (−Z) |

### Orbit

Hold **Middle Mouse Button** and drag to orbit the camera around the scene.

---

## Object Selection

| Key | Action |
|-----|--------|
| `P` | Select previous object |
| `N` | Select next object |

Selected object properties are displayed in the top-right corner of the viewport and update automatically.

---

## Edit Operations

| Key | Action |
|-----|--------|
| `Z` | Delete the most recently created object (repeatable) |
| `Y` | Restore the last deleted object |
| `M` | Open material properties for the selected object |

---

## Lights

Right-click → **Lights** to add one of 7 available light types.

- **LIGHT0** is enabled by default.
- Adding a new light (LIGHT1–LIGHT7) turns LIGHT0 off.
- An input window appears on insertion to configure light attributes.
- Select an active light the same way to toggle it off.

---

## Special Objects

Right-click to access:

- **Bezier Curve** — Insert a Bezier curve into the scene.
- **Bezier Surface** — Insert a Bezier surface.
- **Particle System** — A water simulation using camera-facing planes.

---

## Gizmo

The Gizmo appears automatically at the selected object's position.

- **Red** = X-axis, **Green** = Y-axis, **Blue** = Z-axis
- The highlighted (yellow) axis is the active axis for the current transform.
- Press `D` to cycle the active axis: X → Y → Z (X is selected by default).
- Gizmo mode follows the active transform key (`W`, `E`, `R`).

---

## Material Properties

With an object selected, press `M` to open the material properties window and adjust how the object's surface looks (color, shininess, etc.).

---

## File Operations

Right-click → **File**:

| Option | Description |
|--------|-------------|
| **New** | Reset the scene to its initial state. All unsaved progress is lost. |
| **Open** | Load a previously saved scene from a `.3d` file. |
| **Save** | Save the current scene to a `.3d` file. |
| **Exit** | Close the application. All unsaved progress is lost. |

---

## Codebase Overview

| File | Purpose |
|------|---------|
| `main.cpp` | Entry point; handles rendering, input, window, and update loop |
| `dat_stuct.h` | Data structures for objects, camera, and lights |
| `create_object.h` | Object/camera/light initialization with default values |
| `object_draw.h` | Functions for rendering objects in the viewport |
| `default_objects.h` | Default scene elements: base grid and gizmo types |
| `light.h` | Light enable/disable logic |
| `text_info.h` | Top-right HUD text rendering |

### Key Functions in `main.cpp`

- `nameObject()` — Returns an object's display name from its type ID
- `ResizeWin()` — Recalculates the frustum on window resize
- `initRendering()` — Enables core OpenGL rendering modes
- `Renderer()` — Main draw function called each frame
- `update()` — Triggers screen refresh at fixed intervals
- `KeyFunction()` — Handles standard keyboard input
- `specialKeyFunction()` — Handles function keys (F1–F5, arrow keys)
- `mouseFunction()` — Handles mouse button events
- `mouseMotion()` — Handles mouse movement (orbit, gizmo interaction)
- `main()` — Program entry point

### Object Data Structure (`dat_stuct.h`)