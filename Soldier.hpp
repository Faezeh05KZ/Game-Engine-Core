#ifndef SOLDIER_HPP
#define SOLDIER_HPP

#include <iostream>

#include "Unit.hpp"

class Soldier : public Unit
{
    public:
        Soldier(int id, const std::string& name);

        void attack(Unit& target) override ;
};

#endif
