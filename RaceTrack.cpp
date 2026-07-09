#include "RaceTrack.h"
#include <iostream>
using namespace std;

RaceTrack::RaceTrack()
{
    trackName = "Practice Track";
    difficulty = 3;
    prizeMoney = 100;
}

RaceTrack::RaceTrack(string name, int trackDifficulty, int prize)
{
    trackName = name;
    difficulty = trackDifficulty;
    prizeMoney = prize;
}

string RaceTrack::getTrackName() const
{
    return trackName;
}

int RaceTrack::getDifficulty() const
{
    return difficulty;
}

int RaceTrack::getPrizeMoney() const
{
    return prizeMoney;
}

void RaceTrack::displayTrack() const
{
    cout << "Track: " << trackName << endl;
    cout << "Difficulty: " << difficulty << endl;
    cout << "Prize Money: $" << prizeMoney << endl;
}

void RaceTrack::startRace(PlayerCar& player)
{
    cout << endl;
    cout << "Starting race at " << trackName << "..." << endl;

    double playerRating = player.getSpeedRating();
    double neededRating = difficulty * 20.0;

    cout << "Your speed rating: " << playerRating << endl;
    cout << "Needed rating: " << neededRating << endl;

    if (playerRating >= neededRating)
    {
        cout << "You won the race!" << endl;
        player.addMoney(prizeMoney);
        player.addWin();
        cout << "You earned $" << prizeMoney << endl;
    }
    else
    {
        cout << "You lost the race. Upgrade your car and try again." << endl;
    }
}