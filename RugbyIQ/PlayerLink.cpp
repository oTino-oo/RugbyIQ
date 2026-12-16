#include "PlayerLink.h"

// initialises link with a player pointer
PlayerLink::PlayerLink(RugbyPlayer *player) {
    this->data = player; // store player pointer in data
    next = 0;      // set next link pointer to 0
}

// Returns the player pointer held in link
RugbyPlayer *PlayerLink::GetData() {
    return data; // Return the stored player pointer
}

// Display detail of player referenced
void PlayerLink::Display() {
    if (data != 0) { // Check player pointer is not empty
        data->Display(); // call display method
    }
}