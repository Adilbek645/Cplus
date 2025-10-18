#ifndef LINE3D_H
#define LINE3D_H

#include "Dot3D.h"
#include <cmath>

using namespace std;

class Line3D {
private:
    Dot3D first, second;
public:
    Line3D( Dot3D& first, Dot3D& second) : first(first), second(second) {}

    double length() {
        double dx = second.GetX() - first.GetX();
        double dy = second.GetY() - first.GetY();
        double dz = second.getZ() - first.getZ();
        return sqrt(dx * dx + dy * dy + dz * dz);
    }

    Dot3D getFirst()  { return first; }
    Dot3D getSecond() { return second; }

    friend double operator+( Line3D& l1,  Line3D& l2) {
        return l1.length() + l2.length();
    }

    friend double operator*( Line3D& l1, Line3D& l2) {
        return l1.length() * l2.length();
    }
};

#endif
