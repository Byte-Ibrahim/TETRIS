#pragma once
#include<iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include"Grid.h"
using namespace std;
using namespace sf;

class Tetriminos {    // Parent class
protected:
    vector<vector<Color>> shape;           // 2D colour shape vector
    Color color;
    int x, y;
    int state;
    int cellSize;
    Grid* grid;

public:
    Tetriminos(Grid* gameGrid): grid(gameGrid) {
        shape = vector<vector<Color>>(4, vector<Color>(4, Color::Transparent));
        x = 3;
        y = 0;
        state = 0;
        color = Color::White;
        cellSize = 0; // Default, will be set later by Game
    }
    bool collision(const vector<vector<Color>>& ts, int x, int y) {
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                if (ts[i][j] != Color::Transparent) {
                    int newX = x + j;
                    int newY = y + i;

                    // Check boundaries
                    if (newX < 0 || newX >= 10 || newY >= 20) {
                        return false;
                    }

                    // Check collisions
                    if (newY >= 0 && grid->getCell(newY, newX) != Color::Transparent) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
    bool rotate() {
        if (!grid)
            return false; 

        // Temp shape
        // Simple 90 degree rotation code (FSD campus PF Final code )
        vector<vector<Color>> shape2(4, vector<Color>(4, Color::Transparent));
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                shape2[i][j] = shape[3 - j][i];
            }
        }

        // VaLidity
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                if (shape2[i][j] != Color::Transparent) {
                    int newX = x + j;
                    int newY = y + i;

                    // Check boundaries
                    if (newX < 0 || newX >= 10 || newY >= 20) {
                        // Try wall-kick adjustments  // IT was added for the side wall logic 
                        if (rotationchecker(shape2)) {
                            shape = shape2;
                            state = (state + 1) % 4;
                            return true;
                        }
                        return false; // Rotation not possible
                    }

                    // Check collisions
                    if (newY >= 0 && grid->getCell(newY, newX) != Color::Transparent) {
                        // Try wall-kick adjustments
                        if (rotationchecker(shape2)) {
                            shape = shape2;
                            state = (state + 1) % 4;
                            return true;
                        }
                        return false; // Rotation not possible
                    }
                }
            }
        }

        // If all checks pass, apply the rotation
        shape = shape2;
        state = (state + 1) % 4;
        return true;
    }
    bool rotationchecker(const vector<vector<Color>>& rotatedShape) {
        // Try shifting left by 1
        if (collision(rotatedShape, x - 1, y)) {
            x -= 1;
            return true;
        }
        // Try shifting right by 1
        if (collision(rotatedShape, x + 1, y)) {
            x += 1;
            return true;
        }
        // Try shifting up by 1 (if near bottom)
        if (collision(rotatedShape, x, y - 1)) {
            y -= 1;
            return true;
        }
        return false;
    }
    void setGrid(Grid* gameGrid) { // Add setter method
        grid = gameGrid;
    }
    //Getters
    int getX() const {
        return x;
    }
    int getY() const {
        return y;
    }
    Color getColor() const {
        return color;
    }
    // Initialize shape with transparent colour
    void clearShape() {
        for (int i = 0; i < 4; ++i)
            for (int j = 0; j < 4; ++j)
                shape[i][j] = Color::Transparent;
    }
    // Delete the coordinates
    virtual void reset() {
        x = 3;
        y = 0;
        state = 0;
    }
    // Getter
    const vector<vector<Color>>& getShape() const {
        return shape;
    }
    // MOve left with collison detections
    void moveLeft() {
        if (!grid) return;
        if (collision(shape, x - 1, y)) {
            x -= 1;
        }
    }
    // Move right with collision detection
    void moveRight() {
        if (!grid) return;
        if (collision(shape, x + 1, y)) {
            x += 1;
        }
    }
    virtual void moveDown() {
        if (!grid) return;
        if (collision(shape, x , y+1)) {
            y += 1;
        }
    }
    // SEtter celll
    void setCellSize(int size) {
        cellSize = size;
    }
    // Setter of the colour
    void setColor(Color c) {
        color = c;
    }
};
