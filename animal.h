#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <vector>
using namespace std;

class Animal {
protected:
    int m_numberLegs;
    string m_name;
    vector<string> m_bodyParts;

public:
    Animal(int legs, string name, vector<string> parts);
    int getNumberLegs();
    string getName();
    vector<string> getBodyParts();
};

class Insect : public Animal {
public:
    Insect();
};

class Cow : public Animal {
public:
    Cow();
};

#endif

