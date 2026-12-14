#pragma once
#include "Person.h"

class RugbyPlayer : public Person {
    friend class SquadTree; 
private:
    int position;
    bool available;
    RugbyPlayer *leftChild;
    RugbyPlayer *rightChild;
    static int playerCount; 

public:
    RugbyPlayer(int id, string name, int position, bool available);
    int getPosition();
    bool isAvailable();
    void updateDetails(int position, bool available);
    void Display() override;
    static bool LessThan(RugbyPlayer *p1, RugbyPlayer *p2);
    bool operator<(const RugbyPlayer& other);
    ~RugbyPlayer();
};