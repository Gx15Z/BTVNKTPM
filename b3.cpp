#include <iostream>
#include <vector>

using namespace std;

double average(double marks[], int size) {
    if (size <= 0) {
        return 0;
    }

    double total = 0;
    for (int i = 0; i < size; i++) {
        total += marks[i];
    }

    return total / size;
}

int main() {
    int size;
    cout << "Enter the number of marks: ";
    cin >> size;

    if (size <= 0) {
        cout << "average = " << average(nullptr, size);
        return 0;
    }

    vector<double> marks(size);
    cout << "Enter " << size << " marks: ";
    for (int i = 0; i < size; i++) {
        cin >> marks[i];
    }

    cout << "average = " << average(marks.data(), size);
    return 0;
}