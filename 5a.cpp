#include <iostream>
using namespace std;

int main() {
    int size;
    int diagonalValues[100], matrix[100][100];

    cout << "Enter the size of the matrix: ";
    cin >> size;

    cout << "Enter the elements: ";
    for (int i = 0; i < size; i++) {
        cin >> diagonalValues[i];
    }

    cout << "Matrix is: " << endl;
    for (int row = 0; row < size; row++) {
        for (int col = 0; col < size; col++) {
            if (row == col)
                cout << diagonalValues[row] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }
    return 0;
}
