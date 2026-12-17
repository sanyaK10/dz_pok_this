#include "Spaceship.h"
#include <cstring> 
int Spaceship::totalShips = 0;
int Spaceship::nextId = 1000;
Spaceship::Spaceship(const char* modelName, double initialFuel)
    : id(nextId++), model(new char[strlen(modelName) + 1]), fuel(initialFuel < 0 ? 0 : initialFuel)
{
    strcpy_s(const_cast<char*>(model), strlen(modelName) + 1, modelName);
    totalShips++;
}

Spaceship::~Spaceship()
{
    delete[] model;
    totalShips--;
    cout << "Spaceship " << id << " decommissioned\n";
}

void Spaceship::refuel(double amount)
{
    if (amount > 0)
        fuel += amount;
}

void Spaceship::printStatus() const
{
    cout << "ID: " << id << "\n";
    cout << "Model: " << model << "\n";
    cout << "Fuel: " << fuel << " tons\n";
}

int Spaceship::getId() const
{
    return id;
}

const char* Spaceship::getModel() const
{
    return model;
}

double Spaceship::getFuel() const
{
    return fuel;
}

int Spaceship::getTotalShips()
{
    return totalShips;
}

void Spaceship::printFleetSummary()
{
    cout << "\nTotal ships: " << totalShips << "\n";
    cout << "Next ID: " << nextId << "\n";
}