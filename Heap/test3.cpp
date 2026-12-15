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

void displayHeap(const int heap[], int size) {
    if (size == 0) {
        cout << "(empty)";
    }
    for (int i = 0; i < size; ++i) {
        cout << (i == 0 ? "" : " ") << heap[i];
    }
    cout << '\n';
}

int main() {
    int heap[MAX_SIZE];
    int size;
    cout << "Enter the number of elements in the max-heap (0-99): ";
    if (!(cin >> size) || size < 0 || size >= MAX_SIZE) {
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

    int value;
    cout << "Enter the value to insert: ";
    if (!(cin >> value)) {
        cerr << "Invalid value.\n";
        return 1;
    }

    cout << "Heap before insertion: ";
    displayHeap(heap, size);
    int index = size++;
    heap[index] = value;
    while (index > 0) {
        int parent = (index - 1) / 2;
        if (heap[parent] >= heap[index]) {
            break;
        }
        int temporary = heap[parent];
        heap[parent] = heap[index];
        heap[index] = temporary;
        index = parent;
        cout << "New value moved to index " << index << ".\n";
    }
    cout << "Final index of the new value: " << index << '\n';
    cout << "Heap after insertion: ";
    displayHeap(heap, size);
    return 0;
}
