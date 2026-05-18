/*
 * Snake game program using the SDL library
 *
 * @author K. Repnin
 */

#include "Drawable.hpp"
#include "Cell.hpp"
#include "Collideable.hpp"

#ifndef MAP_HPP
#define MAP_HPP

namespace SnakeGame {

/**
 * This class represents an object that can collide with others
 * The most basic collision is implemented: objects have same size, so if they
 * are in the same position a collision is assumed
 */
struct Map {

	static cint height=600;
	static cint width=800;

    Cell grid[height*width];

    void registerObject(const Collideable& obj);

    void registerObject(const Collideable& obj, CellType type);

    void deregisterObject(const Collideable& obj);
    
    void reset();

    bool collidesWith(const Collideable& obj, CellType type);

};

}; // namespace SnakeGame

#endif // Map_HPP
