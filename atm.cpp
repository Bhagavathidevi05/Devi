#include<iostream>
using namespace std;
class ATM{
    private:
     int cardnumber;
     int pinnumber;
     string username;
     public:
     ATM(int cardnumber, int pinnumber, string username){
        this->cardnumber=cardnumber;
        this->pinnumber=pinnumber;
        this->username=username;
        cout<<cardnumber<<endl;
        cout<<pinnumber<<endl;
        cout<<username<<endl;


     }

};
int main(){
    ATM (22345678,4512,"DEVI");


}