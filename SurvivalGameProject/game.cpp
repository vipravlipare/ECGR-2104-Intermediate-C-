#include "game.h"
#include <iostream>
#include <sstream>
#include <time.h>

Player::Player(int x, int y){
    health = MAX_HEALTH;
    hunger = MAX_HUNGER;
    thirst = MAX_THIRST;
        
    this->x = x;
    this->y = y;
    this->score = 0;
}

int Player::getScore() const {
    return score;
}

int Player::getHunger() {
    return hunger;
}

int Player::getThirst() {
    return thirst;
}
    
int Player::getHealth() {
    return health;
}

void Player::takeDamage(int val){
    this->health -= val;
    if(this->health < 0) this->health = 0;
}

void Player::takeTurn(){
    this->thirst--;
    this->hunger--;
        
    if(this->thirst <= 0){
        this->health--;
        this->thirst = 0;
    }
        
    if(this->hunger <= 0){
        this->health--;
        this->hunger = 0;
    }
        
    this->score++;
}

string Player::getStats() const {
    stringstream ss;
    ss << "============\n"
       << "Health: " << health << "\n"
       << "Hunger: " << hunger << "\n"
       << "Thirst: " << thirst << "\n"
       << "============\n";
    return ss.str();
}

bool Player::isAlive() const {
    return this->health > 0;
}

void Player::increaseThrist(int val){
    this->thirst = this->thirst + val;
    if(this->thirst > MAX_THIRST) this->thirst = MAX_THIRST;
}

void Player::increaseHunger(int val){
    this->hunger += val;
    if(this->hunger > MAX_HUNGER) this->hunger = MAX_HUNGER;
}

void Player::fullHeal(){
    this->hunger = MAX_HUNGER;
    this->thirst = MAX_THIRST;
    this->health = MAX_HEALTH;
}

//--------------------------------------------------------------------//
/*
string Land::getDescription() = 0;

string Land::visit(Player& player) = 0;

//---------//
*/
string Forest::getDescription(){
    return "a densely wooded forest.";
}

string Forest::visit(Player& player){
    int randomNum = rand() % 100;
        
    if(randomNum > 74){
        player.takeDamage(1);
        return "You are attacked by a bear while foraging for berries.";
    } else {
        player.increaseHunger(1);
        return "You forage for berries in the woods and eat a few.";
    }
}

//---------//

string Lake::getDescription(){
    return "a clear sparkling lake.";
}

string Lake::visit(Player& player){
    player.increaseThrist(2);
    return "You visit the lake and drink its clean water";
}

//---------//

string Desert::getDescription(){
    return "a bright sandy desert.";
}

string Desert::visit(Player& player){
    player.takeDamage(1);
    return "You visit the desert and get attacked by a bandit";
}

//----------//

string Oasis::getDescription(){
    return "a beautiful parted river near the beach";
}

string Oasis::visit(Player& player){
    if(player.getThirst() == 3 || player.getThirst() == 2){
            
        player.increaseHunger(2);
        return "A lovely lady fed you some fruit";
    }
    if(player.getThirst() <= 1){
        if(player.getHealth() < 2){
            return "You have fell ill";
        }
        else{
            player.takeDamage(1);
            return "You saw a mirage and a lady stabbed you";
        }
    }
        
    player.increaseThrist(1);
    return "You wander through the oasis and drink some water.";
}

//-----------//

string Cloud::getDescription(){
        return "a chicken carries you to a fluffy cloud";
}

string Cloud::visit(Player& player){
    int randomNum = rand() % 100;
    int randomEat = rand() % 100;
    
    if(player.getHunger() >= 4){
        player.takeDamage(1);
        return "You were to heavy so the chicken dropped you";
    }
    
    else if(player.getHunger() <= 2){
        if(randomEat > 50){
            player.increaseHunger(1);
            return "You ate the chicken who was carrying you";
            if(randomNum > 50){
                player.takeDamage(1);
                return "You ate the chicken so many other chickens attacked you";
            }
            else{
                player.increaseThrist(1);
                return "The chicken grew scared of you and dropped you into some water";
            }
        }
    }
    
    player.fullHeal();
    return "The chickens treated you to a very nice meal up in the sky";
}

//----------//