#include "RaceTrack.h"
#include <iostream>
using namespace std;

// Default race track constructor
RaceTrack::RaceTrack()
{
    trackName = "Practice Track";
    difficulty = 3;
    prizeMoney = 100;
}

// Creates a race track with custom values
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

// Displays the selected race track
void RaceTrack::displayTrack() const
{
    cout << "Track: " << trackName << endl;
    cout << "Difficulty: " << difficulty << endl;
    cout << "Prize Money: $" << prizeMoney << endl;
}

// Determines whether the player wins the race
bool RaceTrack::raceWon(double playerRating) const
{
    double neededRating = difficulty * 20.0;

    cout << "Your speed rating: " << playerRating << endl;
    cout << "Needed rating: " << neededRating << endl;

    if (playerRating >= neededRating)
    {
        return true;
    }

    return false;
}