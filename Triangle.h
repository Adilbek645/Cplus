#ifndef TRIANGLE_H
#define TRIANGLE_H
#include "figure.h"
#include "Line.h"
#include "cmath"
class Triangle : public Figure {
private:
    Line a,b,c;
public:
    Triangle(Line& a, Line& b, Line& c) : a(a), b(b), c(c){}

    double P() override {
        double p = a+b+с;
        return p;
    }

    double S() override {
        double geron = (a+b+c)/2;

        double S = sqrt(geron*(geron-a)*(geron-b)*(geron-c));
        return S;
    }
};


#endif //TRIANGLE_H
