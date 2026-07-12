#include "Character.h"
#include <iostream>
using namespace std;

// Default character constructor
Character::Character()
{
    name = "Unknown";
    role = "Unknown";
    location = "Garage";
    dialogue = "Hello.";
    reward = "None";
    interacted = false;
}

// Creates a character with their game information
Character::Character(string characterName, string characterRole,
                     string characterLocation, string characterDialogue,
                     string characterReward)
{
    name = characterName;
    role = characterRole;
    location = characterLocation;
    dialogue = characterDialogue;
    reward = characterReward;
    interacted = false;
}

string Character::getName() const
{
    return name;
}

string Character::getRole() const
{
    return role;
}

string Character::getLocation() const
{
    return location;
}

string Character::getReward() const
{
    return reward;
}

bool Character::hasInteracted() const
{
    return interacted;
}

// Displays the character dialogue and reward
void Character::talk() const
{
    cout << name << " the " << role << " says:" << endl;
    cout << "\"" << dialogue << "\"" << endl;

    if (!interacted && reward != "None")
    {
        cout << "Reward: " << reward << endl;
    }
}

// Marks the character as already interacted with
void Character::setInteracted()
{
    interacted = true;
}