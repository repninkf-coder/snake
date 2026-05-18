/*
 * Snake game program using the SDL library
 *
 * @author K. Repnin
 */

#include <string>

#ifndef CELL_HPP
#define CELL_HPP

namespace SnakeGame {

enum CellType { WALL, FOOD, BODY, HEAD, EMPTY };

/**
 * This class represents an object that can collide with others
 * The most basic collision is implemented: objects have same size, so if they
 * are in the same position a collision is assumed
 */
struct Cell {

    static bool isOccupied;
    static CellType type;

    void addType(CellType type);

};

}; // namespace SnakeGame

#endif // Cell_HPP
