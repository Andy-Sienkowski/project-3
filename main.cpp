#include <iostream>
#include <string>
#include "Animal.h"
#include "Word.h"
#include "GuessedLetters.h"
#include "GameState.h"
using namespace std;

string trim(const string &s) {
    size_t a = s.find_first_not_of(" \t\n\r");
    if (a == string::npos) return "";
    size_t b = s.find_last_not_of(" \t\n\r");
    return s.substr(a, b - a + 1);
}

int main() {
    cout << "Welcome to Hang-Animal!\n";
    cout << "Choose animal type:\n1) Insect\n2) Cow\nEnter 1 or 2: ";
    int choice = 0;
    while (!(cin >> choice) || (choice != 1 && choice != 2)) {
        cin.clear();
        cin.ignore(10000,'\n');
        cout << "Invalid. Enter 1 or 2: ";
    }
    cin.ignore(10000,'\n');

    Animal* animal = nullptr;
    if (choice == 1) animal = new Insect();
    else animal = new Cow();

    cout << "You chose: " << animal->getName() << "\n";

    cout << "Enter the secret word (letters and spaces allowed): ";
    string secret;
    getline(cin, secret);
    secret = trim(secret);
    while (secret.empty()) {
        cout << "Secret cannot be empty. Enter again: ";
        getline(cin, secret);
        secret = trim(secret);
    }

    Word word(secret);
    GameState gamestate(animal->getBodyParts());
    GuessedLetters guessed;

    while (true) {
        cout << "\nCurrent word: " << word.getWordString() << "\n";
        cout << "Guessed letters: " << guessed.getLettersString() << "\n";
        cout << "Body parts added (" << gamestate.statesAdded() << "/" << gamestate.totalStates() << "): ";
        string parts = gamestate.getStateString();
        if (parts.empty()) cout << "(none)\n"; else cout << parts << "\n";

        if (word.solved()) {
            cout << "\nCONGRATULATIONS — the word was guessed!\n";
            break;
        }
        if (gamestate.gameOver()) {
            cout << "\nGAME OVER — the animal is fully hung.\n";
            cout << "The word was: \"" << secret << "\"\n";
            break;
        }

        cout << "Enter a letter guess: ";
        string line;
        getline(cin, line);
        if (line.empty()) { cout << "Please enter a letter.\n"; continue; }
        char guess = line[0];
        if (!isalpha(guess)) { cout << "Guess a letter (A-Z).\n"; continue; }

        if (guessed.contains(guess)) {
            cout << "Already guessed '" << guess << "'. Try another.\n";
            continue;
        }

        guessed.addLetter(guess);

        if (word.findLetter(guess)) {
            word.addLetter(guess);
            cout << "Good guess! '" << guess << "' is in the word.\n";
        } else {
            gamestate.addState();
            cout << "Nope — '" << guess << "' is not in the word.\n";
        }
    }

    delete animal;
    cout << "Thanks for playing Hang-Animal!\n";
    return 0;
}
