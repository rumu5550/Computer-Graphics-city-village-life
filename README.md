# Computer Graphics: City vs Village Life (C++)

A 2D visual simulation developed using **C++** and **OpenGL (GLUT)**. This project demonstrates the contrast between rural and urban environments through precise object rendering and state-based scene management in a graphical environment.

## 🖼️ Project Overview
This simulation explores the visual transition between two distinct settings:
- **Village Life:** A serene rural landscape featuring traditional huts, greenery, and natural elements.
- **City Life:** A modern urban depiction including skyscrapers, infrastructure, and organized city layouts.

## 🛠️ Tech Stack
- **Language:** C++
- **Library:** GLUT (OpenGL Utility Toolkit)
- **Concepts Used:** OpenGL Primitives, Buffer Management, Coordinate Transformation, and Event-Driven Programming.

## ✨ Technical Features
- **OpenGL Pipeline:** Utilized the OpenGL rendering pipeline to draw complex shapes using `GL_TRIANGLES`, `GL_QUADS`, and `GL_POLYGON`.
- **Coordinate Transformation:** Implemented precise positioning and scaling to maintain visual consistency across different scene states.
- **Color Buffer Management:** Effective use of `glClear` and `glFlush` to ensure smooth rendering and state transitions between the City and Village scenes.
- **Layered Composition:** Managed depth and layering (Z-order) by strategically ordering the function calls for background and foreground assets.
- **Efficient Scene Switching:** Implemented a logical framework to toggle between environments, demonstrating clean control flow within the `display` callback.

## 🚀 How to Run
1. **Prerequisites:** A C++ compiler and the GLUT/OpenGL library installed on your system.
2. **Setup:**
   - On **Windows**: Ensure `freeglut` or `glut32.dll` is in your project directory or system path.
   - On **Linux**: Install via `sudo apt-get install freeglut3-dev`.
3. **Compilation:** Use the following flags to link the libraries:
   - `g++ main.cpp -lGL -lGLU -lglut -o simulation`
4. **Execution:** Run the generated executable to view the simulation.


---
**Developed by Sayeda Rumaiya Islam**
