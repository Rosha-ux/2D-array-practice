#include <iostream>
using namespace std;

int diagonalSum(int matrix[][3], int n) {

    int sum = 0;

    for (int i = 0; i < n; i++) {

        // Primary diagonal: i == j
        sum += matrix[i][i];

        // Secondary diagonal: i + j == n - 1
        sum += matrix[i][n - 1 - i];
    }

    // If odd sized, center was added twice — subtract once
    if (n % 2 != 0)
        sum -= matrix[n / 2][n / 2];

    return sum;
}

int main() {

    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int n = 3;

    cout << "Matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    cout << "\nDiagonal Sum = " << diagonalSum(matrix, n) << endl;

    return 0;
}