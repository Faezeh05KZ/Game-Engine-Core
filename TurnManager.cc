#include <iostream>
#include "TurnManager.hpp"

using namespace std;

int TurnManager::currentTurn = 0 ;

void TurnManager:: addUnit (Unit* unit)
{
    turnOrder.push_back(unit) ;
}

Unit* TurnManager:: nextTurn()
{
    if (turnOrder.empty())
    {
        return nullptr ;
    }

    Unit* unit = turnOrder[currentTurn % turnOrder.size()] ;
    currentTurn++ ;
    return unit ;
}

int TurnManager:: getCurrentTurn()
{
    return currentTurn ;
}

