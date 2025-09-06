//Include Libraries that are needed
#include <iostream>
#include <vector>
#include "food.h"

//Namespace
using namespace std;

//Main Function
int main(){
    //Creating Food Selection vector
    vector<Food> f;
    vector<Food> r;
    int choice;
    char ToF;
    f.push_back(Food("Apple", 95, 0, 19, 0, 2));
    f.push_back(Food("French Fries", 140, 6, 1, 2, 290));
    f.push_back(Food("Burger", 260, 19, 0, 21, 70));
    f.push_back(Food("Instant Ramen", 300, 12, 0, 6, 1030));
    f.push_back(Food("Protein Bar", 250, 17, 8, 12, 125));
    f.push_back(Food("Omelette", 77, 6, 1, 15, 196));
    f.push_back(Food("Tomato Soup", 161, 6, 15, 6, 744));
    f.push_back(Food("Butter Chicken", 270, 6, 2, 21, 250));
    f.push_back(Food("Milk", 150, 8, 12, 8, 125));
    f.push_back(Food("Pasta", 300, 2, 2, 17, 0));
    
    //Ask for User Input for selecting if the food item, and if they want to continue
    cout << "Do you want to keep adding items to the nutrition calculator, type 't' for yes, and any other input for no." << endl; 
    cin >> ToF;
    while(ToF == 't' || ToF == 'T'){
        for(int i = 0; i<f.size(); i++){
            cout << (i+1) << ". " << f.at(i).getName() << " ";
        }
        cout << endl;
        cout << "Please choose one of the 10 items that you have eaten, choose from the numbers (1 - 10)." << endl;
        cin >> choice;
        choice -= 1;
        while(choice > 10 || choice < 0){
            cout << "Please choose a number between 1 - 10" << endl;
            cin >> choice;
            choice -= 1;
        }
        r.push_back(f.at(choice));
        cout << "Do you want to keep adding items to the nutrition calculator, type 't' for yes, and any other input for no." << endl; 
        cin >> ToF;
    }
    
    //Calculate the total nutrition for all of the entries
    Food total;
    for(int j = 0; j < r.size(); j++){
        total = total + r.at(j);
    }
    
    //Print all of the total consumptions for all of the nutrition facts
    if(total.getCalories() > 2000){
        cout << "You have exceeded the the recomended intake of 2000 calories! " << endl;
        cout << "You have consumed " << total.getCalories() << " calories!" << endl;
    }else{
        cout << "You have consumed " << total.getCalories() << " calories!" << endl;
    }
    
    if(total.getFat() < 70){
        cout << "You have not eatan less than the recomended intake of 70 grams of fat! " << endl;
        cout << "You have consumed " << total.getFat() << " grams of fat!" << endl;
    }else{
        cout << "You have consumed " << total.getFat() << " grams of fat!" << endl;
    }
    
    if(total.getSugars() < 30){
        cout << "You have not eatan less than the recomended intake of 30 grams of sugar! " << endl;
        cout << "You have consumed " << total.getSugars() << " grams of sugar!" << endl;
    }else{
        cout << "You have consumed " << total.getSugars() << " grams of sugar!" << endl;
    }
    
    if(total.getProtein() > 50){
        cout << "You have exceeded the the recomended intake of 50 grams of protein! " << endl;
        cout << "You have consumed " << total.getProtein() << " protein!" << endl;
    }else{
        cout << "You have consumed " << total.getProtein() << " protein!" << endl;
    }
    
    if(total.getSodium() > 2500){
        cout << "You have exceeded the the recomended intake of 2500 miligrams of sodium! " << endl;
        cout << "You have consumed " << total.getSodium() << " miligrams of sodium!" << endl;
    }else{
        cout << "You have consumed " << total.getSodium() << " miligrams of sodium!" << endl;
    }
    
}