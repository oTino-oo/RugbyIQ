#include "Coach.h"
#include "SquadTree.h"
#include "TeamList.h"
#include "RugbyIQException.h"
#include <iostream>

Coach::Coach(int id, string name) : Person(id, name) {
}

void Coach::Display() {
    cout << "Coach ID : " << this->id << endl;
    cout << "Name : " << this->name << endl;
}

void Coach::selectPlayer(int id, int position, SquadTree& tree, TeamList& team) {
    
    // Find player in SquadTree by id
    RugbyPlayer *player = tree.Find(id);

    // does player exists?
    if (player == 0) {
        throw RugbyIQException();
    }

    // is position between (1 - 15)?
    if (position < 1 || position > 15) {
        throw RugbyIQException();
    }

    // is the player available?
    if (!player->isAvailable()) {
        throw RugbyIQException();
    }

    // does the player play in selected position?
    if (player->getPosition() != position) {
        throw RugbyIQException();
    }

    // has the player not already been selected?
    if (team.Find(id) != 0) {
        throw RugbyIQException();
    }

    // is the position not already occupied?
    if (team.FindPosition(position) != 0) {
        throw RugbyIQException();
    }

    // create new PlayerLink, then insert into TeamList
    PlayerLink *newLink = new PlayerLink(player);
    team.Insert(newLink);
}
