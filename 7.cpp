#include <iostream>
using namespace std;

int main() {
    int numbers[100];
    int totalElements;

    cout << "Enter the number of elements: ";
    cin >> totalElements;

    cout << "Enter the array: ";
    for (int index = 0; index < totalElements; index++) {
        cin >> numbers[index];
    }

    int inversionCount = 0;

    for (int i = 0; i < totalElements; i++) {
        for (int j = i + 1; j < totalElements; j++) {
            if (numbers[i] > numbers[j]) {
                inversionCount++;
            }
        }
    }

    cout << "Number of count inversions are " << inversionCount << endl;

    return 0;
}
