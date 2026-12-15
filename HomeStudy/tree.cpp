#include<iostream>
using namespace std;
struct treeNode{
    int data;
    treeNode*left;
    treeNode*right;
};
void Inorder(treeNode*root){
    if(root==nullptr){
        return;
    }
    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);
}
void Preorder(treeNode*root){
    if(root==nullptr){
        return;
    }
    cout<<root->data<<" ";
    Preorder(root->left);
    Preorder(root->right);
}
void Postorder(treeNode*root){
    if(root==nullptr){
        return;
    }
    Postorder(root->left);
    Postorder(root->right);
    cout<<root->data<<" ";
}
int main(){
    treeNode*root=new treeNode{1,nullptr,nullptr};
    root->left=new treeNode{2,nullptr,nullptr};
    root->right=new treeNode{3,nullptr,nullptr};
    root->left->left=new treeNode{4,nullptr,nullptr};
    root->left->right=new treeNode{5,nullptr,nullptr};
    cout<<"Inorder Traversal: ";
    Inorder(root);
    cout<<"\nPreorder Traversal: ";
    Preorder(root);
    cout<<"\nPostorder Traversal: ";
    Postorder(root);
    cout<<endl;
    return 0;
}