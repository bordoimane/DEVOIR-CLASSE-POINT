#include <iostream>
#include "Point.h"
using namespace std;

int main() {
    Point p1(0,0);
    Point p2(0,1);

    cout << "Point 1 : ";
    p1.afficher();
    cout << "\n";
    cout << "Point 2 : ";
    p2.afficher();
    cout << "\n";
    float d = p1.distance(p2);
    cout << "Distance entre les deux points =  " << d ;
    cout << "\n";

    return 0;
}
