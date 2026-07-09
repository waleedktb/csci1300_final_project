#ifndef PLAYERCAR_H
#define PLAYERCAR_H

#include "Car.h"
#include <string>
using namespace std;

class PlayerCar : public Car
{
private:
    string driverName;
    int money;
    int wins;

public:
    PlayerCar();
    PlayerCar(string name, string carMake, string carModel, int carHorsepower, double carHandling);

    string getDriverName() const;
    int getMoney() const;
    int getWins() const;

    void addMoney(int amount);
    bool spendMoney(int amount);
    void addWin();

    void displayPlayer() const;
};

#endif