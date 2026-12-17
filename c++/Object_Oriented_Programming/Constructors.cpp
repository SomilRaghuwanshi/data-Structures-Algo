#include<iostream>
using namespace std;
class student{
    public:
          string name;
          int rollNo;
          float gpa;
          int age;

          //constructor : can be built inside class
        student(string s,int r, float g){       
            name=s;        //familier with func without return type void,int,bool etc;
            rollNo=r;
            gpa=g;
        }

        student(){

        }
};
int main(){
    student s1("Somil" , 175, 9.2);
    s1.age=20;      //alag se bhi de skte hai value(without creating default const).

    student s2;           // now you need default constructor.
    s2.name="aryan";
    s2.age=19;
    s2.rollNo=170;
    cout<<s1.name<<" "<<s1.gpa<<" "<<s1.rollNo<<" "<<s1.age;
    cout<<endl;
    cout<<s2.name<<" "<<s2.age<<" "<<s2.rollNo;
   
}