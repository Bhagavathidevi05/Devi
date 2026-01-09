#include<iostream>
using namespace std;
class father{
        public:
        string carname="BMW";

    };
class son:public father{

};
class grandson:public son{

};
class granddaughter:public son{

};
int main(){
    father f;
    cout<<f.carname<<endl;
    son s;
    cout<<s.carname<<endl;
    grandson gs;
    cout<<gs.carname<<endl;
    granddaughter gd;
    cout<<gd.carname<<endl;
}
