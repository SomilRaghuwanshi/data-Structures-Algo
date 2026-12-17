#include<iostream>
using namespace std;
class Vehicle{
    public :
    int speed;
    int mileage;
};
 class twoWheeler : public Vehicle{ 
    public:
    int gears;
 };
 class bike : public twoWheeler{       //multi level 

 };

 int main(){
    bike b1;
    b1.gears=109;
    b1.mileage=55;
    b1.speed=290;        


 }