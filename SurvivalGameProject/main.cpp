#include <iostream>
#include <sstream>
#include <time.h>
#include <stdlib.h>
#include "game.h"

using namespace std;

Land* map[MAP_SIZE][MAP_SIZE];

int randomInt(int min, int max) {
    return min + rand() % (max - min + 1);
}

void populateMap(){
    for(int i = 0; i < MAP_SIZE; i++){
        for(int j = 0; j < MAP_SIZE; j++){
            // TODO: Modify this code to add your new land types
            int randomNum = rand() % 5;
            switch(randomNum){
                case 0: // Forest
                    map[i][j] = new Forest;
                    break;
                case 1: // Lake
                    map[i][j] = new Lake;
                    break;
                case 2:
                    map[i][j] = new Desert;
                    break;
                case 3:
                    map[i][j] = new Oasis;
                    break;
                case 4:
                    map[i][j] = new Cloud;
                    break;
                default:
                    cout << "Invalid land type selected" << endl;
                    break;
            }
        }
    }
}

// Function to handle wrap around for map boundaries
int wrap_around(int coordinate, int size) {
    return (coordinate + size) % size;
}

int main(){
    srand(time(0));
    
    populateMap();
    
    int startX = randomInt(0, MAP_SIZE - 1); // Random X coordinate
    int startY = randomInt(0, MAP_SIZE - 1); // Random Y coordinate
    
    Player player(startX, startY);
    
    cout << "You wake up and find yourself lost in the middle of a strange wilderness." << endl;
    
    // TODO: Handle boundary conditions (e.g., if index out of bounds north, you index the south-most location)
    
    while(player.isAlive()){
        cout << "To the north you see " << map[player.x][wrap_around(player.y - 1, MAP_SIZE)]->getDescription() << endl;
        cout << "To the east you see " << map[wrap_around(player.x + 1, MAP_SIZE)][player.y]->getDescription() << endl;
        cout << "To the south you see " << map[player.x][wrap_around(player.y + 1, MAP_SIZE)]->getDescription() << endl;
        cout << "To the west you see " << map[wrap_around(player.x - 1, MAP_SIZE)][player.y]->getDescription() << endl;
        
        cout << "Which way will you go? Enter N, E, S, or W:" << endl;
        char userInput;
        cin >> userInput;
        
        switch(userInput){
            case 'N':
            case 'n':
                // Check if player is at the northernmost part of the map
                player.y = wrap_around(player.y - 1, MAP_SIZE);
                cout << "You are now at location (" << player.x << ", " << player.y << ")" << endl; // Print player's location
                break;
            case 'E':
            case 'e':
                player.x = wrap_around(player.x + 1, MAP_SIZE);
                cout << "You are now at location (" << player.x << ", " << player.y << ")" << endl; // Print player's location
                break;
            case 'S':
            case 's':
                player.y = wrap_around(player.y + 1, MAP_SIZE);
                cout << "You are now at location (" << player.x << ", " << player.y << ")" << endl; // Print player's location
                break;
            case 'W':
            case 'w':
                player.x = wrap_around(player.x - 1, MAP_SIZE);
                cout << "You are now at location (" << player.x << ", " << player.y << ")" << endl; // Print player's location
                break;
            default:
                cout << "Invalid direction. Please enter N, E, S, or W." << endl;
                break;
        }
        
        cout << map[player.x][player.y]->visit(player) << endl;
        
        cout << "============" << endl;
        cout << "Health: " << player.getHealth() << endl;
        cout << "Hunger: " << player.getHunger() << endl;
        cout << "Thirst: " << player.getThirst() << endl;
        cout << "============" << endl;
        
        player.takeTurn();
    }
    
    cout << "You died." << endl;
    cout << "Final Score: " << player.getScore() << endl;
    
    return 0;
}