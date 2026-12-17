#include<iostream>
using namespace std;
class Scooty{
    public :
    int speed;
    int mileage;

    private:
    int bootspace;
};
 class bike : public Scooty{ //inheriting public properties 
    public:
    int gears;
 };

 int main(){
    bike b1;
    b1.gears=109;
    b1.mileage=55;
    b1.speed=290;        //upper 3 can be easily accessed

    //b1.bootstrap=33;  //can't be accessed becoz its in private section of the class.

 }