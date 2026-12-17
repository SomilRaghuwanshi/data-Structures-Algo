#include<iostream>
using namespace std;
class student{
    public:
           string name;
           int age;
           float gpa;
           int rollNo;
};
int main(){
    student s1;                //object 
    s1.age=20;
    s1.name="SOMIL";
    s1.gpa=9.2;
    cin>>s1.rollNo;

    cout<<s1.age<<" "<<s1.name<<" "<<s1.rollNo<<" "<<s1.gpa;
}