#include "Car.h"
#include <iostream>
using namespace std;

// Default car constructor
Car::Car()
{
    make = "Unknown";
    model = "Unknown";
    horsepower = 100;
    handling = 5.0;
}

// Creates a car with custom stats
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

// Increases horsepower after an upgrade
void Car::upgradeHorsepower(int amount)
{
    if (amount > 0)
    {
        horsepower += amount;
    }
}

// Increases handling after an upgrade
void Car::upgradeHandling(double amount)
{
    if (amount > 0)
    {
        handling += amount;
    }
}

// Calculates the car rating used during races
double Car::getSpeedRating() const
{
    return horsepower / 10.0 + handling * 10.0;
}

// Displays all important car stats
void Car::displayStats() const
{
    cout << "Car: " << make << " " << model << endl;
    cout << "Horsepower: " << horsepower << endl;
    cout << "Handling: " << handling << endl;
    cout << "Speed Rating: " << getSpeedRating() << endl;
}