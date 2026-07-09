#include <iostream>
#include <limits>
#include "PlayerCar.h"
#include "RaceTrack.h"
using namespace std;

void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main()
{
    PlayerCar player("Racer", "BMW", "M2", 260, 7.5);
    RaceTrack track("Night City Circuit", 5, 300);

    int choice = 0;
    bool running = true;

    cout << "Welcome to S4 Racing!" << endl;

    while (running)
    {
        cout << endl;
        cout << "===== Main Menu =====" << endl;
        cout << "1. View racer and car" << endl;
        cout << "2. View race track" << endl;
        cout << "3. Start race" << endl;
        cout << "4. Upgrade car" << endl;
        cout << "5. Quit" << endl;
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
            track.displayTrack();
        }
        else if (choice == 3)
        {
            track.startRace(player);
        }
        else if (choice == 4)
        {
            int upgradeChoice;

            cout << endl;
            cout << "===== Upgrade Menu =====" << endl;
            cout << "Money: $" << player.getMoney() << endl;
            cout << "1. Upgrade horsepower (+25) - $100" << endl;
            cout << "2. Upgrade handling (+0.5) - $150" << endl;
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
            cout << "Thanks for playing S4 Racing!" << endl;
            running = false;
        }
        else
        {
            cout << "Invalid option. Try again." << endl;
        }
    }

    return 0;
}