#include <iostream>

using namespace std;

struct ListNode {
    int data;
    ListNode* next;
};

void insertAtHead(ListNode* head, int value) {
    ListNode* node = new ListNode{value, head};
    head = node;
}

bool insertAfterValue(ListNode* head, int item, int value) {
    ListNode* curr = head;
    while (curr != nullptr) {
        if (curr->data == item) {
            ListNode* node = new ListNode{value, curr->next};
            curr->next = node;
            return true;
        }
        curr = curr->next;
    }

    cout << "Value not found\n";
    return false;
}

void insertAtEnd(ListNode*& head, int value) {
    ListNode* node = new ListNode{value, nullptr};
    if (head == nullptr) {
        head = node;
        return;
    }

    ListNode* curr = head;
    while (curr->next != nullptr) {
        curr = curr->next;
    }
    curr->next = node;
}

bool deleteFromHead(ListNode*& head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return false;
    }

    ListNode* curr = head;
    head = head->next;
    delete curr;
    return true;
}

bool deleteAfterValue(ListNode* head, int item) {
    ListNode* curr = head;
    while (curr != nullptr) {
        if (curr->data == item) {
            if (curr->next == nullptr) {
                cout << "No node exists after the given value\n";
                return false;
            }

            ListNode* nodeToDelete = curr->next;
            curr->next = nodeToDelete->next;
            delete nodeToDelete;
            return true;
        }
        curr = curr->next;
    }

    cout << "Value not found\n";
    return false;
}

bool deleteFromEnd(ListNode*& head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return false;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return true;
    }

    ListNode* prev = head;
    ListNode* curr = head->next;
    while (curr->next != nullptr) {
        prev = curr;
        curr = curr->next;
    }

    prev->next = nullptr;
    delete curr;
    return true;
}

bool searchValue(const ListNode* head, int item) {
    const ListNode* curr = head;
    while (curr != nullptr) {
        if (curr->data == item) {
            return true;
        }
        curr = curr->next;
    }
    return false;
}

void traverse(ListNode* head) {
     ListNode* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " -> ";
        curr = curr->next;
    }
    cout << "NULL\n";
}

bool insertBeforeValue(ListNode*& head, int item, int value) {
    if (head == nullptr) {
        cout << "Value not found\n";
        return false;
    }

    if (head->data == item) {
        insertAtHead(head, value);
        return true;
    }

    ListNode* prev = head;
    ListNode* curr = head->next;
    while (curr != nullptr) {
        if (curr->data == item) {
            prev->next = new ListNode{value, curr};
            return true;
        }
        prev = curr;
        curr = curr->next;
    }

    cout << "Value not found\n";
    return false;
}

bool deleteBeforeValue(ListNode*& head, int item) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return false;
    }

    if (head->data == item) {
        cout << "No node exists before the given value\n";
        return false;
    }

    ListNode* prevPrev = nullptr;
    ListNode* prev = head;
    ListNode* curr = head->next;
    while (curr != nullptr) {
        if (curr->data == item) {
            if (prevPrev == nullptr) {
                head = curr;
            } else {
                prevPrev->next = curr;
            }
            delete prev;
            return true;
        }
        prevPrev = prev;
        prev = curr;
        curr = curr->next;
    }

    cout << "Value not found\n";
    return false;
}

void clearList(ListNode*& head) {
    while (head != nullptr) {
        ListNode* curr = head;
        head = head->next;
        delete curr;
    }
}

int main() {
    ListNode* head = nullptr;

    cout << "Insertion at the end:\n";
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    traverse(head);

    cout << "\nInsertion at the head (5):\n";
    insertAtHead(head, 5);
    traverse(head);

    cout << "\nInsertion after 10 (15):\n";
    insertAfterValue(head, 10, 15);
    traverse(head);

    cout << "\nSearching for 30: ";
    cout << (searchValue(head, 30) ? "Found\n" : "Not Found\n");

    cout << "\nDeletion from the head:\n";
    deleteFromHead(head);
    traverse(head);

    cout << "\nDeletion after 20:\n";
    deleteAfterValue(head, 20);
    traverse(head);

    cout << "\nDeletion from the end:\n";
    deleteFromEnd(head);
    traverse(head);
    clearList(head);

    cout << "\nSelf-study: insert 25 before 30:\n";
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    insertBeforeValue(head, 30, 25);
    traverse(head);

    cout << "\nSelf-study: delete the node before 30:\n";
    deleteBeforeValue(head, 30);
    traverse(head);
    clearList(head);

    cout << "\nEdge cases:\n";
    deleteFromHead(head);
    deleteFromEnd(head);
    deleteBeforeValue(head, 10);

    insertAtEnd(head, 10);
    insertBeforeValue(head, 10, 5);
    insertBeforeValue(head, 99, 1);
    deleteAfterValue(head, 10);
    deleteAfterValue(head, 99);
    deleteBeforeValue(head, 5);
    deleteBeforeValue(head, 99);
    cout << "Searching for 99: "
         << (searchValue(head, 99) ? "Found\n" : "Not Found\n");
    clearList(head);

    insertAtEnd(head, 7);
    deleteBeforeValue(head, 7);
    deleteFromEnd(head);

    return 0;
}