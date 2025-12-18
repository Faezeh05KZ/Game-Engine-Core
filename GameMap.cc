#include <iostream>

#include "GameMap.hpp"

using namespace std;

GameMap::GameMap(int width, int height)
{
    grid.resize(height , vector < Unit* > (width, nullptr)) ;
}

bool GameMap:: isFree(const Position& pos) const
{
    return grid [pos.y][pos.x] == nullptr;
}

bool GameMap::placeUnit(Unit* unit, const Position& pos)
{
    if (!isFree(pos))
    {
        return false ;
    }

    grid [pos.y][pos.x] = unit ;
    unit-> move(pos) ;

    return true ;
}

void GameMap::print() const
{
    for (const auto& row : grid)
    {
        for (auto cell : row)
        {
            if (cell)
            {
                cout << " U ";
            }

            else
            {
                cout << " . ";
            }
        }

        cout << endl ;
    }
}
