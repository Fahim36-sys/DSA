#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void insertValue(int heap[], int& size, int value) {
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
    }
}

void displayHeap(const int heap[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << heap[i] << (i + 1 == size ? '\n' : ' ');
    }
}

int main() {
    int heap[MAX_SIZE];
    int size = 0;

    cout << "Enter seven integers:\n";
    for (int i = 0; i < 7; ++i) {
        int value;
        if (!(cin >> value)) {
            cerr << "Invalid input; expected seven integers.\n";
            return 1;
        }
        insertValue(heap, size, value);
        cout << "Heap after insertion " << i + 1 << ": ";
        displayHeap(heap, size);
    }
    return 0;
}
