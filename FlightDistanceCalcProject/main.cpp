//Inlcude the needed libraries
#include <iostream>
#include <cmath>
//Using namespace to make typing code easier
using namespace std;

//The function containing the formula for the haversine to calculate the distance from one destiation to the next
double haversine(double lat1, double long1, double lat2, double long2, double radius){
    double pi = 3.14;
    double calc_part_one = pow(sin(((lat2*pi/180) - (lat1*pi/180))/2.0), 2.0);
    double calc_part_two = cos((lat1*pi/180));
    double calc_part_three = cos((lat2*pi/180));
    double calc_part_four = pow(sin(((long2*pi/180) - (long1*pi/180))/2.0), 2.0);
    double distance = 2.0 * radius * asin(sqrt(calc_part_one + (calc_part_two * calc_part_three * calc_part_four)));
    
    return distance;
}

double getFlightTime(double lat1, double long1, double lat2, double long2){
    const double radius = 3958.8; //Earth Radius
    int jetspeed = 575; //mph (Jet Speed)
    double distance = haversine(lat1, long1, lat2, long2, radius);
    double flightTime = distance/jetspeed;
    return flightTime;
    
}

//Int main to run the code
int main(){
    //Introductory Message
    cout << "Hello, This is a flight calculator that will provide you a flight time based on the destinations that you choose" << endl;
    
    //Making the array size, const variables so that it can't be changed later
    const int DEST_SIZE = 10;
    const int LAT_SIZE = 10;
    const int LONG_SIZE = 10;
    const double radius = 3958.8; //Earth Radius
    //Making the three arrays needed for this exercise
    string locations[DEST_SIZE] = {"Miami Beach, FL, USA", "Fargo, ND, USA", "Idaho City, ID, USA", "Bloomington, MN, USA", "St Paul, MN, USA", "Eden Prairie, MN, USA", "Minneapolis, MN, USA", "Charlotte, NC, USA", "Nashville, TN, USA", "Canton, OH, USA"};
    double latitudes[LAT_SIZE] = {25.793449, 46.877186, 43.828850, 44.840797, 44.949642, 44.852463, 44.986656, 35.227085, 36.174465, 40.798946};
    double longitudes[LONG_SIZE] = {-80.139198, -96.789803, -115.837860, -93.298279, -93.093124, -93.475113, -93.258133, -80.843124, -86.767960, -81.378448};
    
    //Asking which location the User is departing from
    int departure = 1;
    cout << "Please select your departure locatation from the following list." << endl;
    for(int i = 0; i < DEST_SIZE; i++){
        cout << (i+1) << "." << " " << locations[i] << ", ";
    }
    cout << endl;
    cin >> departure;
    while(departure < 1 || departure > 10){
        cout << "Please select a value between 1 - 10" << endl;
        cin >> departure;
    }
    departure = departure - 1;
    
    //Record the data for the selected departure location
    string depart_loc = locations[departure];
    double depart_lat = latitudes[departure];
    double depart_long = longitudes[departure];
    
    cout << depart_loc << " " << depart_lat << " " << depart_long << endl;
    
    //Code to delete one element and shift the remaining elements down one slot (Destinations)
    for (int j = departure; j < DEST_SIZE - 1; j++){
        locations[j] = locations[j + 1];
    }

    for (int k = departure; k < DEST_SIZE - 1; k++){
        longitudes[k] = longitudes[k + 1];
    }

    for (int l = departure; l < DEST_SIZE - 1; l++){
        latitudes[l] = latitudes[l + 1];
    }
    
    //Asking the user based on the new list what their destination location is
    int destination = 1;
    cout << "Please select your arrival locatation from the following list. Select from 0 - 8, even if list shows 1 - 9" << endl;
    for(int m = 0; m < (DEST_SIZE - 1); m++){
        cout << (m+1) << "." << " " << locations[m] << ", ";
    }
    cout << endl;
    cin >> destination;
    while(destination < 1 || destination > 10){
        cout << "Please select a value between 1 - 10" << endl;
        cin >> destination;
    }
    destination = destination - 1;
    
    //Record the data for the destination location
    string dest_loc = locations[destination];
    double dest_lat = latitudes[destination];
    double dest_long = longitudes[destination];
    
    cout << dest_loc << " " << dest_lat << " " << dest_long << endl;
    cout << " " << endl;
    cout << "The distance from the departure location to the desination is " << haversine(depart_lat, depart_long, dest_lat, dest_long, radius) << endl;
    cout << " " << endl;
    cout << "The time needed for the flight to get to the destination is " << getFlightTime(depart_lat, depart_long, dest_lat, dest_long) << endl;
    
}