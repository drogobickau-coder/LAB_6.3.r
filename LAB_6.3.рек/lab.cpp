#include <iostream>
#include <iomanip>

using namespace std;

void enter_arr(int* arr, int size, int index) {
    if (index == size) return;
    cout << "arr[" << index << "] = ";
    cin >> arr[index];
    enter_arr(arr, size, index + 1);
}

void print_arr(int* arr, int size, int index) {
    if (index == size) return;
    cout << setw(4) << arr[index];
    print_arr(arr, size, index + 1);
}

int find_max_even_index(int* arr, int size, int index, int bestIndex) {
    if (index >= size) return bestIndex;
    if (index % 2 == 0 && arr[index] > arr[bestIndex])
        bestIndex = index;
    return find_max_even_index(arr, size, index + 1, bestIndex);
}

int main() {
    int size;
    cout << "size = ";
    cin >> size;

    if (size <= 0) return 1;

    int* arr = new int[size];

    enter_arr(arr, size, 0);

    print_arr(arr, size, 0);
    cout << endl;

    int best = find_max_even_index(arr, size, 0, 0);
    cout << "max = " << arr[best] << endl;

    delete[] arr;
    return 0;
}