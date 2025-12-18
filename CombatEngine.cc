#include <iostream>
#include "CombatEngine.hpp"

using namespace std;

void CombatEngine::fight(Unit& attacker, Unit& defender)
{
    attacker.attack(defender) ;
}
