#include<iostream>
using namespace std;
class student{
    public:
          string name;
          int rollNo;
          float gpa;
          int age;

        student(string s,int r){       
            name=s;        
            rollNo=r;
        }

        student(string s,int r, float g){       
            name=s;        
            rollNo=r;
            gpa=g;
        }

           student(int r, float g, string s){            
            name=s;        
            rollNo=r;
            gpa=g;
        }

        student(){            // default constructor.

        }
};
int main(){ 
    student s1("Somil" , 175);  //made with 1st constructor(2 parameters)
    s1.age=20;      

    student s2;            //made with 3rd constructor (default constructor)
    s2.name="aryan";
    s2.age=19;
    s2.rollNo=170;

    student s3("rohit",155,9.2);   // made with 2nd constructor (3 parameters wala)

student s4(177,8.8,"virat");//made with 3rd constructor(3 parameter and same order)
 
    student s5=s1;             // copy constructor
    s5.name="shubham";          //deep copy;

    student s6(s1);           //copy constructor

    cout<<s1.name<<" "<<s1.rollNo<<" "<<s1.age;
    cout<<endl;
    cout<<s2.name<<" "<<s2.age<<" "<<s2.rollNo;
    cout<<endl;
    cout<<s3.name<<" "<<s3.rollNo<<" "<<s3.gpa;
    cout<<endl;
    cout<<s4.name<<" "<<s4.rollNo<<" "<<s4.gpa;
    cout<<endl;
    cout<<s5.name<<" "<<s5.rollNo<<" "<<s5.age;
    cout<<endl;
    cout<<s6.name<<" "<<s6.rollNo<<" "<<s6.age;

   
}