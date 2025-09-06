#include <iostream>

using namespace std;

double circleArea(double);

void timesTwo(double&, double&);

int main(){
    /*
    const double PI = 3.14; //Const Variables cannot be changed later, and always make them capitalized
    double radius = 3.0;
    double area = PI * radius * radius;
    */
    
    double radius = 3.0;
    double area1 = circleArea(radius);
    double area2 = circleArea(4.5);

    double x = 6.0;
    double y = 3.0;
    
    timesTwo(x, y);

    cout << area1 << endl;
    cout << area2 << endl;
    cout << x << " " << y << endl;
    
    return 0;
}

double circleArea(double radius){
    const double PI = 3.14;
    double area = PI * radius * radius;
    return area;
}

void timesTwo(double& x, double& y){
    x = x * 2.0;
    y = y * 2.0;
}
