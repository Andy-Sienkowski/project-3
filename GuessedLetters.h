#ifndef GUESSEDLETTERS_H
#define GUESSEDLETTERS_H

#include <list>
#include <string>
using namespace std;

class GuessedLetters {
private:
    list<char> m_guessed;

public:
    GuessedLetters();
    list<char> getLetters();
    void addLetter(char c);
    bool contains(char c);
    string getLettersString();
};

#endif

