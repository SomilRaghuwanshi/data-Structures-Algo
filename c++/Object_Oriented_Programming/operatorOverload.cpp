#include<iostream>
using namespace std;

class fraction{
    public:
   int num;
   int deno;

   fraction(int num, int deno){
    this->num=num;
    this->deno=deno;
   }
    
   void display(){
    cout<<num<<"/"<<deno<<endl;
   }

   //fraction add(fraction f){
   fraction operator +(fraction f){
   int newNum= this->num*f.deno + f.num*this->deno;
   int newDeno= this->deno + f.deno;

   fraction ans(newNum,newDeno);
   return ans;
   }

   fraction operator *(fraction f){
   int newNum= this->num*f.num ;
   int newDeno= this->deno * f.deno;

   fraction ans(newNum,newDeno);
   return ans;
   }

   fraction operator -(fraction f){
   int newNum= this->num*f.deno - f.num*this->deno;
   int newDeno= this->deno + f.deno;

   fraction ans(newNum,newDeno);
   return ans;
   }

   fraction operator /(fraction f){
   int newNum= this->num*f.deno ;
   int newDeno= this->deno * f.num;

   fraction ans(newNum,newDeno);
   return ans;
   }
};

int main(){
        fraction f1(1,2);
        fraction f2(3,4);

        f1.display();
        f2.display();

        //to add fractions we use this func : fraction f3=f1.add(f2)
                                               fraction f3= f1+f2;
                                                  f3.display();

                                                  fraction f4= f1*f2;
                                                  f4.display();

                                                  fraction f5= f1-f2;
                                                  f5.display();
                                                  
                                                  fraction f6= f1/f2;
                                                  f6.display();

}