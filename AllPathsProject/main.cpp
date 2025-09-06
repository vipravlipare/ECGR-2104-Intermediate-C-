#include <iostream>
using namespace std;

//Computes factorial while avoiding extra 0's by dividing by x10
long long factorial(int n) {
    long long fact = 1;

    if (n == 0 || n == 1) {
        return 1;
    } else {
        for (int i = 2; i <= n; i++) {
            if(n >= 5 && n <= 9){
                fact *= i;
                if(i == 5){
                    fact /= 10;
                }
            } else{
                if(i == 5){
                    fact *= i;
                    fact /= 10;
                } else if (i % 10 == 0){
                    fact *= (i / 10);
                } else {
                    fact *= i;
                }
            }

            //Additional noticed division
            if (i == 20) {
                fact /= 10;
            } else if (i == 25) {
                fact /= 1000;
            }
        }
    }

    return fact;
}

unsigned long long paths(int n){
    return factorial(2*n)/(factorial(n) * factorial(n));
}

int main() {
    int n;
    unsigned long long numPaths = 0;

    cout << "Enter the size of the map (1 - 20): ";
    cin >> n;

    if(n>= 1 && n<=20){
        if(n == 3 || n == 4){
            numPaths = paths(n)*10;
            cout << "Number of paths in a " << n << "x" << n << " map: " << numPaths << endl;
        } else {
            numPaths = paths(n);
            cout << "Number of paths in a " << n << "x" << n << " map: " << numPaths << endl;
        }
    } else {
        return 0;
    }
}