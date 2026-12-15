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
        cout << "(empty)\n";
        return;
    }
    for (int i = 0; i < size; ++i) {
        cout << heap[i] << (i + 1 == size ? '\n' : ' ');
    }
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

    cout << "Heap before deletion: ";
    displayHeap(heap, size);
    if (size == 0) {
        cout << "Heap is empty; nothing to delete.\n";
        return 0;
    }

    cout << "Deleted maximum: " << heap[0] << '\n';
    --size;
    if (size > 0) {
        heap[0] = heap[size];
        int index = 0;
        while (2 * index + 1 < size) {
            int largerChild = 2 * index + 1;
            int rightChild = largerChild + 1;
            if (rightChild < size && heap[rightChild] > heap[largerChild]) {
                largerChild = rightChild;
            }
            if (heap[index] >= heap[largerChild]) {
                break;
            }
            int temporary = heap[index];
            heap[index] = heap[largerChild];
            heap[largerChild] = temporary;
            index = largerChild;
        }
    }

    cout << "Heap after deletion: ";
    displayHeap(heap, size);
    return 0;
}
