#include "Person.h"

Person::Person(int id, string name) {
    this->id = id;
    this->name = name;
}

int Person::getID() {
    return id;
}

Person::~Person() {
}
