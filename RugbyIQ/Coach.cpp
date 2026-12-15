#include "Coach.h"
#include <iostream>

Coach::Coach(int id, string name) : Person(id, name) {
}

void Coach::Display() {
    cout << "Coach ID : " << this->id << endl;
    cout << "Name : " << this->name << endl;
}
