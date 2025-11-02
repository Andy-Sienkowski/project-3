#include "Word.h"

static char toLowerChar(char c) {
    if (c >= 'A' && c <= 'Z') return c - 'A' + 'a';
    return c;
}

Word::Word(string word) : m_word(word) {
    m_currentword.clear();
    for (char ch : m_word) {
        if (ch == ' ') m_currentword.push_back(' ');
        else m_currentword.push_back('_');
    }
}

list<char> Word::getWordList() { return m_currentword; }

string Word::getWordString() {
    string out;
    for (char c : m_currentword) {
        out += c;
        out += ' ';
    }
    if (!out.empty()) out.pop_back();
    return out;
}

void Word::addLetter(char c) {
    char lower = toLowerChar(c);
    auto itWord = m_word.begin();
    auto itCurr = m_currentword.begin();
    for (; itWord != m_word.end() && itCurr != m_currentword.end(); ++itWord, ++itCurr) {
        if (*itWord == ' ') continue;
        if (toLowerChar(*itWord) == lower) *itCurr = *itWord;
    }
}

bool Word::findLetter(char c) {
    char lower = toLowerChar(c);
    for (char ch : m_word) {
        if (ch != ' ' && toLowerChar(ch) == lower) return true;
    }
    return false;
}

bool Word::solved() {
    for (char c : m_currentword) {
        if (c == '_') return false;
    }
    return true;
}

