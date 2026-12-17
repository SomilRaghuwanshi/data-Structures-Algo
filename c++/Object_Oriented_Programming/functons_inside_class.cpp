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

        void print(int runs){                     // function to print 
            cout<<name<<" "<<this->runs<<" "<<avg; //this can be used to differentiate
            cout<<runs;
        }

        int matches(){                  //func to calc no of matches
                return runs/avg;
        }
};
int main(){
    Cricketer c1("Virat", 25000 , 55.4);
    Cricketer c2("Rohit", 24000 , 56.4);

    c1.print(5);
    cout<<endl;
    c2.print(5);
    cout<<endl;
    cout<<c1.matches()<<" "<<c2.matches();
   
}