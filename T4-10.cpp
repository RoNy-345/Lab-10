#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char letter, phrase[50];

    cout << "Enter letter: ";
    cin >> letter;
    cin.ignore();

    cout << "Enter phrase: ";
    cin.getline(phrase, 50);

    int counter = 0;
    for (int i = 0; i < strlen(phrase); i++)
        if (letter == phrase[i])
            counter++;

    cout << "The letter \"" << letter
         << "\" occurred " << counter << " times.";
    return 0;
}
