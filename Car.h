#ifndef CAR_H
#define CAR_H

#include <string>
using namespace std;

class Car
{
private:
    string make;
    string model;
    int horsepower;
    double handling;

public:
    Car();
    Car(string carMake, string carModel, int carHorsepower, double carHandling);

    string getMake() const;
    string getModel() const;
    int getHorsepower() const;
    double getHandling() const;

    void upgradeHorsepower(int amount);
    void upgradeHandling(double amount);

    double getSpeedRating() const;
    void displayStats() const;
};

#endif