#include <iostream>
#include "Archer.hpp"

using namespace std;

Archer:: Archer(int id, const string& name)

    : Unit(id, name, 80, 35, 5) {}

void Archer:: attack(Unit& target)
{
    Unit::attack(target) ;
}
