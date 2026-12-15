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

    int target;
    cout << "Enter the value to search for: ";
    if (!(cin >> target)) {
        cerr << "Invalid search value.\n";
        return 1;
    }

    for (int i = 0; i < size; ++i) {
        if (heap[i] == target) {
            cout << target << " found at index " << i << ".\n";
            return 0;
        }
    }
    cout << target << " was not found in the heap.\n";
    return 0;
}
