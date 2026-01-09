#include<iostream>
using namespace std;
class father{
    public:
    string bikename="RX";

};
class son: public father{
    
};
class Daughter:public son{

};
int main(){
    father f;
    cout<<f.bikename<<endl;
    son s;
    cout<<s.bikename<<endl;
    Daughter d;
    cout<<d.bikename<<endl;

}