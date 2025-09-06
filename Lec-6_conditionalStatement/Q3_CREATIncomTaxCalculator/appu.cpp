#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int income;
     cout<<"Enter a income in lakh"<<endl;
     cin>>income;

     float tax;
     if(income<5){
        tax=0;
     }
     else if(income>5 && income<10){
        tax=0.2*income;
     }else{
        tax = 0.3*income;

     }
     cout<<"income = "<<income<<"lakh"<<endl;
     cout<<"tax = "<<tax*100000<<endl;
    return 0;
}