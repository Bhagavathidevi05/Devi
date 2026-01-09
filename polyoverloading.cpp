#include<iostream>
using namespace std;
void display(){
    cout<<"This method overloading"<<endl;

};
void display(int i){
    cout<<"THis is polymorphisms"<<endl;

};
int main(){
    display(2);
}  