#include <iostream>
using namespace std;

int main() {
    int matrixSize;
    int matrix[100][100];

    cout << "Enter the size of the matrix: ";
    cin >> matrixSize;

    cout << "Enter the elements:" << endl;
    for (int row = 0; row < matrixSize; row++) {
        for (int col = 0; col < matrixSize; col++) {
            cin >> matrix[row][col];
        }
    }

    // Proper transpose using swapping
    for (int row = 0; row < matrixSize; row++) {
        for (int col = row + 1; col < matrixSize; col++) {
            int temp = matrix[row][col];
            matrix[row][col] = matrix[col][row];
            matrix[col][row] = temp;
        }
    }

    cout << "The transposed matrix is:" << endl;
    for (int row = 0; row < matrixSize; row++) {
        for (int col = 0; col < matrixSize; col++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }

    return 0;
}
