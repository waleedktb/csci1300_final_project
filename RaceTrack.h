#ifndef RACETRACK_H
#define RACETRACK_H

#include "PlayerCar.h"
#include <string>
using namespace std;

class RaceTrack
{
private:
    string trackName;
    int difficulty;
    int prizeMoney;

public:
    RaceTrack();
    RaceTrack(string name, int trackDifficulty, int prize);

    string getTrackName() const;
    int getDifficulty() const;
    int getPrizeMoney() const;

    void displayTrack() const;
    void startRace(PlayerCar& player);
};

#endif