/*
 * Snake game program using the SDL library
 *
 * @author K. Repnin
 */
#include "Cell.hpp"
#include <string>

namespace SnakeGame {

void Cell::addType(CellType type){
    switch (type) {
        case FOOD:
            Cell::type = FOOD;
            Cell::isOccupied = true;
            break;
        case WALL:
            Cell::type = WALL;
            Cell::isOccupied = true;
            break;
        case BODY:
            Cell::type = BODY;
            Cell::isOccupied = true;
            break;
        case HEAD:
            Cell::type = HEAD;
            Cell::isOccupied = true;
            break;
        case EMPTY:
            Cell::type = EMPTY;
            Cell::isOccupied = false;
            break;
        default:
            Cell::type = EMPTY;
            Cell::isOccupied = false;
            break;
    }
}


} // namespace SnakeGame