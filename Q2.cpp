#include <iostream>
using namespace std;

bool isBinaryHeap(int arr[], int n) {
    for (int i = 0; i <= (n - 2) / 2; i++) {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if (l < n && arr[i] < arr[l]) return false;
        if (r < n && arr[i] < arr[r]) return false;
    }
    return true;
}

void swapVal(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}

void heapify(int arr[], int n, int i) {
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int largest = i;

    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;

    if (largest != i) {
        swapVal(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        swapVal(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr[] = {8, 7, 6, 5, 4};
    int n = 5;

    if (isBinaryHeap(arr, n))
        cout << "Valid Binary Max Heap" << endl;
    else
        cout << "Not a Binary Max Heap" << endl;

    cout << "Original: ";
    printArray(arr, n);

    heapSort(arr, n);

    cout << "Sorted: ";
    printArray(arr, n);
}
