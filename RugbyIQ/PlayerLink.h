#pragma once
#include "RugbyPlayer.h"

// shows single node in the TeamList linked list
class PlayerLink {
    friend class TeamList; // allows forteamList to directly access private link pointers

private:
    RugbyPlayer *data; // Pointer to player stored in link
    PlayerLink *next;  // Pointer to next link in list

public:
    PlayerLink(RugbyPlayer *player); // Constructor to store player pointer,  sets next= 0
    RugbyPlayer *GetData();          // Returns the pointer to the stored player
    void Display();                  // Displays the stored player's details
};

