#include <iostream>
using namespace std;
int main()
{
    int x;
    cout << "enetr marks : ";
    cin >> x;

    // if(x>=91 && x<=100) cout<<"Excellent";
    // if(x>=81 && x<=90) cout<<"very good";
    // if(x>=71 && x<=80) cout<<"good";
    // if(x>=61 && x<=70) cout<<"can do better";
    // if(x>=51 && x<=60) cout<<"average";
    // if(x>=41 && x<=50) cout<<"below aveg";
    // if(x<40) cout<<"fail";


    //below is done by...."if else ladder"

    // if (x >= 91)
    // {
    //     cout << "excellent";
    // }
    // else
    // {
    //     if (x >= 81)
    //     {
    //         cout << "very good";
    //     }
    //     else
    //     {
    //         if (x >= 71)
    //         {
    //             cout << "good";
    //         }
    //         else
    //         {
    //             if (x >= 61)
    //             {
    //                 cout << "can do better";
    //             }
    //             else
    //             {
    //                 if (x >= 51)
    //                 {
    //                     cout << "average";
    //                 }
    //                 else
    //                 {
    //                     if (x >= 41)
    //                     {
    //                         cout << "below avg";
    //                     }
    //                     else
    //                     {
    //                         cout << "fail";
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }



    // now the GOAT comes....else-if

    if(x>=91) cout<<"excellent";
    else if(x>=81) cout<<"very good";
    else if(x>=71) cout<<"good";
    else if(x>=61) cout<<"can do betetr";
    else if(x>=51) cout<<"avg";
    else if(x>=41) cout<<"below avg";
    else cout<<"fail";
    
}