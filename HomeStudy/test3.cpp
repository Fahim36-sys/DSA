#include <iostream>
using namespace std;
struct ListNode {
    int data;
    ListNode* next;
};

void insertAtHead(ListNode*& head,ListNode* node) {
    node->next=head;
    head=node;
}
bool insertAfterValue(ListNode* head,ListNode* node,int item) {
    ListNode*curr=head;
    while (curr!=nullptr){
        if (curr->data==item){
            node->next=curr->next;
            curr->next=node;
            return true;
        }
        curr=curr->next;
    }
    cout<<"Value not found\n";
    return false;
}
int main(){
    ListNode* head=nullptr;
    ListNode first{10,nullptr};
    ListNode second{20,nullptr};
    ListNode inserted{15,nullptr};
    insertAtHead(head,&second);
    insertAtHead(head,&first);
    cout<<"Before insertion after 10: ";
    for (ListNode* curr=head; curr!=nullptr; curr=curr->next){
        cout<<curr->data<< ' ';
    }
    insertAfterValue(head,&inserted,10);
    cout<<"\nAfter insertion after 10: ";
    for (ListNode* curr=head; curr!=nullptr; curr=curr->next){
        cout<<curr->data<< ' ';
    }
    cout << '\n';
    return 0;
}