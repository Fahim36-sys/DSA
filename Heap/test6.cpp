#include <iostream>
using namespace std;

int main() {
    long long size;
    cout << "Enter the number of elements in the heap (0 or more): ";
    if (!(cin >> size) || size < 0) {
        cerr << "Invalid number of elements.\n";
        return 1;
    }

    long long leafNodes = size / 2 + size % 2;
    long long nonLeafNodes = size - leafNodes;
    cout << "Leaf nodes: " << leafNodes << '\n';
    cout << "Non-leaf nodes: " << nonLeafNodes << '\n';
    return 0;
}
