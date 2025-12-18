#ifndef ARCHER_HPP
#define ARCHER_HPP

#include "Unit.hpp"

class Archer : public Unit
{
    public:

        Archer(int id, const std::string& name) ;

        void attack(Unit& target) override ;
};

#endif
