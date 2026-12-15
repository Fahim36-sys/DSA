#include<iostream>
using namespace std;
struct listNode{
    int data;
    listNode*next;
};
void insertAtBeginning(listNode*&head,listNode*node){
    node->next=head;
    head=node;
}
void insertAtEnd(listNode*&head,listNode*node){
    if(head==nullptr){
        head=node;
        return;
    }
    listNode*curr=head;
    while(curr->next!=nullptr){
        curr=curr->next;
    }
    curr->next=node;
}
void deleteFromBeginning(listNode*&head){
    if(head==nullptr){
        cout<<"List is empty\n";
        return;
    }
    listNode*temp=head;
    head=head->next;
    delete temp;
}
void deleteFromEnd(listNode*&head){
    if(head==nullptr){
        cout<<"List is empty\n";
        return;
    }
    if(head->next==nullptr){
        delete head;
        head=nullptr;
        return;
    }
    listNode*curr=head;
    while(curr->next->next!=nullptr){
        curr=curr->next;
    }
    delete curr->next;
    curr->next=nullptr;
}
void display(listNode*head){
    listNode*curr=head;
    while(curr!=nullptr){
        cout<<curr->data<<" ";
        curr=curr->next;
    }
    cout<<endl;
}
int main(){
    listNode*head=nullptr;
    listNode*first=new listNode{10,nullptr};
    listNode*second=new listNode{20,nullptr};
    listNode*third=new listNode{30,nullptr};
    display(head);
    insertAtBeginning(head,first);
    insertAtEnd(head,second);
    insertAtEnd(head,third);
    display(head);
    deleteFromBeginning(head);
    display(head);
    deleteFromEnd(head);
    display(head);
    return 0;
}
