#include "GuessedLetters.h"

static char toLowerChar(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 'a';
    return c;
}

GuessedLetters::GuessedLetters() { m_guessed.clear(); }

list<char> GuessedLetters::getLetters() { return m_guessed; }

void GuessedLetters::addLetter(char c) {
    char lower = toLowerChar(c);
    for (char x : m_guessed) if (toLowerChar(x) == lower) return;
    m_guessed.push_back(c);
}

bool GuessedLetters::contains(char c) {
    char lower = toLowerChar(c);
    for (char x : m_guessed) if (toLowerChar(x) == lower) return true;
    return false;
}

string GuessedLetters::getLettersString() {
    string out;
    for (char c : m_guessed) {
        out += c;
        out += ' ';
    }
    if (!out.empty()) out.pop_back();
    return out;
}

