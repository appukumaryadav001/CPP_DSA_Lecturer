#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int power(int x,int n){
    if(n==0){
        return 1;
    }

    int halfPow = power(x,n/2);
    int halfPowSqr= halfPow*halfPow;
    if(n%2!=0){
        //odd
        return x*halfPowSqr;
    }

    return halfPowSqr;
}
int main() {
     cout<<power(5,7);
    return 0;
}