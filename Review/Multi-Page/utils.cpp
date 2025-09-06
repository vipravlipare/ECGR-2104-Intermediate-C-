#include "utils.h"

using namespace std;
double circleArea(double radius){
    const double PI = 3.14;
    double area = PI * radius * radius;
    return area;
}

void timesTwo(double& x, double& y){
    x = x * 2.0;
    y = y * 2.0;
}

void timesTwo(int& x, int& y){
    x = x * 2.0;
    y = y * 2.0;
}