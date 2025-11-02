#include "GameState.h"
#include <sstream>

GameState::GameState(vector<string> allstates) {
    m_allstates = allstates;
    m_nextstate = 0;
    m_state.clear();
}

list<string> GameState::getStateList() { return m_state; }

string GameState::getStateString() {
    ostringstream oss;
    bool first = true;
    for (string s : m_state) {
        if (!first) oss << ", ";
        oss << s;
        first = false;
    }
    return oss.str();
}

void GameState::addState() {
    if (m_nextstate < m_allstates.size()) {
        m_state.push_back(m_allstates[m_nextstate]);
        m_nextstate++;
    }
}

bool GameState::gameOver() { return m_nextstate >= m_allstates.size(); }

size_t GameState::statesAdded() { return m_nextstate; }

size_t GameState::totalStates() { return m_allstates.size(); }

