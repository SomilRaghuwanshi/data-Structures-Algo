#include<iostream>
using namespace std;
class Cricketer{
    public :
    int runs;
    int avg;
    int matches ;
};
 class Engineer { //inheriting public properties 
    public:
    int exp;
    string domain;
 };

 class Somil : public Engineer, public Cricketer{
    public:
      
 };

 int main(){
    Somil b1;
    b1.runs=109;
    b1.avg=55;
    b1.exp=290;        

 }