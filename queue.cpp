#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    int n=5;
    cout << "Enter the elements of the queue: ";
    for (int i = 0; i < n; i++) {
        int element;
        cin >> element;
        q.push(element);
    }

    cout << "Elements in the queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
 
    return 0;
}