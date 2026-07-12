# Project Description

## Theme

The game is based on night street racing. The player begins as a rookie racer with a BMW M2 and competes at different racing locations around the city to become the night racing champion.

## Classes

### Car

Stores information about a car, including its make, model, horsepower, and handling.

### PlayerCar

Stores the player's name, money, wins, current night, car durability, current location, and inventory. The PlayerCar class stores Item objects in a vector.

### Item

Stores an item's name, type, and value.

### Character

Stores a character's name, role, location, dialogue, reward, and interaction status.

### RaceTrack

Stores a track's name, difficulty, and prize money. It also checks whether the player's car rating is high enough to win.

## Limited Resources

The player must manage money and car durability.

Money is earned by winning races and can be spent on upgrades and repairs.

Car durability decreases after every race. If the car reaches zero durability, the player must repair it before racing again.

## Time System

The game uses a night system. Each race moves the game forward by one night.

The player has 10 nights to collect every racing trophy and become champion.

## Characters

The game includes four meaningful characters:

* Marcus is a veteran racer who gives handling advice and Racing Gloves.
* Lena is a mechanic who warns the player about durability and gives a Repair Kit.
* Dante is a street racer who gives horsepower advice and a Turbo Part.
* S4 is the current night champion who explains the championship goal and gives a Champion Hint.

## Locations

The player can visit four racing locations:

* City Circuit
* Mountain Pass
* Desert Run
* Night Highway

Each location has a race track and a character the player can interact with.

## Inventory

The player's inventory stores trophies and character rewards.

The player can view inventory items and sell items for money.

## Tradeoff System

The player can choose between a Safe Garage and a Street Mechanic.

The Safe Garage costs more money but repairs more durability.

The Street Mechanic is cheaper but repairs less durability. Using the Street Mechanic several times can change the championship ending.

## Map Style

The game uses a text-based city map that displays the four racing locations and the player's current location.

## Game Loop

The game repeatedly displays the player's current night, money, wins, durability, location, and championship progress.

The player then selects an action from the main menu.

The game continues until the player wins, loses, or quits.

## Win Condition

The player wins by collecting one trophy from every racing location before the 10-night limit.

## Lose Condition

The player loses if the final night passes before every trophy is collected.

The player can also lose if the car reaches zero durability and the player does not have enough money for the cheapest repair.

## Extra Credit

None.
