#pragma once
#include "Shape.h"
using namespace sf;
// Halwa shit no identatioins needed
// I Shape
class IShape : public Tetriminos {
public:
    IShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Cyan;
        clearShape();

        shape[1][0] = Color::Cyan;
        shape[1][1] = Color::Cyan;
        shape[1][2] = Color::Cyan;
        shape[1][3] = Color::Cyan;
    }
};

// O Shape (square)
class OShape : public Tetriminos {
public:
    OShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Yellow;
        clearShape();

        shape[1][1] = Color::Yellow;
        shape[1][2] = Color::Yellow;
        shape[2][1] = Color::Yellow;
        shape[2][2] = Color::Yellow;
    }
};

// T Shape
class TShape : public Tetriminos {
public:
    TShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Magenta;
        clearShape();

        shape[1][1] = Color::Magenta;
        shape[0][1] = Color::Magenta;
        shape[1][0] = Color::Magenta;
        shape[1][2] = Color::Magenta;
    }
};

// L Shape
class LShape : public Tetriminos {
public:
    LShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::White;
        clearShape();

        shape[0][1] = Color::White;
        shape[1][1] = Color::White;
        shape[2][1] = Color::White;
        shape[2][2] = Color::White;
    }
};

// J Shape
class JShape : public Tetriminos {
public:
    JShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Blue;
        clearShape();

        shape[0][1] = Color::Blue;
        shape[1][1] = Color::Blue;
        shape[2][1] = Color::Blue;
        shape[2][0] = Color::Blue;
    }
};

// S Shape
class SShape : public Tetriminos {
public:
    SShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Green;
        clearShape();

        shape[1][1] = Color::Green;
        shape[1][2] = Color::Green;
        shape[2][0] = Color::Green;
        shape[2][1] = Color::Green;
    }
};

// Z Shape
class ZShape : public Tetriminos {
public:
    ZShape(Grid* gameGrid) : Tetriminos(gameGrid) {
        reset();
        color = Color::Red;
        clearShape();

        shape[1][0] = Color::Red;
        shape[1][1] = Color::Red;
        shape[2][1] = Color::Red;
        shape[2][2] = Color::Red;
    }
};
