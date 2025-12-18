#include <iostream>
#include <vector>

#include "Soldier.hpp"
#include "Archer.hpp"
#include "GameMap.hpp"
#include "TurnManager.hpp"
#include "CombatEngine.hpp"
#include "GameState.hpp"

using namespace std;

int main()
{
    Soldier s1(1 , "Soldier1") ;
    Archer a1(2 , "Archer1") ;

    GameMap map(5 , 5) ;
    map.placeUnit (&s1 , Position (1 , 1)) ;
    map.placeUnit (&a1 , Position (3 , 3)) ;

    TurnManager turnManager ;
    turnManager.addUnit (&s1) ;
    turnManager.addUnit (&a1) ;

    vector < Unit* > units = { &s1 , &a1 } ;
    for (int i = 0 ; i < 3 ; i++)
    {
        Unit* current = turnManager.nextTurn() ;
        if (!current)
        {
            break ;
        }

        cout << "Turn " << TurnManager::getCurrentTurn() <<endl  ;
        if (current == &s1)
        {
            CombatEngine::fight(s1, a1) ;
        }

        else
        {
            CombatEngine::fight(a1, s1) ;
        }

        GameState::report(units) ;
    }

    return 0 ;
}
