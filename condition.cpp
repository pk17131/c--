// #include<iostream>

// using namespace std;

// int main(){
    // int a,b;
    // cout<<"Enter the number a  = ";
    // cin>> a;
    // cout<<"Enter the number b  = ";
    // cin>> b;
    // if(a>b){
    //     cout<<"a is greater then b";
    // }
    // else{
    //     cout<<"b is greater then a";
    // }
// }

#include<iostream>
using namespace std;

int main(){
    int a;
    cout<<"Enter the value of a =";
    cin>>a;
    if(a % 5==0 && a % 11==0)
    {
        cout<<"The number is divisible by both 5 and 11";
    }
    else{
        cout<<"number is not divisible";
    }
}