#ifndef GAMESTATE_H
#define GAMESTATE_H

#include <list>
#include <string>
#include <vector>
using namespace std;

class GameState {
private:
    list<string> m_state;
    vector<string> m_allstates;
    size_t m_nextstate;

public:
    GameState(vector<string> allstates);
    list<string> getStateList();
    string getStateString();
    void addState();
    bool gameOver();
    size_t statesAdded();
    size_t totalStates();
};

#endif

