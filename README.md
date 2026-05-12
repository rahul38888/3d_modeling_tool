# Modeling-Tool

This is 3D Modelling tool with basic Models Like Cube, Sphere, Cone, Torus, Teapot and Plane

Codes with pre-compiled executable, all libraries and related files can be access through following link

https://drive.google.com/folderview?id=0B3rW_i_M0kWzb0FqVG9DQlhFc0E&usp=sharing

## Controls and UI

### Draw an object

Click the button of object you wish to create, in right side. You can also right click, then select Objects option. There are 7 types of object:
1. Cuboid
2. Sphere
3. Cone
4. Torus
5. Cylinder
6. Plane
7. Teapot

If an object is selected, user can find the Object Properties Dropdown on Right side of screen. This will help change the variables related to the selected object.

By default all objects are created at origin, with zero rotation and scaled 1 in all direction.

### Lights

Right click then select Lights option -> There are 7 types of lights. 

On inserting a lights, an input window will appear which can be used to change attributes related to the light. 

Light can be switched off by selecting the light in same way. 

### Bezier Curve

Right click then select Bezier Curve. 

### Bezier Surface

Right click then select Bezier Surface. 

### Particle System

Right click then select Particle System option (a simple simulation of water using planes facing the camera). 

### RE-POSITION / ROTATE / SCALE MODES
```
'q' -> Idle Mode. 
'w' -> Re-Position Mode. 
'e' -> Rotation Mode. 
'r' -> Scaling Mode. 
```

#### AXIS SELECTION
Use three Input boxes in bottom to change Position, rotation and Scale's corresponding X, Y or Z values. 

### CAMERA TRANSFORM
#### DOLLY Camera
```
[ -> ZoomIn. 
] -> ZoomOut. 
```

#### TRUCK CAMEAR
```
RIGHT ARROW KEY -> Positive X-axis. 
LEFT ARROW KEY -> Negative X-axis. 
. -> Positive Y-axis. 
, -> Negative Y-axis. 
UP ARROW KEY -> Positive Z-axis. 
LEFT ARROW KEY -> Negative Z-axis. 
```


#### ORBIT CAMERA
```
Hold MIDDLE MOUSE KEY and move the mouse. 
```

### OBJECT SELECTION
```
p -> Select previous object. 
n -> Select next object. 
```

### UNDO / REDO AND DELETE SELECTED OBJECT
```
z -> Delete the last available formed object. 
y -> Recreate the latest object deleted by 'd'. 
```

### MATERIALS PROPERTIES
```
m -> If you have and object selected and want to change its material properties press. 
```

Now a new window will appear which will contain various inputs. You can change how object should look like by changing them.

### NEW/OPEN/SAVE/EXIT

These options can be access by Right Click > File

1. New -> Set the Modeling Tool to set to its initial state. All the progress will be lost.
2. Open -> The Modeling tool can open specific kind of files to re-create the saved sceene. ".3d" extention files.
3. Save -> The Modeling tool allows user to save the created seene and access it in the future in ".3d" extention files.
4. Exit -> Make Modeling Tool terminate the present session. All the progress will be lost.

### HELP and OBJECT DISPLAY MODES

```
ONSCREEN HELP : F1
SMOOTH vs EDGY MODE : F2 -> Smooth to Edgy to Smooth
SOLID AND WIREFRAME : F3 Key -> Solid and Wireframe to Smooth to Solid and Wireframe
WIREFRAME : F4 Key -> Wireframe to Normal to Wireframe
MINECRAFT MODE : F5 Key -> Minecraft(Blocks) to Normal to Minecraft
```
	
## Properties of Gizmo and uses
1. Red -> X-axis, Green -> Y-axis and Blue -> Z-axis.
2. A Gizmo tool (Tool to reposition, rotate and scale in any axis) is observed to be automatically at the position of the presently drawn object.
3. the Gizmo's functionality can be changed as following key, following Gizmo type.
    1. q -> No tool selected.
    2. w -> Re-positioning tool.
    4. e -> Rotation tool.
    5. r -> Scaling tool.
4. Now while switching to positioning, rotation and scaling Gizmo one might observe one of the 
axis being yellow color. This means that the axis is being selected to modify the object in that axis.

Axis can be switched by pressing 'd' in following sequence:
1. X-axis to Y-axis to Z-axis
2. X-axis is selected by default.

## Lighting
The software provide 8 lights:
1. LIGHT0 is on by default.
2. LIGHT1, LIGHT2, .... are off but can be On by selecting from right click menu. This makes LIGHT0 to switch Off.

## Selecting an object
1. Selected object's properties are shown in Top-Right corner of the screen, which automatically updated.
2. Selection can be changed in the sequence of the object formation as follow:
    1. p -> Select previous object.
    2. n -> Select next object.

## Undo/Redo and deleting selected object
1. z -> Delete the last formed object and then its previous on further press.
2. y -> Recreate the object just deleted by 'd'.


## FILES EXPLANATION
1. main.cpp -> It contain main functions, initializers and variables.
    - nameObject() -> Return object's name by its type variable
    - ResizeWin() -> Resize window with proper frustum transformed
    - initRendering() -> enable basic modes
    - Renderer() -> Main Rendering Function
    - update() -> Updates Screen on in fixed intervals
    - KeyFunction() -> Capture KeyBoard events and make changes as defined by developer
    - specialKeyFunction() -> Capture Special Keys (like Function keys) of KeyBoard and make changes as defined by developer
    - mouseFunction() -> Capture MouseKey events to initialize various events
    - mouseMotion() -> Captures Mouse Position change
    - main() -> Program initiator

2. dat_stuct.h -> This header file contain the data structures for objects, camera and lights
    - object -> Defined to save all possible variables for a 3d-Object
    
    ```
    serial_no - A unique id, different for each object
    type - States the type of object (1->cube, 2->sphere, 3->cone, 4->torus, 5->teapot, 6->plane)
    color[] - Color of object
    position[] - Position coordinates
    rotation[] - Rotated angles
    scale[] - Scale measures
    next - Next object pointer
    pre - Previous object pointer
    ```

    - camera -> Defined to save all possible variables for a camera
        center[] - Focus Point

    ```
    radius - Distance of camera from center
    sideAngle - Angle projection made by camera-vector with positive Z-axis in X-Z plane(Anti-Clockwise as seen from Positive Y-axis)
    upAngle - Angle made by camera vector with Positive Y-axis
    up[] - Up Vector of camera
    ```

c. light -> Defined to save all possible variables for a Lights

3. create_object.h -> This header file create/initialize the objects like 3d-models, camera and lights
The all variables are given default values

4. object_draw.h -> This header file contain functions which help in realizing objects in the view port, i.e draw them

5. default_objects.h -> This header file's function create default objects like Base-Grid and different types of Gizmos

6. light.h -> This file help in enabling lights

7.text_info.h -> This file has function with help in creating text in the Top-Right side of the screen
