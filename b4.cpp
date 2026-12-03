#include <iostream>
#include <vector>

using namespace std;

void left_rotate(int arr[], int size) {
    if (size <= 1) {
        return;
    }

    int first = arr[0];
    for (int i = 0; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    arr[size - 1] = first;
}

int main() {
    int size;
    cout << "Enter the number of elements: ";
    cin >> size;

    if (size <= 0) {
        cout << "Array size must be positive.";
        return 0;
    }

    vector<int> arr(size);
    cout << "Enter " << size << " integers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    left_rotate(arr.data(), size);

    cout << "Array after left rotation: {";
    for (int i = 0; i < size; i++) {
        if (i > 0) {
            cout << ", ";
        }
        cout << arr[i];
    }
    cout << "}";

    return 0;
}