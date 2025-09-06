#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
bool isEven(int n){
    if(n%2==0){
        return true;
    }

    return false;
}
int main() {
     int n=3;
     if(isEven(n)){
        cout<<"Even";
     }else{
        cout<<"Odd";

     }
    return 0;
}