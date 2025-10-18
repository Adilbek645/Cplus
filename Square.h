#ifndef SQUARE_H
#define SQUARE_H

#include "Figure.h"
#include "Line.h"

class Square : public Figure {
private:
    Line a;
public:
    Square(Line& a) : a(a){}

    double P() override {
        double per= a*4;
        return per;
    }

    double S() override {
        double S= a*a;
        return S;
    }
};


#endif
