#include <cctype>
#include <iostream>
#include <string>

using namespace std;

void draw_hangman(int wrong_guesses) {
    cout << "  +---+\n";
    cout << "  |   |\n";
    cout << "  ";
    cout << (wrong_guesses >= 1 ? "O" : " ") << "   |\n";

    cout << " " << (wrong_guesses >= 3 ? "/" : " ")
         << (wrong_guesses >= 2 ? "|" : " ")
         << (wrong_guesses >= 4 ? "\\" : " ") << "  |\n";
    cout << " " << (wrong_guesses >= 5 ? "/" : " ")
         << " " << (wrong_guesses >= 6 ? "\\" : " ") << "  |\n";
    cout << "      |\n";
    cout << "=========\n";
}

int main() {
    string word;
    cout << "Enter the secret word (letters only): ";
    cin >> word;

    for (char& letter : word) {
        if (!isalpha(static_cast<unsigned char>(letter))) {
            cout << "The secret word must contain letters only.\n";
            return 0;
        }
        letter = static_cast<char>(tolower(static_cast<unsigned char>(letter)));
    }

    string guessed_letters;
    int wrong_guesses = 0;
    const int max_wrong_guesses = 6;

    while (wrong_guesses < max_wrong_guesses) {
        draw_hangman(wrong_guesses);

        cout << "Word: ";
        bool all_letters_guessed = true;
        for (char letter : word) {
            if (guessed_letters.find(letter) != string::npos) {
                cout << letter << ' ';
            } else {
                cout << "_ ";
                all_letters_guessed = false;
            }
        }
        cout << "\n";

        if (all_letters_guessed) {
            cout << "You win! The word was " << word << ".\n";
            return 0;
        }

        cout << "Guessed letters: " << guessed_letters << "\n";
        cout << "Guess a letter: ";
        char guess;
        cin >> guess;
        guess = static_cast<char>(tolower(static_cast<unsigned char>(guess)));

        if (!isalpha(static_cast<unsigned char>(guess))) {
            cout << "Please enter a letter.\n";
            continue;
        }
        if (guessed_letters.find(guess) != string::npos) {
            cout << "You already guessed that letter.\n";
            continue;
        }

        guessed_letters += guess;
        if (word.find(guess) == string::npos) {
            wrong_guesses++;
            cout << "Incorrect guess!\n";
        } else {
            cout << "Correct guess!\n";
        }
    }

    draw_hangman(wrong_guesses);
    cout << "You lose! The word was " << word << ".\n";
    return 0;
}