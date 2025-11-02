#ifndef WORD_H
#define WORD_H

#include <list>
#include <string>
using namespace std;

class Word {
private:
    list<char> m_currentword;
    string m_word;

public:
    Word(string word);
    list<char> getWordList();
    string getWordString();
    void addLetter(char c);
    bool findLetter(char c);
    bool solved();
};

#endif

