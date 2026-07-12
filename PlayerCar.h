#ifndef PLAYERCAR_H
#define PLAYERCAR_H

#include "Car.h"
#include "Item.h"
#include <string>
#include <vector>
using namespace std;

class PlayerCar : public Car
{
private:
    string driverName;
    int money;
    int wins;
    int day;
    int durability;
    string currentLocation;
    vector<Item> inventory;

public:
    PlayerCar();

    PlayerCar(string name, string carMake, string carModel,
              int carHorsepower, double carHandling);

    string getDriverName() const;
    int getMoney() const;
    int getWins() const;
    int getDay() const;
    int getDurability() const;
    string getCurrentLocation() const;
    int getInventorySize() const;
    int getTrophyCount() const;

    void addMoney(int amount);
    bool spendMoney(int amount);
    void addWin();
    void nextDay();

    void decreaseDurability(int amount);
    void repairCar(int amount);
    void setCurrentLocation(string location);

    void addItem(Item item);
    void displayInventory() const;
    bool sellItem(int itemNumber);
    bool hasItem(string itemName) const;

    void displayPlayer() const;
};

#endif