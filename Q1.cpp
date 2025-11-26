#include <iostream>
using namespace std;

class MaxHeap {
public:
    int heap[100];
    int size;

    MaxHeap() { size = 0; }

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    void swapVal(int& a, int& b) {
        int t = a;
        a = b;
        b = t;
    }

    void heapifyUp(int i) {
        while (i != 0 && heap[parent(i)] < heap[i]) {
            swapVal(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

    void heapifyDown(int i) {
        int l = left(i);
        int r = right(i);
        int largest = i;

        if (l < size && heap[l] > heap[largest]) largest = l;
        if (r < size && heap[r] > heap[largest]) largest = r;

        if (largest != i) {
            swapVal(heap[i], heap[largest]);
            heapifyDown(largest);
        }
    }

    void insert(int val) {
        heap[size] = val;
        heapifyUp(size);
        size++;
    }

    void update_key(int i, int new_val) {
        heap[i] = new_val;
        if (i != 0 && heap[parent(i)] < heap[i]) heapifyUp(i);
        else heapifyDown(i);
    }

    void deleteKey(int i) {
        heap[i] = heap[size - 1];
        size--;
        heapifyUp(i);
        heapifyDown(i);
    }

    void printHeap() {
        for (int i = 0; i < size; i++) cout << heap[i] << " ";
        cout << endl;
    }
};

int main() {
    MaxHeap h;
    h.insert(8);
    h.insert(7);
    h.insert(6);
    h.insert(5);
    h.insert(4);

    cout << "Initial Heap: ";
    h.printHeap();

    h.update_key(3, 10);
    cout << "After update: ";
    h.printHeap();

    h.deleteKey(1);
    cout << "After delete: ";
    h.printHeap();
}
