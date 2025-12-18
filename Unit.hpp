#ifndef UNIT_HPP
#define UNIT_HPP

#include <string>
#include "Position.hpp"

class Unit
{
    protected:

        int id ; 
        int hp ;
        int attackPower ;
        int defensePower ;
        std::string name ;
        Position position ;

    public:

        Unit(int id, const std::string& name, int hp, int atk, int def) ;
        virtual ~Unit() {} ;


        virtual void move(const Position& newPos) ;
        virtual void attack(Unit& target) ;

        Position getPosition() const  ;
        bool isAlive() const  ;
        int getHP() const  ;
        int getAttack() const  ;
        int getDefense() const  ;

        virtual void printStatus() const  ;

        bool operator<(const Unit& other) const  ;
} ;

#endif
