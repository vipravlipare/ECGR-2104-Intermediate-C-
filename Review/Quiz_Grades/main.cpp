#include <iostream>

using namespace std;

double mean(const double a[], const unsigned int SIZE){
    double sum = 0;
    for(int i = 0; i < SIZE; i++){
        sum = sum + a[i];
    }
    
    return sum/(double)SIZE;
}


int main(){
     //double quiz[] = {80.0, 90.0, 100.0};
     
     //double quiz1[3] = {80.0, 90.0, 100.0};
     
     /*
     double quiz2[3];
     
     quiz2[0] = 80.0;
     
     cout << quiz2[0] << endl;
     */
     
     const unsigned int SIZE = 3;
     double quiz3[SIZE];
     int i = 0;
     for(int i = 0; i < SIZE; i++){
         double userInput;
         cin >> userInput;
         quiz3[i] = userInput;
     }
     
     
     cout << mean(quiz3, SIZE) << endl;
     cout << quiz3[0] << endl;
     
     return 0;
}