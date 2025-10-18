#ifndef SPHERE_H
#define SPHERE_H

#include "figure3D.h"
#include "cmath"

class Sphere : public figure3D {
private:
    Line3D r;
public:
    Sphere(Line3D& r) : r(r){}

    double P() override {
        double C=2*M_PI*r.length();
        return C;
    }

    double S() override {
        double S=4*M_PI*(r.length()*r.length());
        return S;
    }
};

#endif //SPHERE_H
