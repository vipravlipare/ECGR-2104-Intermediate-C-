#include <iostream> //Normal C++ Operations
#include <stdlib.h> //Random Elements
#include <time.h> // Time Elements

using namespace std;

int main(){
    srand(time(0)); //Seeding Random to make a random number each time
    
    char userResponce = 'Y';
    bool loopCondition = true;
    
    while(loopCondition){
    
        int r = rand()%3; //Returns either 0, 1, or 2
        
        if(r == 0){
            cout << "Yes" << endl;
        } else if(r == 1){
            cout << "No" << endl;
        } else if(r == 2){
            cout << "Maybe" << endl;
        }
        
        cout << "Do you want to ask another question? (Y/N)" << endl;
        cin >> userResponce;
        
        loopCondition = userResponce == 'Y' || userResponce == 'y';
    }
    /*
    int r = rand(); // Random Number
    int i = 0; //Integer
    float f = 12.7; //Float
    double d = 13.4; //Double
    char c = 'A'; //Character
    string s = "Hello"; // String
    
    cout << i << endl; //Print Integer
    cout << f << endl; // Print FLoat
    cout << d << endl; // Print Double
    cout << (int)c << endl; //Print ASCII of Character
    cout << s << endl; //Print String
    cout << r << endl; //Print Random Number
    */
    
    
    return 0;
}