#include <iostream>
using namespace std;

void foo(int a){
    int b = 3;
    a = a + b;
}

int main(){
    int x = 5;
    int y = 8;
    
    int *p = &x;
    
    cout << *p << endl;
    cout << p << endl;
    cout << &x << endl;
    cout << &y << endl;
    
    *p = 10;
    
    cout << x << endl;
    
    foo(x);
}
