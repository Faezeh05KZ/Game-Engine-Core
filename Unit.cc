#include "Unit.hpp"
#include <iostream>

using namespace std;


Unit::Unit(int i, const string& n, int h, int atk, int def)
    : id(i), name(n), hp(h), attackPower(atk), defensePower(def), position(0,0) {}

void Unit::move(const Position& newPos)
{
    position = newPos;
}

void Unit::attack(Unit& target)
{
    int damage = attackPower - target.defensePower;
    if (damage < 0)
    {
        damage = 0;
    }

    target.hp -= damage;
    if (target.hp < 0)
    {
        target.hp = 0;
    }
}

bool Unit::isAlive() const
{
    return hp > 0;
}

int Unit::getHP() const
{
    return hp;
}

int Unit::getAttack() const
{
    return attackPower;
}

int Unit::getDefense() const
{
    return defensePower;
}

Position Unit::getPosition() const
{
    return position;
}

void Unit::printStatus() const
{
    cout << name << " HP: " << hp << " Pos(" << position.x << "," << position.y << ")\n";
}

bool Unit::operator<(const Unit& other) const
{
    return hp < other.hp;
}
