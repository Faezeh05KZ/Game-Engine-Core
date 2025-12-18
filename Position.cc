#include <iostream>
#include <cmath>

#include "Position.hpp"
using namespace std;

Position:: Position (int X, int Y) : x(X), y(Y) {}

bool Position:: operator == ( const Position& other) const
{
    return x == other.x && y == other.y;
}

bool Position:: operator< (const Position& other) const
{
    if (x != other.x)
    {
        return x < other.x;
    }
    
    return y < other.y;
}

int Position::distance(const Position& other) const
{
    return abs (x - other.x) + abs (y - other.y);
}
