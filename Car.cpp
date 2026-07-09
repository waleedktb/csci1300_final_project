#include "Car.h"
#include <iostream>
using namespace std;

Car::Car()
{
    make = "Unknown";
    model = "Unknown";
    horsepower = 100;
    handling = 5.0;
}

Car::Car(string carMake, string carModel, int carHorsepower, double carHandling)
{
    make = carMake;
    model = carModel;
    horsepower = carHorsepower;
    handling = carHandling;
}

string Car::getMake() const
{
    return make;
}

string Car::getModel() const
{
    return model;
}

int Car::getHorsepower() const
{
    return horsepower;
}

double Car::getHandling() const
{
    return handling;
}

void Car::upgradeHorsepower(int amount)
{
    if (amount > 0)
    {
        horsepower += amount;
    }
}

void Car::upgradeHandling(double amount)
{
    if (amount > 0)
    {
        handling += amount;
    }
}

double Car::getSpeedRating() const
{
    return horsepower / 10.0 + handling * 10.0;
}

void Car::displayStats() const
{
    cout << "Car: " << make << " " << model << endl;
    cout << "Horsepower: " << horsepower << endl;
    cout << "Handling: " << handling << endl;
    cout << "Speed Rating: " << getSpeedRating() << endl;
}