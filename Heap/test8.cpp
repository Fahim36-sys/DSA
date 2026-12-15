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

    if (size == 0) {
        cout << "Height: 0 levels\n";
        cout << "Heap is empty; there are no levels to display.\n";
        return 0;
    }

    int height = 0;
    for (int remaining = size; remaining > 0; remaining /= 2) {
        ++height;
    }
    cout << "Height: " << height << " levels\n";
    int firstIndex = 0;
    int levelEnd = 1;
    for (int level = 0; level < height; ++level) {
        int lastIndex = levelEnd - 1;
        if (lastIndex >= size) {
            lastIndex = size - 1;
        }
        cout << "Level " << level + 1 << ": ";
        for (int i = firstIndex; i <= lastIndex; ++i) {
            cout << heap[i] << (i == lastIndex ? '\n' : ' ');
        }
        firstIndex = lastIndex + 1;
        levelEnd = 2 * levelEnd + 1;
    }
    return 0;
}
