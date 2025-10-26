#include <iostream>
using namespace std;

int main() {
    int matrixSize;
    int currentIndex = 0;

    cout << "Enter the size of the matrix: ";
    cin >> matrixSize;

    int totalElements = 3 * matrixSize - 2;
    int values[100];  // adjust size if needed

    cout << "Enter the elements: ";
    for (int i = 0; i < totalElements; i++) {
        cin >> values[i];
    }

    cout << "The matrix is:" << endl;
    for (int row = 0; row < matrixSize; row++) {
        for (int col = 0; col < matrixSize; col++) {
            if (row == col || row - col == 1 || row - col == -1) {
                cout << values[currentIndex] << " ";
                currentIndex++;
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    return 0;
}
