#pragma once
#include "Person.h"
#include "SquadTree.h"
#include "TeamList.h"

class Coach : public Person {
public:
    Coach(int id, string name);
    void Display() override;
    void selectPlayer(int id, int position, SquadTree& tree, TeamList& team);
};
