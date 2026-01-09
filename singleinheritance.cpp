#include<iostream>
using namespace std;
class Father
{
    public:
    string carname="BMW";
};
class Son:public Father{

};

int main(){
    Son s;
    cout<<s.carname<<endl;
}


