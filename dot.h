#ifndef DOT_H
#define DOT_H

class Dot {
private:
    double x;
    double y;
public:
    Dot(int X, int Y) {
        x = X;
        y = Y;
    }

    double GetX () {
        return x;
    }

    double GetY() {
        return y;
    }

};

#endif
