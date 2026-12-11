#include <iostream>
#include <string>
using namespace std;

int main() {
    string phone;
    cout << "Enter your Phone number: ";
    cin >> phone;

    string code = phone.substr(0, 5);

    if (code == "00966")
        cout << "Country: Saudi Arabia";
    else if (code == "00926")
        cout << "Country: Jordan";
    else if (code == "00971")
        cout << "Country: United Arab Emirates";
    else
        cout <
