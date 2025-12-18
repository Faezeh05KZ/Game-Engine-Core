#ifndef GAMESTATE_HPP
#define GAMESTATE_HPP

#include <iostream>
#include <vector>
#include "Unit.hpp"

class GameState
{
    public:

        static void report(const std::vector < Unit* >& units);
};

#endif
