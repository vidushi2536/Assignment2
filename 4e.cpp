#include <iostream>
#include <string>
using namespace std;

int main() {
    string inputText;
    cout << "Enter the string: ";
    cin >> inputText;

    for (char &ch : inputText) {
        ch = tolower(ch);
    }

    cout << "Lowercase: " << inputText << endl;
    return 0;
}
