#ifndef POSITION_HPP
#define POSITION_HPP

class Position
{

    private:

        

    public:

        int x;
        int y;

        Position(int X = 0, int Y = 0);

        bool operator == (const Position& other) const ;
        bool operator< (const Position& other) const ;

        int distance(const Position& other) const ;
} ;

#endif
