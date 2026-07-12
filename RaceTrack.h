#ifndef RACETRACK_H
#define RACETRACK_H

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
    bool raceWon(double playerRating) const;
};

#endif