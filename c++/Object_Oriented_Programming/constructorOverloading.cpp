#include<iostream>
using namespace std;
class student{
    public:                        //same name but different arguments,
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

};

int main(){
    student s1("somil",75);   //corresponds to constructor 1
    student s1("somil",75,9.25);   //corresponds to constructor 2
    student s1(75,9.25,"somil");   //corresponds to constructor 3
}