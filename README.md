# CSCI 1300 Final Project

## Theme

S4 Racing is a night street racing game. The player starts as a rookie racer with a BMW M2 and competes at different racing locations around the city.

## Goal

The goal is to win races, earn trophies, upgrade the car, and defeat every racing location before the final night. The player becomes the new night racing champion after collecting all track trophies.

## How to compile and run

Compile the program using:

g++ -std=c++17 main.cpp Car.cpp PlayerCar.cpp Item.cpp Character.cpp RaceTrack.cpp -o racing

Run the program using:

./racing

On Windows PowerShell:

.\racing.exe

The tracks.txt file must be in the same folder as the program files.

## How to play

Use the main menu to choose racing locations, start races, upgrade the car, repair the car, view inventory, sell items, talk to racers, and view the city map.

Winning races gives the player money and trophies. Money can be used for car upgrades and repairs.

The player has 10 nights to collect every track trophy. Car durability decreases after each race.

The Safe Garage costs more money but gives a better repair. The Street Mechanic is cheaper but gives a smaller repair and can affect the ending.

## Classes

### Car

Stores the car make, model, horsepower, and handling. It also calculates the car speed rating and handles upgrades.

### PlayerCar

Stores the player's name, money, wins, night, durability, location, and inventory. PlayerCar stores Item objects inside its inventory.

### Item

Stores an item's name, type, and value.

### Character

Stores a character's name, role, location, dialogue, reward, and whether the player has interacted with the character.

### RaceTrack

Stores the race track name, difficulty, and prize money. It checks whether the player's speed rating is high enough to win a race.

## Game Resources

The player must manage money, car durability, and time.

Money is used for upgrades and repairs.

Durability decreases after races.

The player has a maximum of 10 nights to become champion.

## Tradeoff System

The player can choose between the Safe Garage and the Street Mechanic.

The Safe Garage costs more money and repairs more durability.

The Street Mechanic is cheaper but repairs less durability. Using the Street Mechanic too many times changes the championship ending.

## Win Condition

The player wins by collecting a trophy from every racing location before the final night.

## Lose Condition

The player loses if the 10-night time limit ends before every trophy is collected.

The player can also lose if the car reaches zero durability and the player cannot afford a repair.

## Extra Credit

None.
