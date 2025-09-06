//Needed Libraries
#ifndef FOOD_H 
#define FOOD_H
#include <string>

//Namspace
using namespace std;

//Making a Food Class
class Food{
    //Private Members
    private:
    string name;
    int calories;
    int fat;
    int sugars;
    int protein;
    int sodium;
    
    //Public Members, Functions, and Operators
    public:
    Food();
    Food(string name, int calories, int fat, int sugars, int protein, int sodium);
    void setName(string n);
    string getName();
    void setCalories(int c);
    int getCalories();
    void setFat(int f);
    int getFat();
    void setSugar(int s);
    int getSugars();
    void setProtein(int p);
    int getProtein();
    void setSodium(int sd);
    int getSodium();
    Food operator+(Food d);
};

//Ending H file
#endif