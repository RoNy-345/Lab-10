#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char name[50];
    int length;

    cout << "Enter a string: ";
    cin >> name;

    length = strlen(name);

    cout << "Reversed string: ";
    for (int i = length - 1; i >= 0; i--)
        cout << name[i];

    return 0;
}
