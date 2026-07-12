#ifndef ITEM_H
#define ITEM_H

#include <string>
using namespace std;

class Item
{
private:
    string name;
    string type;
    int value;

public:
    Item();
    Item(string itemName, string itemType, int itemValue);

    string getName() const;
    string getType() const;
    int getValue() const;

    void displayItem() const;
};

#endif