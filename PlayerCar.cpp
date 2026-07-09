#include "PlayerCar.h"
#include <iostream>
using namespace std;

PlayerCar::PlayerCar() : Car()
{
    driverName = "Racer";
    money = 500;
    wins = 0;
}

PlayerCar::PlayerCar(string name, string carMake, string carModel, int carHorsepower, double carHandling)
    : Car(carMake, carModel, carHorsepower, carHandling)
{
    driverName = name;
    money = 500;
    wins = 0;
}

string PlayerCar::getDriverName() const
{
    return driverName;
}

int PlayerCar::getMoney() const
{
    return money;
}

int PlayerCar::getWins() const
{
    return wins;
}

void PlayerCar::addMoney(int amount)
{
    if (amount > 0)
    {
        money += amount;
    }
}

bool PlayerCar::spendMoney(int amount)
{
    if (amount > 0 && money >= amount)
    {
        money -= amount;
        return true;
    }

    return false;
}

void PlayerCar::addWin()
{
    wins++;
}

void PlayerCar::displayPlayer() const
{
    cout << "Driver: " << driverName << endl;
    cout << "Money: $" << money << endl;
    cout << "Wins: " << wins << endl;
    displayStats();
}