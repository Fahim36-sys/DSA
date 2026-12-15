#include<iostream>
using namespace std;
struct DoublyNode{
    int data;
    DoublyNode* next;
    DoublyNode* prev;
};
void insertAfterValue(DoublyNode* head,DoublyNode* node,int item){
    DoublyNode* curr=head;
    while(curr!=nullptr){
        if(curr->data==item){
            node->next=curr->next;
            node->prev=curr;
            if(curr->next!=nullptr){
                curr->next->prev=node;
            }
            curr->next=node;
            return;
        }
        curr=curr->next;
    }
    cout<<"Value not found\n";
}
int main(){
    DoublyNode* head=nullptr;
    DoublyNode* first=new DoublyNode{10,nullptr,nullptr};
    DoublyNode* second=new DoublyNode{12,nullptr,nullptr};
    DoublyNode* third=new DoublyNode{20,nullptr,nullptr};
    DoublyNode* inserted=new DoublyNode{15,nullptr,nullptr};
    head=first;
    first->next=second;
    second->prev=first;
    second->next=third;
    third->prev=second;
    insertAfterValue(second,inserted,12);
    for(DoublyNode*curr=head;curr!=nullptr;curr=curr->next){
        cout<<curr->data<<" ";
    }
    cout<<endl;
    return 0;
}