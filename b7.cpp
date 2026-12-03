#include <iostream>

using namespace std;

void multiplication(int arr1[][2], int row1, int col1,
                    int arr2[][2], int row2, int col2,
                    int result[][2]) {
    if (col1 != row2) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result[i][j] = -1;
            }
        }
        return;
    }

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            result[i][j] = 0;
        }
    }

    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            for (int k = 0; k < col1; k++) {
                result[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
}

int main() {
    int row1, col1, row2, col2;
    cout << "Enter rows and columns of the first matrix (maximum 2 each): ";
    cin >> row1 >> col1;
    cout << "Enter rows and columns of the second matrix (maximum 2 each): ";
    cin >> row2 >> col2;

    if (row1 < 1 || row1 > 2 || col1 < 1 || col1 > 2 ||
        row2 < 1 || row2 > 2 || col2 < 1 || col2 > 2) {
        cout << "Each matrix dimension must be 1 or 2.";
        return 0;
    }

    int arr1[2][2] = {};
    int arr2[2][2] = {};
    int result[2][2] = {};

    cout << "Enter the values of the first matrix:\n";
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++) {
            cin >> arr1[i][j];
        }
    }

    cout << "Enter the values of the second matrix:\n";
    for (int i = 0; i < row2; i++) {
        for (int j = 0; j < col2; j++) {
            cin >> arr2[i][j];
        }
    }

    multiplication(arr1, row1, col1, arr2, row2, col2, result);

    cout << "Result:\n";
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            cout << result[i][j] << (j + 1 == col2 ? '\n' : ' ');
        }
    }

    return 0;
}