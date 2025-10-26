#include <iostream>
using namespace std;

const int MAX = 100;

int rowsA[MAX], colsA[MAX], valsA[MAX], nonZeroA;
int rowsB[MAX], colsB[MAX], valsB[MAX], nonZeroB;
int rowsResult[MAX], colsResult[MAX], valsResult[MAX], nonZeroResult;
int rowsTranspose[MAX], colsTranspose[MAX], valsTranspose[MAX];

void inputSparse(int rows[], int cols[], int vals[], int nonZero) {
    cout << "Enter " << nonZero << " non-zero elements (row col value): ";
    for (int i = 0; i < nonZero; i++) {
        cin >> rows[i] >> cols[i] >> vals[i];
    }
}

void displaySparse(int rows[], int cols[], int vals[], int nonZero) {
    cout << "Row   Col   Val" << endl;
    for (int i = 0; i < nonZero; i++) {
        cout << rows[i] << "   " << cols[i] << "   " << vals[i] << endl;
    }
}

void transpose(int rows[], int cols[], int vals[], int nonZero,
               int t_rows[], int t_cols[], int t_vals[]) {
    for (int i = 0; i < nonZero; i++) {
        t_rows[i] = cols[i];
        t_cols[i] = rows[i];
        t_vals[i] = vals[i];
    }
}

int add(int rowsA[], int colsA[], int valsA[], int nonZeroA,
        int rowsB[], int colsB[], int valsB[], int nonZeroB,
        int rowsSum[], int colsSum[], int valsSum[]) {
    int i = 0, j = 0, k = 0;
    while (i < nonZeroA && j < nonZeroB) {
        if (rowsA[i] == rowsB[j] && colsA[i] == colsB[j]) {
            rowsSum[k] = rowsA[i];
            colsSum[k] = colsA[i];
            valsSum[k] = valsA[i] + valsB[j];
            i++; j++; k++;
        } else if (rowsA[i] < rowsB[j] || (rowsA[i] == rowsB[j] && colsA[i] < colsB[j])) {
            rowsSum[k] = rowsA[i];
            colsSum[k] = colsA[i];
            valsSum[k] = valsA[i];
            i++; k++;
        } else {
            rowsSum[k] = rowsB[j];
            colsSum[k] = colsB[j];
            valsSum[k] = valsB[j];
            j++; k++;
        }
    }
    while (i < nonZeroA) {
        rowsSum[k] = rowsA[i]; colsSum[k] = colsA[i]; valsSum[k] = valsA[i];
        i++; k++;
    }
    while (j < nonZeroB) {
        rowsSum[k] = rowsB[j]; colsSum[k] = colsB[j]; valsSum[k] = valsB[j];
        j++; k++;
    }
    return k;
}

int multiply(int rowsA[], int colsA[], int valsA[], int nonZeroA,
             int rowsB[], int colsB[], int valsB[], int nonZeroB,
             int rowsMul[], int colsMul[], int valsMul[]) {
    int k = 0;
    for (int i = 0; i < nonZeroA; i++) {
        for (int j = 0; j < nonZeroB; j++) {
            if (colsA[i] == rowsB[j]) {
                int newRow = rowsA[i];
                int newCol = colsB[j];
                int newVal = valsA[i] * valsB[j];

                bool found = false;
                for (int x = 0; x < k; x++) {
                    if (rowsMul[x] == newRow && colsMul[x] == newCol) {
                        valsMul[x] += newVal;
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    rowsMul[k] = newRow;
                    colsMul[k] = newCol;
                    valsMul[k] = newVal;
                    k++;
                }
            }
        }
    }
    return k;
}

int main() {
    cout << "Enter number of non-zero elements in Matrix A: ";
    cin >> nonZeroA;
    inputSparse(rowsA, colsA, valsA, nonZeroA);

    cout << "Enter number of non-zero elements in Matrix B: ";
    cin >> nonZeroB;
    inputSparse(rowsB, colsB, valsB, nonZeroB);

    cout << "\nMatrix A:\n";
    displaySparse(rowsA, colsA, valsA, nonZeroA);

    cout << "\nMatrix B:\n";
    displaySparse(rowsB, colsB, valsB, nonZeroB);

    transpose(rowsA, colsA, valsA, nonZeroA, rowsTranspose, colsTranspose, valsTranspose);
    cout << "\nTranspose of Matrix A:\n";
    displaySparse(rowsTranspose, colsTranspose, valsTranspose, nonZeroA);

    nonZeroResult = add(rowsA, colsA, valsA, nonZeroA,
                        rowsB, colsB, valsB, nonZeroB,
                        rowsResult, colsResult, valsResult);
    cout << "\nAddition of A and B:\n";
    displaySparse(rowsResult, colsResult, valsResult, nonZeroResult);

    nonZeroResult = multiply(rowsA, colsA, valsA, nonZeroA,
                             rowsB, colsB, valsB, nonZeroB,
                             rowsResult, colsResult, valsResult);
    cout << "\nMultiplication of A and B:\n";
    displaySparse(rowsResult, colsResult, valsResult, nonZeroResult);

    return 0;
}
