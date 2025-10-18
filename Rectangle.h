#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "figure.h"
#include "Line.h"

class Rectangle : public Figure {
private:
    Line a, b;
public:
    Rectangle(Line& a, Line& b) : a(a), b(b){}

    double P() override {
        double p = (a+b)*2;
        return p;
    }

    double S() override {
        double S = a*b;
        return S;
    }

};


#endif
