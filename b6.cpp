#include <iostream>

using namespace std;

int add_diagonal(int arr[3][3], int row, int col) {
    int sum = 0;
    int diagonal_size = row < col ? row : col;

    for (int i = 0; i < diagonal_size; i++) {
        sum += arr[i][i];
    }

    return sum;
}

int main() {
    int arr[3][3];

    cout << "Enter the 9 values of the 3x3 matrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Sum of the main diagonal = " << add_diagonal(arr, 3, 3);
    return 0;
}