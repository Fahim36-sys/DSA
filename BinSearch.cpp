#include <iostream>
using namespace std;
int binarySearch(int arr[],int n,int target){
    int left=0,right=n-1;
    while (left<=right){
        int mid=(left+right)/2;
        if (arr[mid]==target){
            return mid;
        }else if(arr[mid]<target){//for descending order, use: else if (arr[mid] > target)
            left=mid+1;
        }else{
            right=mid-1;
        }
    }
    return -1;
}
int main(){
    int arr[15]={10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120, 130, 140, 150};
    int target;
    cout<<"Enter the element to search: ";
    cin>>target;
    int result=binarySearch(arr,15,target);
    if (result != -1){
        cout<<"Element found at index: "<< result<<endl;
    }else{
        cout<<"Element not found"<<endl;
    }
    return 0;
}