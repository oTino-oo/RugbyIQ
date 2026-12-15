#pragma once
#include "PlayerLink.h"

// Linked list, store and manage player links
class TeamList {
private:
    PlayerLink *first; // Pointer to first player link list

public:
    TeamList();                               // creates empty team list
    bool IsEmpty();                           // checks if team list has links
    void Insert(PlayerLink *newLink);         // adds a new player link into the list
    PlayerLink *Find(int id);                 // searches and returns a link matching player id
    PlayerLink *FindPosition(int position);   // searches and returns a link matching position
    PlayerLink *Delete(int id);                      // removes player link from list
    void Display();                           // displays players currently in selected team
    ~TeamList();                              // destructor to clean up all link nodes
};