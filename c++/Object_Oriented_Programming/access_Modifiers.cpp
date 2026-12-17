#include<iostream>
using namespace std;
class student{
    public:
          string name;
          int rollNo;
          int age;

          student (int r,string n,float gpa){    //constructor
            rollNo=r;
            name=n;
            this->gpa=gpa;
          }

          float getmarks(){      // getter
            return gpa;
          }

          float setmarks(float g){         // setter
            gpa=g;
          }
     private:
          float gpa;  // gpa private me aa gyi to abb ye normal way se update or 
                                    //access nhii krr skte hai
};
int main(){
    student s1(75,"somil",92.2);  //marks ek bar hi access ho skte hai
    cout<<s1.getmarks()<<endl;
        s1.setmarks(98.5);
    cout<<s1.getmarks()<<endl;

}