#include<iostream>
using namespace std;
class Book{
    int quantity;
    string id,BookName;
    public:
    void setQuantity(int quantity){this->quantity=quantity;}
    void setId(string id){this->id=id;}
    void setBook(string BookName){this->BookName=BookName;}
    int getQuantity(){return quantity;}
    string getId(){return id;}
    string getBook(){return BookName;}
    void display(){
        cout<<"Book Name: "<<BookName<<endl;
        cout<<"Book ID: "<<id<<endl;
        cout<<"Quantity: "<<quantity<<endl;
    }
};
int main(){
    Book* b1=new Book();
    b1->setBook("C++ Programming");
    b1->setId("C++001");
    b1->setQuantity(10);
    b1->display();
    return 0;
}
