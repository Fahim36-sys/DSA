#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void displayHeap(const int heap[], int size) {
    if (size == 0) {
        cout << "Heap is empty.\n";
        return;
    }

    cout << "Heap array: ";
    for (int i = 0; i < size; ++i) {
        cout << heap[i] << (i + 1 == size ? '\n' : ' ');
    }
}

void insertValue(int heap[], int& size, int value) {
    int index = size++;
    heap[index] = value;

    while(index>0){
        int parent=(index - 1) / 2;
        if(heap[parent]>=heap[index]) {
            break;
        }
        int temporary = heap[parent];
        heap[parent] = heap[index];
        heap[index] = temporary;
        index = parent;
    }
}

bool deleteMaximum(int heap[], int& size, int& maximum) {
    if (size == 0) {
        return false;
    }

    maximum = heap[0];
    --size;
    if (size == 0) {
        return true;
    }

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
    return true;
}

int main() {
    int heap[MAX_SIZE];
    int size = 0;
    int choice;

    while (true) {
        cout << "\n1. Insert\n2. Delete maximum\n3. Peek\n"
             << "4. Display heap\n5. Exit\nChoose an operation: ";
        if (!(cin >> choice)) {
            cerr << "Invalid input.\n";
            return 1;
        }

        if (choice == 1) {
            if (size == MAX_SIZE) {
                cout << "Heap is full; cannot insert.\n";
                continue;
            }
            int value;
            cout << "Enter an integer: ";
            if (!(cin >> value)) {
                cout << "Invalid input.\n";
                return 1;
            }
            insertValue(heap, size, value);
            cout << value << " inserted.\n";
        } else if (choice == 2) {
            int maximum;
            if (deleteMaximum(heap, size, maximum)) {
                cout << "Deleted maximum: " << maximum << '\n';
            } else {
                cout << "Heap is empty; nothing to delete.\n";
            }
        } else if (choice == 3) {
            if (size == 0) {
                cout << "Heap is empty; nothing to peek.\n";
            } else {
                cout << "Maximum: " << heap[0] << '\n';
            }
        } else if (choice == 4) {
            displayHeap(heap, size);
        } else if (choice == 5) {
            break;
        } else {
            cout << "Invalid menu choice. Choose 1 through 5.\n";
        }
    }
    return 0;
}

