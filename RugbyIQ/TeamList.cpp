#include "TeamList.h"

// creates empty team linked list
TeamList::TeamList() {
    first = 0; // Set the first pointer to 0 as list starts empty
}

// isEmpty()
// checks if team list has no player links
bool TeamList::IsEmpty() {
    return (first == 0); // Return true if first is 0, meaning list is empty
}

// Insert()
// Inserts new player link at front of list
void TeamList::Insert(PlayerLink *newLink) {
    if (newLink == 0) { // check that link pointer is null
        return; // exits if newLink is 0
    }

    newLink->next = first; // point new link's next pointer to current first link
    first = newLink;       // update first, then new link becomes head of list
}

// Find()
// Searches team list for link with a player with the matching id
PlayerLink *TeamList::Find(int id) {
    if (IsEmpty()) { // Check if list is empty before checking first link
        return 0; // Return 0 if there are no links to search
    }

    PlayerLink *current = first; // travelling from the first link in the list

    while (current->GetData() == 0 or current->GetData()->getID() != id) { // Loop while the player pointer is null or id does not match
        if (current->next == 0) { // Check if current reached end of list
            return 0; // Return 0 if no matching player was found
        }
        else { // else there are more links to check
            current = current->next; // move to next link in list
        }
    }

    return current; // Return pointer to the matching link
}
