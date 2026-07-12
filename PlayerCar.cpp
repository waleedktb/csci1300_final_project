#include "PlayerCar.h"
#include <iostream>
using namespace std;

// Default player constructor
PlayerCar::PlayerCar() : Car()
{
    driverName = "Racer";
    money = 500;
    wins = 0;
    day = 1;
    durability = 100;
    currentLocation = "Garage";
}

// Creates the player with a selected car
PlayerCar::PlayerCar(string name, string carMake, string carModel,
                     int carHorsepower, double carHandling)
    : Car(carMake, carModel, carHorsepower, carHandling)
{
    driverName = name;
    money = 500;
    wins = 0;
    day = 1;
    durability = 100;
    currentLocation = "Garage";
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

int PlayerCar::getDay() const
{
    return day;
}

int PlayerCar::getDurability() const
{
    return durability;
}

string PlayerCar::getCurrentLocation() const
{
    return currentLocation;
}

int PlayerCar::getInventorySize() const
{
    return inventory.size();
}

// Counts only trophy items for championship progress
int PlayerCar::getTrophyCount() const
{
    int trophyCount = 0;

    for (int i = 0; i < inventory.size(); i++)
    {
        if (inventory[i].getType() == "Trophy")
        {
            trophyCount++;
        }
    }

    return trophyCount;
}

// Adds money after winning races or selling items
void PlayerCar::addMoney(int amount)
{
    if (amount > 0)
    {
        money += amount;
    }
}

// Spends money only if the player has enough
bool PlayerCar::spendMoney(int amount)
{
    if (amount > 0 && money >= amount)
    {
        money -= amount;
        return true;
    }

    return false;
}

// Adds one win to the player's record
void PlayerCar::addWin()
{
    wins++;
}

// Moves the game forward by one night
void PlayerCar::nextDay()
{
    day++;
}

// Decreases car durability after a race
void PlayerCar::decreaseDurability(int amount)
{
    durability -= amount;

    if (durability < 0)
    {
        durability = 0;
    }
}

// Repairs the car without passing 100 durability
void PlayerCar::repairCar(int amount)
{
    durability += amount;

    if (durability > 100)
    {
        durability = 100;
    }
}

// Changes the player's current racing location
void PlayerCar::setCurrentLocation(string location)
{
    currentLocation = location;
}

// Adds an item to the player's inventory
void PlayerCar::addItem(Item item)
{
    inventory.push_back(item);
}

// Displays every item in the player's inventory
void PlayerCar::displayInventory() const
{
    cout << endl;
    cout << "===== Inventory =====" << endl;

    if (inventory.size() == 0)
    {
        cout << "Inventory is empty." << endl;
        return;
    }

    for (int i = 0; i < inventory.size(); i++)
    {
        cout << i + 1 << "." << endl;
        inventory[i].displayItem();
        cout << endl;
    }
}

// Sells an inventory item and adds its value to money
bool PlayerCar::sellItem(int itemNumber)
{
    int index = itemNumber - 1;

    if (index < 0 || index >= inventory.size())
    {
        return false;
    }

    money += inventory[index].getValue();
    inventory.erase(inventory.begin() + index);

    return true;
}

// Checks if the player already owns a specific item
bool PlayerCar::hasItem(string itemName) const
{
    for (int i = 0; i < inventory.size(); i++)
    {
        if (inventory[i].getName() == itemName)
        {
            return true;
        }
    }

    return false;
}

// Displays the player's current stats
void PlayerCar::displayPlayer() const
{
    cout << "Driver: " << driverName << endl;
    cout << "Money: $" << money << endl;
    cout << "Wins: " << wins << endl;
    cout << "Day: " << day << endl;
    cout << "Durability: " << durability << "%" << endl;
    cout << "Location: " << currentLocation << endl;
    displayStats();
}