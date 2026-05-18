/*
 * Snake game program using the SDL library
 *
 * @author J. Alvarez
 */
#include "Map.hpp"
#include <iostream>

namespace SnakeGame {

//cint Map::height=600;
//cint Map::width=800;

//Cell grid[height*width];

void Map::registerObject(const Collideable& obj)
{
    grid[obj.m_y * width + obj.m_x].addType(obj.type);
}

void Map::registerObject(const Collideable& obj, CellType type)
{
    grid[obj.m_y * width + obj.m_x].addType(type);
}

void Map::deregisterObject(const Collideable& obj)
{
    grid[obj.m_y * width + obj.m_x].addType(EMPTY);
}

void Map::reset() {
	for (int i = 0; i < height - 1; i++)
		for (int j = 0; j < width - 1; j++) {
            if (grid[i*width+j].type != WALL)
                grid[i*width+j].addType(EMPTY);
        }
}

bool Map::collidesWith(const Collideable& obj, CellType type) {
	return grid[obj.m_y * width + obj.m_x].type == type;
}

} // namespace SnakeGame