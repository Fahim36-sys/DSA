#include<iostream>
using namespace std;
struct root{
    int data;
    root* left;
    root* right;
};
void inorder(root* root){
    if (root==nullptr) return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main(){
    root* head=new root{10,nullptr,nullptr};
    head->left=new root{5,nullptr,nullptr};
    head->right=new root{15,nullptr,nullptr};
    inorder(head);
    cout<<endl;
    return 0;
}