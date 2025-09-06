#ifndef GAME_H
#define GAME_H

#include <string>
#include <iostream>
#include <sstream>
#include <time.h>

using namespace std;
const int MAP_SIZE = 20;

class Player {
public:
    Player(int x, int y);
    int getScore() const;
    int getHunger();
    int getThirst();
    int getHealth();
    void takeDamage(int val);
    void takeTurn();
    string getStats() const;
    bool isAlive() const;
    void increaseThrist(int val);
    void increaseHunger(int val);
    void fullHeal();
    int x, y;

private:
    int health, hunger, thirst, score;
    const int MAX_HEALTH = 3;
    const int MAX_HUNGER = 5;
    const int MAX_THIRST = 3;
};

class Land {
public:
    virtual string getDescription() = 0;
    virtual string visit(Player& player) = 0;
    virtual ~Land() {} //Virtual Destructor
};

class Forest : public Land {
public:
    string getDescription() override;
    string visit(Player& player) override;
};

class Lake : public Land {
public:
    string getDescription() override;
    string visit(Player& player) override;
};

class Desert : public Land {
public:
    string getDescription() override;
    string visit(Player& player) override;
};

class Oasis : public Land {
public:
    string getDescription() override;
    string visit(Player& player) override;
};

class Cloud : public Land {
public:
    string getDescription() override;
    string visit(Player& player) override;
};

#endif
