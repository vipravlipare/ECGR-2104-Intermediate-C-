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

//Calculates the number of trailing zeros in n!
int numOfZeros(int n) {
    int zeros = 0;
    int i = 5;
    
    while(n / i > 0){
        zeros += n / i;
        i *= 5;
    }
    return zeros;
}

//Computes the sum of digits of n!
int sumOfDigits(int n) {
    long long fact = factorial(n);
    int sum = 0;
    while (fact > 0) {
        sum += fact % 10;
        fact /= 10;
    }
    return sum;
}

//Main Function that runs the program
int main() {
    int n;
    cout << "Enter a non-negative integer: ";
    if (!(cin >> n) || n < 0) {
        cout << "Entered a non-negative integer" << endl;
        return 0;
    }
    
    int x = sumOfDigits(n);
    int y = numOfZeros(n);
    
    cout << x << y << endl;
    return 0;
}