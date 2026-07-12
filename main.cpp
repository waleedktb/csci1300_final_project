#include <iostream>
#include <fstream>
#include <vector>
#include <limits>
#include "PlayerCar.h"
#include "RaceTrack.h"
#include "Character.h"

using namespace std;

// Clears invalid user input
void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main()
{
    PlayerCar player("Racer", "BMW", "M2", 260, 7.5);

    // Stores the race tracks and game characters
    vector<RaceTrack> tracks;
    vector<Character> characters;

    // Creates the four characters in the game
    characters.push_back(Character(
        "Marcus",
        "Veteran Racer",
        "City Circuit",
        "Focus on handling before taking on the harder tracks.",
        "Racing Gloves"
    ));

    characters.push_back(Character(
        "Lena",
        "Mechanic",
        "Mountain Pass",
        "Your car will not survive long if you ignore durability.",
        "Repair Kit"
    ));

    characters.push_back(Character(
        "Dante",
        "Street Racer",
        "Desert Run",
        "More horsepower will help you on the Night Highway.",
        "Turbo Part"
    ));

    characters.push_back(Character(
        "S4",
        "Night Champion",
        "Night Highway",
        "Win every track before the final night to take my title.",
        "Champion Hint"
    ));

    // Loads race track information from the text file
    ifstream trackFile("tracks.txt");

    string trackName;
    int difficulty;
    int prize;

    if (!trackFile.is_open())
    {
        cout << "Could not open tracks.txt" << endl;
        return 1;
    }

    // Reads every race track from tracks.txt
    while (trackFile >> trackName >> difficulty >> prize)
    {
        for (int i = 0; i < trackName.length(); i++)
        {
            if (trackName[i] == '_')
            {
                trackName[i] = ' ';
            }
        }

        RaceTrack newTrack(trackName, difficulty, prize);
        tracks.push_back(newTrack);
    }

    trackFile.close();

    if (tracks.size() == 0)
    {
        cout << "No race tracks were loaded." << endl;
        return 1;
    }

    int selectedTrack = 0;
    int choice = 0;
    int streetMechanicUses = 0;
    bool running = true;

    cout << "Welcome to S4 Racing!" << endl;

    // Main game loop
    while (running)
    {
        // Checks if the player collected every track trophy
        if (player.getTrophyCount() >= tracks.size())
        {
            cout << endl;
            cout << "==================================" << endl;
            cout << "      NIGHT RACING CHAMPION" << endl;
            cout << "==================================" << endl;
            cout << "You defeated every racing location." << endl;
            cout << "S4 gives up the title." << endl;
            cout << player.getDriverName()
                 << " is the new city night racing champion!"
                 << endl;

            // Changes the ending based on Street Mechanic use
            if (streetMechanicUses >= 3)
            {
                cout << "You became champion, but your risky mechanic choices"
                     << endl;
                cout << "gave the street mechanic control over your racing career."
                     << endl;
            }
            else
            {
                cout << "You became champion through smart racing and car management."
                     << endl;
            }

            break;
        }

        // Checks if the player ran out of nights
        if (player.getDay() > 10)
        {
            cout << endl;
            cout << "==================================" << endl;
            cout << "          FINAL NIGHT OVER" << endl;
            cout << "==================================" << endl;
            cout << "You ran out of nights before defeating every track."
                 << endl;
            cout << "S4 remains the night racing champion." << endl;
            break;
        }

        // Checks if the player cannot continue racing
        if (player.getDurability() <= 0 &&
            player.getMoney() < 50)
        {
            cout << endl;
            cout << "==================================" << endl;
            cout << "            GAME OVER" << endl;
            cout << "==================================" << endl;
            cout << "Your car is destroyed and you cannot afford repairs."
                 << endl;
            break;
        }

        // Displays the main game dashboard
        cout << endl;
        cout << "==================================" << endl;
        cout << "            S4 RACING" << endl;
        cout << "==================================" << endl;
        cout << "Night: " << player.getDay() << " / 10" << endl;
        cout << "Money: $" << player.getMoney() << endl;
        cout << "Wins: " << player.getWins() << endl;
        cout << "Durability: " << player.getDurability() << "%" << endl;
        cout << "Location: " << player.getCurrentLocation() << endl;
        cout << "Championship Progress: "
             << player.getTrophyCount()
             << " / "
             << tracks.size()
             << " trophies"
             << endl;
        cout << "==================================" << endl;

        cout << endl;
        cout << "===== Main Menu =====" << endl;
        cout << "1. View racer and car" << endl;
        cout << "2. Choose race track" << endl;
        cout << "3. Start race" << endl;
        cout << "4. Upgrade car" << endl;
        cout << "5. Repair car" << endl;
        cout << "6. View inventory" << endl;
        cout << "7. Sell inventory item" << endl;
        cout << "8. Talk to racer" << endl;
        cout << "9. View city map" << endl;
        cout << "10. Quit" << endl;
        cout << "Choose an option: ";

        cin >> choice;

        if (cin.fail())
        {
            clearInput();
            cout << "Invalid input. Enter a number." << endl;
            continue;
        }

        if (choice == 1)
        {
            cout << endl;
            player.displayPlayer();
        }
        else if (choice == 2)
        {
            cout << endl;
            cout << "===== Race Tracks =====" << endl;

            // Displays all available race tracks
            for (int i = 0; i < tracks.size(); i++)
            {
                cout << endl;
                cout << i + 1 << "." << endl;
                tracks[i].displayTrack();
            }

            int trackChoice;

            cout << endl;
            cout << "Choose a track: ";
            cin >> trackChoice;

            if (cin.fail())
            {
                clearInput();
                cout << "Invalid input." << endl;
            }
            else if (trackChoice < 1 ||
                     trackChoice > tracks.size())
            {
                cout << "Invalid track." << endl;
            }
            else
            {
                selectedTrack = trackChoice - 1;

                player.setCurrentLocation(
                    tracks[selectedTrack].getTrackName()
                );

                cout << endl;
                cout << "Track selected:" << endl;
                tracks[selectedTrack].displayTrack();
            }
        }
        else if (choice == 3)
        {
            if (player.getDurability() <= 0)
            {
                cout << "Your car has no durability. Repair it before racing."
                     << endl;
                continue;
            }

            cout << endl;
            cout << "===== Race Started =====" << endl;
            cout << "Track: "
                 << tracks[selectedTrack].getTrackName()
                 << endl;

            // Checks if the player's speed rating is enough to win
            bool won = tracks[selectedTrack].raceWon(
                player.getSpeedRating()
            );

            int damage =
                tracks[selectedTrack].getDifficulty() * 5;

            player.decreaseDurability(damage);
            player.nextDay();

            if (won)
            {
                int reward =
                    tracks[selectedTrack].getPrizeMoney();

                string trophyName =
                    tracks[selectedTrack].getTrackName()
                    + " Trophy";

                player.addMoney(reward);
                player.addWin();

                // Gives one trophy for each unique track
                if (!player.hasItem(trophyName))
                {
                    Item trophy(
                        trophyName,
                        "Trophy",
                        reward
                    );

                    player.addItem(trophy);

                    cout << "New championship trophy earned!"
                         << endl;
                }
                else
                {
                    cout << "You already earned this track trophy."
                         << endl;
                }

                cout << "You won the race!" << endl;
                cout << "Prize: $" << reward << endl;
            }
            else
            {
                cout << "You lost the race." << endl;
                cout << "Upgrade your car and try again."
                     << endl;
            }

            cout << "Car durability decreased by "
                 << damage << "." << endl;

            cout << "Current durability: "
                 << player.getDurability()
                 << "%" << endl;
        }
        else if (choice == 4)
        {
            int upgradeChoice;

            cout << endl;
            cout << "===== Upgrade Menu =====" << endl;
            cout << "Money: $" << player.getMoney() << endl;
            cout << "1. Upgrade horsepower (+25) - $100"
                 << endl;
            cout << "2. Upgrade handling (+0.5) - $150"
                 << endl;
            cout << "3. Back to main menu" << endl;
            cout << "Choose an option: ";

            cin >> upgradeChoice;

            if (cin.fail())
            {
                clearInput();
                cout << "Invalid input." << endl;
                continue;
            }

            if (upgradeChoice == 1)
            {
                if (player.spendMoney(100))
                {
                    player.upgradeHorsepower(25);
                    cout << "Horsepower upgraded!" << endl;
                }
                else
                {
                    cout << "Not enough money." << endl;
                }
            }
            else if (upgradeChoice == 2)
            {
                if (player.spendMoney(150))
                {
                    player.upgradeHandling(0.5);
                    cout << "Handling upgraded!" << endl;
                }
                else
                {
                    cout << "Not enough money." << endl;
                }
            }
            else if (upgradeChoice == 3)
            {
                cout << "Returning to main menu." << endl;
            }
            else
            {
                cout << "Invalid option." << endl;
            }
        }
        else if (choice == 5)
        {
            int repairChoice;

            cout << endl;
            cout << "===== Garage =====" << endl;
            cout << "Money: $" << player.getMoney() << endl;
            cout << "Durability: "
                 << player.getDurability()
                 << "%" << endl;
            cout << "1. Safe Garage: repair 25 - $100"
                 << endl;
            cout << "2. Street Mechanic: repair 15 - $50"
                 << endl;
            cout << "3. Back to main menu" << endl;
            cout << "Choose an option: ";

            cin >> repairChoice;

            if (cin.fail())
            {
                clearInput();
                cout << "Invalid input." << endl;
                continue;
            }

            // Safe Garage gives a stronger repair
            if (repairChoice == 1)
            {
                if (player.getDurability() == 100)
                {
                    cout << "Your car is already fully repaired."
                         << endl;
                }
                else if (player.spendMoney(100))
                {
                    player.repairCar(25);
                    cout << "Safe Garage repaired your car."
                         << endl;
                    cout << "Durability: "
                         << player.getDurability()
                         << "%" << endl;
                }
                else
                {
                    cout << "Not enough money." << endl;
                }
            }

            // Street Mechanic is cheaper but repairs less
            else if (repairChoice == 2)
            {
                if (player.getDurability() == 100)
                {
                    cout << "Your car is already fully repaired."
                         << endl;
                }
                else if (player.spendMoney(50))
                {
                    player.repairCar(15);
                    streetMechanicUses++;

                    cout << "The Street Mechanic repaired your car."
                         << endl;
                    cout << "The repair was cheaper, but less effective."
                         << endl;
                    cout << "Durability: "
                         << player.getDurability()
                         << "%" << endl;
                }
                else
                {
                    cout << "Not enough money." << endl;
                }
            }
            else if (repairChoice == 3)
            {
                cout << "Returning to main menu." << endl;
            }
            else
            {
                cout << "Invalid option." << endl;
            }
        }
        else if (choice == 6)
        {
            player.displayInventory();
        }
        else if (choice == 7)
        {
            if (player.getInventorySize() == 0)
            {
                cout << "You have no items to sell." << endl;
            }
            else
            {
                int itemChoice;

                player.displayInventory();

                cout << "Choose an item number to sell: ";
                cin >> itemChoice;

                if (cin.fail())
                {
                    clearInput();
                    cout << "Invalid input." << endl;
                }
                else if (player.sellItem(itemChoice))
                {
                    cout << "Item sold." << endl;
                }
                else
                {
                    cout << "Invalid item number." << endl;
                }
            }
        }
        else if (choice == 8)
        {
            bool foundCharacter = false;

            cout << endl;
            cout << "===== Racers Nearby =====" << endl;

            // Finds the character at the player's location
            for (int i = 0; i < characters.size(); i++)
            {
                if (characters[i].getLocation() ==
                    player.getCurrentLocation())
                {
                    characters[i].talk();

                    // Gives the character reward only once
                    if (!characters[i].hasInteracted())
                    {
                        Item reward(
                            characters[i].getReward(),
                            "Character Reward",
                            50
                        );

                        player.addItem(reward);
                        characters[i].setInteracted();

                        cout << "You received "
                             << characters[i].getReward()
                             << "!" << endl;
                    }

                    foundCharacter = true;
                }
            }

            if (!foundCharacter)
            {
                cout << "No racers are nearby." << endl;
            }
        }
        else if (choice == 9)
        {
            // Displays the text-based city map
            cout << endl;
            cout << "========== CITY MAP ==========" << endl;
            cout << "        [Mountain Pass]" << endl;
            cout << "               |" << endl;
            cout << "[City Circuit] -- [Desert Run]" << endl;
            cout << "               |" << endl;
            cout << "        [Night Highway]" << endl;
            cout << endl;
            cout << "Current Location: "
                 << player.getCurrentLocation()
                 << endl;
        }
        else if (choice == 10)
        {
            cout << "Thanks for playing S4 Racing!"
                 << endl;
            running = false;
        }
        else
        {
            cout << "Invalid option. Try again." << endl;
        }
    }

    return 0;
}