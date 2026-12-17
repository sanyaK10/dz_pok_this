#pragma once
#include <iostream>
#include <cstring>
using namespace std;
class Spaceship
{
private:
    const int id;
    const char* const model;
    double fuel;
    static int totalShips;
    static int nextId;
public:
    Spaceship(const char* modelName, double initialFuel);
    ~Spaceship();
    void refuel(double amount);
    void printStatus() const;
    int getId() const;
    const char* getModel() const;
    double getFuel() const;
    static int getTotalShips();
    static void printFleetSummary();
};