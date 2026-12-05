#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& arr, int st, int mid, int end) {
    int i = st;
    int j = mid + 1;
    vector<int> temp;

    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i++]);
        } else {
            temp.push_back(arr[j++]);
        }
    }

    while (i <= mid) {
        temp.push_back(arr[i++]);
    }
    while (j <= end) {
        temp.push_back(arr[j++]);
    }

    // Copy temp back into original array (no swap needed)
    for (int k = 0; k < temp.size(); k++) {
        arr[st + k] = temp[k];
    }
}

void mergesort(vector<int>& arr, int st, int end) {
    if (st >= end) return;   // base case

    int mid = st + (end - st) / 2;   // avoids overflow

    mergesort(arr, st, mid);
    mergesort(arr, mid + 1, end);
    merge(arr, st, mid, end);
}

int main() {
    vector<int> aray = {5, 3, 6, 7, 8, 21, 1, 5, 30, 0};
    int st = 0;
    int end = aray.size() - 1;

    mergesort(aray, st, end);

    // Print sorted array
    for (int val : aray) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}