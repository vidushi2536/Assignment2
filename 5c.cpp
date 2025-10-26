#include <iostream>
using namespace std;

int main() {
    int matrixSize;
    cout << "Enter the size of the matrix: ";
    cin >> matrixSize;

    int currentIndex = 0;
    int totalElements = (matrixSize * (matrixSize + 1)) / 2;
    int elements[100];  // adjust size if needed

    cout << "Enter the elements: ";
    for (int idx = 0; idx < totalElements; idx++) {
        cin >> elements[idx];
    }

    cout << "The matrix is:" << endl;
    for (int row = 0; row < matrixSize; row++) {
        for (int col = 0; col < matrixSize; col++) {
            if (row == col || row < col) {
                cout << elements[currentIndex] << " ";
                currentIndex++;
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    return 0;
}
