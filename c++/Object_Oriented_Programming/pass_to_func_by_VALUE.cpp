#include<iostream>            // by default they are pass by value...so ampercant(&) is imp. for passing by refference.
using namespace std;
class Car{
    public:
           string name;
           int price;
           int seats;
           string type;
};

void print(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<" "<<c.type<<endl;
}

void change(Car& c){        // & is very important; 
    c.price=0;
    c.name="none";
    c.seats=0;
    c.type="none";

}
int main(){
    Car c1;
    c1.name="Audi";
    c1.price=1200000;
    c1.seats=4;
    c1.type="Sports";

        Car c2;
    c2.name="Harrier";
    c2.price=2900000;
    c2.seats=4;
    c2.type="SUv";

        Car c3;
    c3.name="Jaguar";
    c3.price=1700000;
    c3.seats=2;
    c3.type="Sports";

    print(c1);
    change(c1);
    print(c1);
    print(c2);
    print(c3);

}