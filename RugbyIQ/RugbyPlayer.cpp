#include "RugbyPlayer.h"
#include <iostream>

int RugbyPlayer::playerCount = 0;

RugbyPlayer::RugbyPlayer(int id, string name, int position, bool available) : Person(id, name) {
    this->position = position;
    this->available = available;
    leftChild = 0;
    rightChild = 0;
    playerCount++;
}

int RugbyPlayer::getPosition() {
    return position;
}

bool RugbyPlayer::isAvailable() {
    return available;
}

void RugbyPlayer::updateDetails(int position, bool available) {
    this->position = position;
    this->available = available;
}

void RugbyPlayer::Display() {
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Position: " << position << endl;
    cout << "Available: " << available << endl;
}

bool RugbyPlayer::LessThan(RugbyPlayer *p1, RugbyPlayer *p2) {
    return *p1 < *p2;
}

bool RugbyPlayer::operator<(const RugbyPlayer& other) {
    return id < other.id;
}

RugbyPlayer::~RugbyPlayer() {
    playerCount--;
}

