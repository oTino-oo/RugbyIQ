#pragma once
#include "RugbyPlayer.h"

// Binary Tree class to manage rugby players
class SquadTree {
private:
    RugbyPlayer *root; // pointer to the top player node within the tree
	void DisplayInOrder(RugbyPlayer *current); // prints players in ascending order of their ID via recursion
	void Clear(RugbyPlayer *current); // deletes player nodes via recursion

public:
	SquadTree(); // creates an empty tree
	void Insert(RugbyPlayer *player); // inserts a new player into the tree
    RugbyPlayer *Find(int id); // searches for player with matching id and returns it
    void DisplayInOrder(); // Displays all players in the squad sorted by ID
	~SquadTree(); // destructor that deletes all player nodes in the tree
};
