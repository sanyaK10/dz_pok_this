#include <iostream>
#include "Spaceship.h"
#include <cstring> 
using namespace std;

int main()
{
    Spaceship::printFleetSummary();
    Spaceship ship1("Falcon", 200);
    Spaceship ship2("Explorer", 300);
    const Spaceship flagship("Dreadnought-X", 450.0);
    cout << "\nFlagship:\n";
    flagship.printStatus();

    cout << "\nFleet:\n";
    Spaceship::printFleetSummary();
    {
        Spaceship scout("Scout", 100);
        cout << "\nInside block:\n";
        cout << "Total ships: " << Spaceship::getTotalShips() << "\n";
    }
    cout << "\nAfter block:\n";
    cout << "Total ships: " << Spaceship::getTotalShips() << "\n";
}