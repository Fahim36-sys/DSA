#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

bool isMaxHeap(const int heap[], int size) {
    for (int i = 0; i < size; ++i) {
        int leftChild = 2 * i + 1;
        int rightChild = 2 * i + 2;
        if (leftChild < size && heap[i] < heap[leftChild]) {
            return false;
        }
        if (rightChild < size && heap[i] < heap[rightChild]) {
            return false;
        }
    }
    return true;
}

int main() {
    int heap[MAX_SIZE];
    int size;
    cout << "Enter the number of elements in the max-heap (0-100): ";
    if (!(cin >> size) || size < 0 || size > MAX_SIZE) {
        cerr << "Invalid heap size.\n";
        return 1;
    }

    cout << "Enter the heap elements in array order: ";
    for (int i = 0; i < size; ++i) {
        if (!(cin >> heap[i])) {
            cerr << "Invalid heap element.\n";
            return 1;
        }
    }
    if (!isMaxHeap(heap, size)) {
        cerr << "The supplied elements do not form a max-heap.\n";
        return 1;
    }

    int index;
    cout << "Enter an index (0-based): ";
    if (!(cin >> index)) {
        cerr << "Invalid index.\n";
        return 1;
    }
    if (index < 0 || index >= size) {
        cerr << "Index is outside the heap.\n";
        return 1;
    }

    if (index == 0) {
        cout << "Parent does not exist; this is the root.\n";
    } else {
        int parent = (index - 1) / 2;
        cout << "Parent at index " << parent << ": " << heap[parent] << '\n';
    }

    int leftChild = 2 * index + 1;
    int rightChild = 2 * index + 2;
    if (leftChild < size) {
        cout << "Left child at index " << leftChild << ": " << heap[leftChild] << '\n';
    } else {
        cout << "Left child does not exist.\n";
    }
    if (rightChild < size) {
        cout << "Right child at index " << rightChild << ": " << heap[rightChild] << '\n';
    } else {
        cout << "Right child does not exist.\n";
    }
    return 0;
}
