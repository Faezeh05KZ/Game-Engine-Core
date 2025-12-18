#include <iostream>

#include "GameState.hpp"

using namespace std;

void GameState::report(const std::vector < Unit* >& units)
{
    cout << "Game State" << endl ;
    for (auto u : units)
    {
        u -> printStatus() ;
    }
}
