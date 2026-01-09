#include<iostream>
using namespace std;
class father{
    protected:
    string carname="BMW";

};
class son:public father{
    public:
    void diaplay(){
        cout<<name<<endl;
    }
    };


int main(){
    son s;


}