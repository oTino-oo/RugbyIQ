#include "SquadTree.h"
#include "RugbyIQException.h"
SquadTree::SquadTree() {
    root = 0; // Set the root pointer to 0 since the tree starts with no players
}

// functionality to search the tree for a player with a matching id (Search)
RugbyPlayer *SquadTree::Find(int id) {
    if (root == 0) { // Check if the tree is empty 
        return 0; // Return 0 because there are no players to search
    }

    RugbyPlayer *current = root; // search from the root player

	while (current->getID() != id) { // Loop until matching id is found, stops when branch is empty
        if (id < current->getID()) { // Check if the target id is < than the current player's id
            current = current->leftChild; // Move to the left child node
        }
        else { // else target id must be larger
            current = current->rightChild; // Move to the right child node
        }

        if (current == 0) { // Check if branch empty without finding the id
            return 0; // Return 0 to show the player does not exist in the tree
        }
    }

    return current; // Return pointer to the player whose id matched
}

// Inserts a new player into the binary tree in id order (Insert)
void SquadTree::Insert(RugbyPlayer *player) {
    if (player == 0) { // Checks if the player pointer is 0
        throw RugbyIQException(); // Exception because a null player cannot be inserted
    }

    if (Find(player->getID()) != 0) { // Check if player with the same id already exists in the tree
        throw RugbyIQException(); // Exception to reject duplicate player ids
    }

    if (root == 0) { // Check if tree is empty
        root = player; // Set new player as root of tree
    }
    else { // else find correct branch for new player
        RugbyPlayer *current = root; // Traversing from root node
        RugbyPlayer *parent = 0; // Track previous nodes visited

        bool (*compare)(RugbyPlayer *, RugbyPlayer *) = RugbyPlayer::LessThan; // Function pointer pointing to LessThan

        while (true) { // Loop until empty child found
            parent = current; // Update parent to current node

            if (compare(player, current)) { // check if the new player's id is smaller
                current = current->leftChild; // Move to the left child branch

                if (current == 0) { // Check if the left child slot is empty
                    parent->leftChild = player; // new player = left child
					return; // Exit the function after adding new player
                }
            }
            else { // Otherwise the new player's id is larger
                current = current->rightChild; // Move to the right child branch

                if (current == 0) { // Check if right child is empty
                    parent->rightChild = player; // new player = right child
					return; // Exit the function after adding new player
                }
            }
        }
    }
}

// Display tree from root
void SquadTree::DisplayInOrder() {
    DisplayInOrder(root); // Call method starting at root node
}

// Display players in ascending id order
void SquadTree::DisplayInOrder(RugbyPlayer *current) {
    if (current != 0) { // Check that the current node is not empty
        DisplayInOrder(current->leftChild);  // Travel and display the left subtree first
        current->Display();                  // Display the current player's details
        DisplayInOrder(current->rightChild); // Travel and display the right subtree last
    }
}

// Deletes all player nodes
void SquadTree::Clear(RugbyPlayer *current) {
    if (current != 0) { // Check that current node is not empty before deleting
        Clear(current->leftChild);  // Travel and delete all nodes in the left subtree first
        Clear(current->rightChild); // Travel and delete all nodes in the right subtree second
        delete current;             // Delete current parent node after child nodes are freed
    }
}

// Destructor, releases all dynamically allocated players in tree
SquadTree::~SquadTree() {
    Clear(root); // Delete every player node in tree starting at the root
}
