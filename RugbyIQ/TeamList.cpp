#include "TeamList.h"
#include <iostream>

using namespace std;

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

    while (current->GetData() == 0 || current->GetData()->getID() != id) { // Loop while the player pointer is null or id does not match
        if (current->next == 0) { // Check if current reached end of list
            return 0; // Return 0 if no matching player was found
        }
        else { // else there are more links to check
            current = current->next; // move to next link in list
        }
    }

    return current; // Return pointer to the matching link
}

// FindPosition()
// Searches list for link containing a player with matching position
PlayerLink *TeamList::FindPosition(int position) {
    if (IsEmpty()) { // Check if list is empty before accessing first link
        return 0; // Return 0 iff there are no links to search
    }

    PlayerLink *current = first; // travel from the first link in the list

    while (current->GetData() == 0 || current->GetData()->getPosition() != position) { // Loop while the player pointer is null or the position does not match
        if (current->next == 0) { // Check if current reached end of list
            return 0; // Return 0 no player in that position was found
        }
        else { // else there are more links to check
            current = current->next; // Move to the next link in the list
        }
    }

    return current; // Return the pointer to the matching link
}

// Delete()
// Remove and returns the link matching player id while not deleting player
PlayerLink *TeamList::Delete(int id) {
    if (IsEmpty()) { // Check if list is empty before accessing the first link
        return 0; // Return 0 if there are no links to delete
    }

    PlayerLink *current = first;  // current starts at first link in list
    PlayerLink *previous = first; // used to keep track of link 

    while (current->GetData() == 0 || current->GetData()->getID() != id) { // Loop while the player pointer is null or the id does not match
        if (current->next == 0) { // Check if current reached end of list
            return 0; // Return 0 if no matching player was found
        }
        else { // else move both pointers down the list
            previous = current;      // Move previous to current link
            current = current->next; // Move current to next link
        }
    }

    if (current == first) { // Check if current link is first node in list
        first = first->next; // Update first to point to second link
    }
    else { // else the matching link is down the list
        previous->next = current->next; // connect previous link to link after current
    }

    current->next = 0; // remove the link from the list by clearing its next pointer
    return current;    // return removed link pointer
}

// Display()
// Displays all 15 rugby positions then showing either selected player or Empty
void TeamList::Display() {
    cout << "Selected Team" << endl; // Print heading for 'selected team' display

    for (int pos = 1; pos <= 15; pos++) { // Loop through all 15  positions
        PlayerLink *link = FindPosition(pos); // Search team list for a player assigned to current position

        if (link != 0 && link->GetData() != 0) { // Check that a valid link and player were found for this position
            cout << "Position " << pos << " : "; // Print the position number label
            link->Display(); // Display the selected player's details
        }
        else { // else no player is selected for this position
            cout << "Position " << pos << " : Empty" << endl; // Print Empty for unfilled position
        }
    }
}

// Destructor 
TeamList::~TeamList() {
    while (!IsEmpty()) { // Continue looping while there are still links in list
        PlayerLink *temp = first; // Store current first link in temporary pointer
        first = first->next;      // Move first to the next link 
        delete temp;              // Delete the temporary link node without deleting the player
    }
}
