#include <iostream>

using namespace std;

struct Complex {
    double real;
    double imag;
    
    Complex(double real, double imag){
        this->real = real;
        this->imag = imag;
    }
    
    void print(){
        cout << "Real: " << real << " Imag: " << imag << endl;
    }
    
    Complex operator+(Complex c){
        Complex r(0.0, 0.0);
        r.real = this->real + c.real;
        r.imag = this->imag + c.imag;
        return r;
    }
};

int main(){
    Complex c1(4.0, 2.0);
    Complex c2(7.0, 3.5);
    
    
    Complex c3(0.0, 0.0);
    
    c3 = c1 + c2;
    
    c3.print();
    return 0;
}
