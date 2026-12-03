#include <bits/stdc++.h>
using namespace std;

void merge(vector<int>& arr, int st, int mid, int end) {
    vector<int> temp;

    int i = st;
    int j = mid + 1;

    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy temp back into original array
    for (int idx = 0; idx < temp.size(); idx++) {
        arr[st + idx] = temp[idx];
    }
}

void mergeSort(vector<int>& arr, int st, int end) {

    if (st < end) {
        int mid = st + (end - st) / 2;

        // Left half
        mergeSort(arr, st, mid);

        // Right half
        mergeSort(arr, mid + 1, end);

        // Merge both halves
        merge(arr, st, mid, end);
    }
}

int main() {

    vector<int> arr = {5, 2, 8, 1, 3, 7, 4, 6};

    mergeSort(arr, 0, arr.size() - 1);

    cout << "Sorted Array: ";

    for (int x : arr) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}