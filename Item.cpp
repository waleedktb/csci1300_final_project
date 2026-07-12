#include "Item.h"
#include <iostream>
using namespace std;

// Default item constructor
Item::Item()
{
    name = "Empty";
    type = "None";
    value = 0;
}

// Creates an item with a name, type, and value
Item::Item(string itemName, string itemType, int itemValue)
{
    name = itemName;
    type = itemType;
    value = itemValue;
}

string Item::getName() const
{
    return name;
}

string Item::getType() const
{
    return type;
}

int Item::getValue() const
{
    return value;
}

// Displays the item's information
void Item::displayItem() const
{
    cout << "Item: " << name << endl;
    cout << "Type: " << type << endl;
    cout << "Value: $" << value << endl;
}