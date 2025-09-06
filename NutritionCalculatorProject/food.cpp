//Libraries Needed
#include "food.h"

//Default Constructor
Food::Food(){
    name = "Unassigned";
    calories = 0;
    fat = 0;
    sugars = 0;
    protein = 0;
    sodium = 0;
}

//Constructor
Food::Food(string name, int calories, int fat, int sugars, int protein, int sodium){
    this->name = name;
    this->calories = calories;
    this->fat = fat;
    this->sugars = sugars;
    this->protein = protein;
    this->sodium = sodium;
}

//Mutators and Accsesors for Food Class
void Food::setName(string n){
    name = n;
}
    
string Food::getName(){
    return name;
}
    
void Food::setCalories(int c){
    calories = c;
}
    
int Food::getCalories(){
    return calories;
}
    
void Food::setFat(int f){
    fat = f;
}
    
int Food::getFat(){
    return fat;
}
    
void Food::setSugar(int s){
    sugars = s;
}
    
int Food::getSugars(){
    return sugars;
}
    
void Food::setProtein(int p){
    protein = p;
}
    
int Food::getProtein(){
    return protein;
}
    
void Food::setSodium(int sd){
    sodium = sd;
}
    
int Food::getSodium(){
    return sodium;
}

//Operator for adding things
Food Food::operator+(Food d){
    Food f("Unassigned", 0, 0, 0, 0, 0);
    f.calories = this->calories + d.calories;
    f.fat = this->fat + d.fat;
    f.sugars = this->sugars + d.sugars;
    f.protein = this->protein + d.protein;
    f.sodium = this->sodium + d.sodium;
    return f;
}