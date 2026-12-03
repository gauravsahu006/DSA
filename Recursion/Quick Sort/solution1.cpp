#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int partition(vector<int>& arr, int st, int end) {
    int idx = st - 1;
    int pivot = arr[end];

    for (int j = st; j < end; j++) {
        if (arr[j] <= pivot) {
            idx++;
            swap(arr[j], arr[idx]);
        }
    }

    idx++;
    swap(arr[end], arr[idx]);

    return idx;
}

void quickSort(vector<int>& arr, int st, int end) {
    if (st < end) {
        int pivIdx = partition(arr, st, end);

        quickSort(arr, st, pivIdx - 1);   // Left half
        quickSort(arr, pivIdx + 1, end);  // Right half
    }
}

int main() {
    vector<int> arr = {5, 2, 8, 1, 3, 7, 4, 6};

    cout << "Before Sorting: ";
    for (int num : arr) {
        cout << num << " ";
    }

    quickSort(arr, 0, arr.size() - 1);

    cout << "\nAfter Sorting: ";
    for (int num : arr) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}