#pragma once
#include <string>

using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int id, string name);
    int getID();
    virtual void Display() = 0;
    virtual ~Person();
};
