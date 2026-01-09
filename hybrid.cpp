#include<iostream>
using namespace std;
class father{
    public:
    string mobilename="realme";

};
class mother{
    public:
    string mobilename="redme";

};
class son:public father,public mother{

};
class grandson:public son{

};
class granddaugter:public son{

};
int main(){
    father f;
    cout<<f.mobilename<<endl;
    mother m;
    cout<<m.mobilename<<endl;
    son s;
    cout<<s.father::mobilename<<endl;
    grandson gs;
    cout<<gs.father::mobilename<<endl;
    granddaugter gd;
    cout<<gs.father::mobilename<<endl;



};
