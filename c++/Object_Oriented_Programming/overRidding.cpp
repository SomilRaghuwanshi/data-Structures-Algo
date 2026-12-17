#include<iostream>
using namespace std;
class Scooty{
    public :
    int speed;
    int mileage;

    virtual void sound(){             // virtual functoin
        cout<<"vroom vroom"<<endl;
    }
    private:
    int bootspace;
};
 class bike : public Scooty{ //inheriting public properties 
    public:
    int gears;
    void sound(){
        cout<<"dhroom dhroom"<<endl;
    }
 };

 int main(){
    bike*b1=new bike();
    b1->sound();
    Scooty s1;
    s1.sound();

    Scooty* b2= new bike();
    b2->sound();       //vroom vroom if (virtual) not used
 }