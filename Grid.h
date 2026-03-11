
#pragma once

#include <SFML/Graphics.hpp>
#include <vector>

using namespace std;
using namespace sf;

class Grid {
private:
    vector<vector<Color>> cells;        // 2D vector for shapes to be dynamic and also i amde it of colours
    int cellsizex, cellsizey;         // Basically for the grid size
    int offsetx, offsety;
    Texture& blocktexture;          // Block colours etc

public:
    Grid(int width, int height, int cellsizex, int cellsizey, int offsetx, int offsety, Texture& texture)
        : cellsizex(cellsizex), cellsizey(cellsizey), offsetx(offsetx), offsety(offsety), blocktexture(texture) {
        cells = vector<vector<Color>>(height, vector<Color>(width, Color::Transparent));
    }

    void draw(RenderWindow& window) {           // Drawing window
        for (int row = 0; row < cells.size(); ++row) {
            for (int col = 0; col < cells[0].size(); ++col) {            //cells[0].size gives you the length of the particular row aka columns
                if (cells[row][col].a != 0) {           // This means if transparent block is not found we develop our tetrmino there like int error my error is initialized with transparent colour
                    Sprite block;
                    block.setTexture(blocktexture);
                    block.setColor(cells[row][col]);
                    block.setTextureRect(IntRect(0, 0, cellsizex, cellsizey));
                    block.setPosition(offsetx + col * cellsizex, offsety + row * cellsizey);
                    window.draw(block);
                }
                // optionally draw grid lines or outlines
                else {                                       // Draw the other parts of grid
                    RectangleShape cell(Vector2f(cellsizex - 1, cellsizey - 1));
                    cell.setPosition(offsetx + col * cellsizex, offsety + row * cellsizey);
                    cell.setFillColor(Color::Transparent);
                    cell.setOutlineThickness(1);
                    cell.setOutlineColor(Color(255, 255, 255, 30)); // soft outline for marking boundary
                    window.draw(cell);
                }
            }
        }
    }
    // In game cells when we want cells to be chcekd this is called
    vector<vector<Color>>& getcells() { 
        return cells; 
    }
    //Getter function
    Color getCell(int row, int col) const {
        return cells[row][col];
    }
    //Setter function
    void setCell(int row, int col, Color color) {
        cells[row][col] = color;
    }
    //If the whole row is complete with colour and no transparent block is left you call this function and it simply delet it and initializes it with transparent colour and move to upward
    void clearrow(int row) {
        for (int col = 0; col < cells[0].size(); ++col) {
            cells[row][col] = Color::Transparent;
        }
    }
    // After removal upper row is send down
    void moverowdown(int fromrow, int torow) {
        cells[torow] = cells[fromrow];
    }
    // Gtter of width
    int getwidth() const { 
        return cells[0].size();
    }
    // Gtter of length or height
    int getheight() const { 
        return cells.size();
    }
};


//class grid {
//	int rows;
//	int columns;
//	int cellsize;
//	vector<color> colors;
//	vector<color> getcolors();
//public:
//	int grid[20][10];
//	void initialize() {
//		for (int i = 0; i < rows; i++) {
//			for (int j = 0; j < columns; j++) {
//				grid[i][j] = 0;
//			}
//		}
//	}
//	void print() {
//		for (int i = 0; i < rows; i++) {
//			for (int j = 0; j < columns; j++) {
//				cout << grid[i][j] << " ";
//			}
//			cout << endl;
//		}
//	}
//	vector<color>getcolors() {
//		color darkgrey = { 26,31,40,255 };
//		color green = { 47,230,23,255 };
//		color red = { 232,18,18,255 };
//		color orange = { 226,116,17,255 };
//		color yellow = { 237,234,4,255 };
//		color purple = { 166,0,247,255 };
//		color cyan = { 21,204,209,255 };
//		color blue = { 13,64,216,255 };
//		return { darkgrey ,green,red,orange,yellow,purple,cyan,blue };
//	}
//	void draw() {
//
//		for (int i = 0; i < rows; i++) {
//			for (int j = 0; j < columns; j++) {
//				int cvalue = grid[i][j];
//				rectangleshape createrectangle(i*cellsize,j*cellsize,cellsize,cellsize,colors[cvalue]);
//			}
//		}
//	}
//};





























