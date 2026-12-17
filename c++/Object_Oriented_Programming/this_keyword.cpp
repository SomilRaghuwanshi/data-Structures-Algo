#include<iostream>
using namespace std;

class cricketer{
    public:
    string name;
    int runs;

    //error aata hai when const. ke parameter name exactly same hote hai andar vale variables ke name se.
    // cricketer(string name,int runs){
    //     name=name;                      //errors
    //     runs=runs;
    // }

    //to handle this error we use [THIS] keyword.
    cricketer(string name,int runs){
        this->name=name;                   
       this-> runs=runs;         // to diff between which name we are talking about.
    }
};
int main(){
    
    cricketer c1("MS Dhoni", 25000);
    cricketer c2("Virat Kohli", 30000);

    cout<<c1.name<<" "<<c1.runs;
    cout<<endl;
    cout<<c2.name<<" "<<c2.runs;
    
}