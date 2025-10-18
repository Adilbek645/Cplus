
#ifndef DOT3D_H
#define DOT3D_H

class Dot3D {
private:
    double x;
    double y;
    double z;
public:
    Dot3D(int X, int Y, int Z) {
        x = X;
        y = Y;
        z = Z;
    }

    double GetX () {
        return x;
    }

    double GetY() {
        return y;
    }

    double getZ() {
        return z;
    }

};
#endif //DOT3D_H
