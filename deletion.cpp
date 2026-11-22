#include<iostream>
using namespace std;
int main(){
    int arr[6]={5,3,8,2,4};
    int logicalsize=5;
    int position=2; // zero-based index
    if(logicalsize==0){
        cout<<"Underflow";
        return 0;
    }
    if(position<0 || position>=logicalsize){
        cout<<"Invalid Position";
        return 0;
    }
    int item=arr[position];
    for(int i=position;i<logicalsize;i++){
        arr[i]=arr[i+1];
    }
    logicalsize--;
    cout<<"Deleted item: "<<item<<endl;
    cout<<"Array after deletion: ";
    for(int i=0;i<logicalsize;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
