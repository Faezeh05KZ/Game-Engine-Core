#ifndef TURNMANAGER_HPP
#define TURNMANAGER_HPP

#include <iostream>
#include <vector>
#include "Unit.hpp"

class TurnManager
{
    private:
        
        std::vector < Unit*> turnOrder ;
        static int currentTurn ;

public:

    void addUnit( Unit* unit) ;
    Unit* nextTurn() ;

    static int getCurrentTurn() ;
} ;

#endif
