#ifndef LINE_H
#define LINE_H

#include "dot.h"
#include <cmath>

class Line {
private:
    Dot first, second;
public:
    Line( Dot& first, Dot& second) : first(first), second(second) {}

    double length() {
        double dx = second.GetX() - first.GetX();
        double dy = second.GetY() - first.GetY();
        return std::sqrt(dx * dx + dy * dy);
    }

    Dot getFirst() {
        return first;
    }

    Dot getSecond() {
        return second;
    }

    friend double operator+( Line& l1,  Line& l2) {
        return l1.length() + l2.length();
    }

    friend double operator*( Line& l1, Line& l2) {
        return l1.length() * l2.length();
    }
};

#endif
