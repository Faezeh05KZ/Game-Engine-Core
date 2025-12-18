#ifndef GAMEMAP_HPP
#define GAMEMAP_HPP

#include <iostream>
#include <vector>

#include "Unit.hpp"

class GameMap
{
    private:

        std::vector <std::vector <Unit*>> grid ;

    public:

        GameMap(int width, int height) ;

        bool placeUnit (Unit* unit, const Position& pos) ;
        bool isFree (const Position& pos) const ;

        void print() const ;
} ;

#endif
