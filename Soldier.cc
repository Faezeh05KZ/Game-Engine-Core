#include <iostream>

#include "Soldier.hpp"

using namespace std;

Soldier::Soldier(int id , const string& name)
    : Unit(id , name , 120 , 25 , 10) {}

void Soldier::attack(Unit& target)
{
    int damage = (attackPower * 2) - target.getDefense() ;
    
    if (damage < 0)
        {
            damage = 0 ;
        }

    target.attack(*this) ;
    target.attack(*this) ;
}
