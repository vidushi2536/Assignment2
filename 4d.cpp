#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

void AlphabeticalArrange(string words[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (words[i] > words[j]) {
                swap(words[i], words[j]);
            }
        }
    }
}

int main() {
    int totalWords;
    string words[100];

    cout << "Enter the number of words: ";
    cin >> totalWords;

    cout << "Enter the words one by one: ";
    for (int i = 0; i < totalWords; i++) {
        cin >> words[i];
    }

    AlphabeticalArrange(words, totalWords);

    cout << "Words in alphabetical order are:" << endl;
    for (int i = 0; i < totalWords; i++) {
        cout << words[i] << endl;
    }

    return 0;
}
