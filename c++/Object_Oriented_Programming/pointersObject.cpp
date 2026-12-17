#include<iostream>
using namespace std;

class Cricketer{
    public:
        string name;
        int runs;
        float avg;

        Cricketer (string name, int runs, float avg){
            this ->name=name;
            this-> runs=runs;
            this ->avg= avg;
        }

        void changeName(Cricketer *c){
            (*c).name="MS Dhoni";
        }

};
int main(){
    Cricketer c1("Virat", 25000 , 55.4);

    Cricketer* p1= &c1;       // pointer
    cout<<p1<<endl;                  //address

    cout<<(*p1).runs<<endl;            //*p1=c1

    cout<<p1->runs<<endl;                // (->) can also be used

    (*p1).runs = 77000;                //we can also change values 
    cout<<(*p1).runs<<endl;

    c1.changeName(&c1);
    cout<<c1.name<<endl;
    cout<<p1->name;
   
}