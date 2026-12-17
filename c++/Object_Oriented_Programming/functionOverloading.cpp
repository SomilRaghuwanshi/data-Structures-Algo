#include<iostream>
using namespace std;

class loading{

    public:
                         // same function name but diff arguments
    void sum(int a, int b){
        cout<<a+b<<endl;

    }  
     void sum(int a, int b, int c){
        cout<<a+b<<endl;
        
    }  
     void sum(string a, string b){
        cout<<a+b<<endl;
        
    }
};

int main(){
    loading l1;        // automatically correspons to the relative func wrt arguments
    l1.sum(5,5);
    l1.sum(5,5,5);
    l1.sum("Somil", " Rghuwanshi");
}