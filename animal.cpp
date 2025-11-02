#include "Animal.h"

Animal::Animal(int legs, string name, vector<string> parts) {
    m_numberLegs = legs;
    m_name = name;
    m_bodyParts = parts;
}

int Animal::getNumberLegs() {
    return m_numberLegs;
}

string Animal::getName() {
    return m_name;
}

vector<string> Animal::getBodyParts() {
    return m_bodyParts;
}

Insect::Insect() : Animal(6, "Insect",
    {"HEAD","BODY","LEFT_FRONT_LEG","LEFT_MIDDLE_LEG","LEFT_BACK_LEG",
     "RIGHT_FRONT_LEG","RIGHT_MIDDLE_LEG","RIGHT_BACK_LEG"}) {}

Cow::Cow() : Animal(4, "Cow",
    {"HEAD","BODY","LEFT_FRONT_LEG","LEFT_BACK_LEG",
     "RIGHT_FRONT_LEG","RIGHT_BACK_LEG"}) {}

