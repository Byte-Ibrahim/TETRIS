# TETRIS
A high-performance, object-oriented Tetris clone built with C++ and the SFML library. This project emphasizes clean architectural patterns, specifically leveraging class inheritance and polymorphism to manage game entities.


🏗️ OOP & Software Architecture
The project is built on a modular foundation, separating game state from rendering logic:

Inheritance & Polymorphism: A base Tetriminos class defines core behaviors (movement, rotation, collision). Specific shapes like IShape, OShape, and TShape inherit from this base, specializing their initial configurations and colors.

Encapsulation: The Grid class encapsulates the game board, managing a 2D vector of sf::Color to track occupied cells and line-clearing logic internally.

Abstraction: Collision detection and "wall-kick" logic are abstracted within the Tetriminos class, allowing for seamless rotation even when near board boundaries.

Composition: The Grid class utilizes SFML Texture and Sprite components to handle its own rendering independently of the game's physics.

🎮 Technical Features
Smart Rotation: Implemented a rotationchecker to handle "wall-kicks," automatically adjusting a piece's position if a rotation would otherwise cause a collision.

Dynamic Grid: The board is represented by a dynamic 2D vector, allowing for efficient row clearing and "gravity" (moving upper rows down).

SFML UI: Real-time rendering using textures and sprites, with a custom grid-drawing system that provides visual feedback for boundaries.
