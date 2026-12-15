#include<iostream>
using namespace std;
void swapy(int*x,int*y){
    int t;
    t=*x;*x=*y;*y=t;
}
int main(){
    int a=15,b=10;
    swapy(&a,&b);
    cout<<a<<" "<<b;
}