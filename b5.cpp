#include <iostream>
#include <vector>

using namespace std;

void sort_elements(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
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

    sort_elements(arr.data(), size);

    cout << "Array in descending order: {";
    for (int i = 0; i < size; i++) {
        if (i > 0) {
            cout << ", ";
        }
        cout << arr[i];
    }
    cout << "}";

    return 0;
}