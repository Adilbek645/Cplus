#include <iostream>
#include "dot.h"
#include "Line.h"
#include "figure.h"
#include "Rectangle.h"
#include "Line3D.h"
#include "figure3D.h"
#include "sphere.h"
#include "Dot3D.h"

using namespace std;
int main(){

    Dot3D p1 (5,8,10);
    Dot3D p2 (6,9,11);

    Line3D aaa (p1, p2);

    Sphere sp (aaa);

    cout<<sp.P()<<endl;
    cout<<sp.S()<<endl;



    // Dot p1(7,9);
    // Dot p2(9, 11);
    //
    // Dot p3(12,3);
    // Dot p4(4, 1);
    //
    // Line side1 (p1, p2);
    // Line side2(p3, p4);
    //
    // Rectangle rec(side1, side2);
    //
    // cout<<rec.P()<<endl;
    // cout<<rec.S()<<endl;


    // Dot p1(7, 9);
    // Dot p2 (9, 9);
    //
    // Line test(p1, p2);
    //
    // cout<<test.lenght()<<endl;

    return 0;
};


