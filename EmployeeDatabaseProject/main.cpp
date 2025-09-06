//Inlude Libaries
#include <iostream>
#include <vector>

//Using Namespace to make coding easier
using namespace std;

//Make a Employee Class
class Employee {
    //Add the private variables (Member Variables)
    private:
    string name;
    string job;
    double wage;
    
    //Add Public variables (Setters/Getters, Accsesors/Mutators)
    public:
    
    Employee(){
        name = "Unassigned";
        job = "None";
        wage = 7.25;
    }
    
    //Name Accsessors/Mutators
    void setName(string n){
        name = n;
    }
    
    string getName() const{
        return name;
    }
    //Job Accsessors/Mutators
    void setJob(string j){
        job = j;
    }
    
    string getJob() const{
        return job;
    }
    //Wage Accsessors/Mutators
    void setWage(double w){
        if(w < 7.25){
            wage = 7.25;
        }
        else if(w < 0.0){
            wage = 7.25;
        }
        else{
            wage = w;
        }
    }
    
    double getWage() const{
        return wage;
    }
    
};

//The main fucntion to run code
int main(){
    
    //Vector to store employees, and hours
    vector<Employee> e;
    vector<double> h;
    //Declaration of 5 employees that can be changed by the user
    Employee e1;
    Employee e2;
    Employee e3;
    Employee e4;
    Employee e5;
    
    //The employees being added to the vector
    e.push_back(e1);
    e.push_back(e2);
    e.push_back(e3);
    e.push_back(e4);
    e.push_back(e5);
    
    //Code to tell user to create employees
    cout << "Please enter the name, job, and wage of five employees in your company." << endl;
    
    //Code to create employee
    for(int i = 0; i < e.size(); i++){
        string name;
        string job;
        double wage;
        
        cout << "Enter the name of your employee " << endl;
        cin >> name;
        e.at(i).setName(name);
        cout << "Enter the job of your employee " << endl;
        cin >> job;
        e.at(i).setJob(job);
        cout << "Enter the hourly wage of your employee (must be over the minimum wage of $7.25)" << endl;
        cin >> wage;
        e.at(i).setWage(wage);
    }
    
    //Variables
    int number;
    double total_wages;
    char continuity = 'y';
    cout << endl;
    
    //Loop to ask user if they wanted to conintue using the program or not
    while(continuity == 'y' || continuity == 'Y'){
        
        //Asking the program questions to the user
        cout << "These are the list of functions that this program provides, please select what you want to do! Picking under 1 or over 3 will end the program" << endl;
        cout << "   1. Print list of Employees" << endl;
        cout << "   2. Calculate Total Wages" << endl;
        cout << "   3. Exit Application" << endl;
        cin >> number;
        
        //Printing all employees in employee vector
        if(number == 1){
            for(int i = 0; i < 5; i++){
                cout << "Name: " << e.at(i).getName() << ", Job Title: " << e.at(i).getJob() << ", Wage: " << e.at(i).getWage() << endl;
            }
            cout << endl;
            cout << "Do you want to use another function, please enter y or Y if you want to continue using the application" << endl;
            cin >> continuity;
        }
        
        //This program looks at how much the employees work and calcualte how much the user has to spend on wages per week
        else if(number == 2){
            int hours;
            for(int i = 0; i < e.size(); i++){
                cout << "How many hours did " << e.at(i).getName() << " work for the week!" << " He is a " << e.at(i).getJob() << "!" << endl;
                cin >> hours;
                h.push_back(hours);
                total_wages += ((double)h.at(i) * (double)e.at(i).getWage());
            }
            cout << "You will have to pay a total of $" << total_wages << " for all five workers for this week's full of work!" << endl;
            cout << endl;
            cout << "Do you want to use another function, please enter y or Y if you want to continue using the application" << endl;
            cin >> continuity;
        }
        
        //This is the exit part of the program
        else if(number == 3){
            continuity = 'r';
            exit;
        }
        
        //This is when any other value is input (not 1, 2, or 3)
        else{
            continuity = 'r';
            exit;
        }
    }
}