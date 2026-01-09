#include<iostream>
using namespace std;
class father
{
    public:
    string laptopname="Dell";


};
class mother
{
    public:
    string laptopname="hp";

};
class son:public father,public mother{

};
int main(){
    son s;
    cout<<s.mother::laptopname<<endl;
    
}