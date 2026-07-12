#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
using namespace std;

class Character
{
private:
    string name;
    string role;
    string location;
    string dialogue;
    string reward;
    bool interacted;

public:
    Character();

    Character(string characterName, string characterRole,
              string characterLocation, string characterDialogue,
              string characterReward);

    string getName() const;
    string getRole() const;
    string getLocation() const;
    string getReward() const;
    bool hasInteracted() const;

    void talk() const;
    void setInteracted();
};

#endif