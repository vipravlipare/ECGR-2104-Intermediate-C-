#include <iostream>
#include "utils.h"

using namespace std;

int main(){
    double radius = 3.0;
    double area1 = circleArea(radius);
    double area2 = circleArea(4.5);
    cout << area1 << endl;
    cout << PI << endl;

    double x = 6.0;
    double y = 3.0;
    
    timesTwo(x, y);

    cout << area1 << endl;
    cout << area2 << endl;
    cout << x << " " << y << endl;
    
    int c = 1;
    int b = 20;
    timesTwo(c, b);
    cout << c << " " << b << endl;
    
    return 0;
}

