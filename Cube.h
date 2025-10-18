#ifndef CUBE_H
#define CUBE_H
#include "figure3D.h"

class Cube : public figure3D {
private:
    Line3D a;
public:
    Cube(Line3D& a) : a(a){}

    double P() override {
        double per= a*12;
        return per;
    }

    double S() override {
        double S= 6*a*a;
        return S;
    }
};



#endif //CUBE_H
