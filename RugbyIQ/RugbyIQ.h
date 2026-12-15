#pragma once
#include "TeamList.h"
#include "Coach.h"
#include "SquadTree.h"

class RugbyIQ {
private:
    SquadTree tree;
    TeamList team;
    Coach coach;

    void displayMenu();

public:
    RugbyIQ();
    void run();
};