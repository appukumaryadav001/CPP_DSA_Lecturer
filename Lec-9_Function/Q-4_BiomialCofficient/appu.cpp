#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int factorial(int n){
    int fact=1;
    for(int i=1; i<=n; i++){
        fact*=i;
    }

    return fact;
}

int biomialCofficient (int n, int r){
    int val1=factorial(n);
    int val2=factorial(r);
    int val3=factorial(n-r);

    int bC=val1/(val2*val3);
    return bC;
}
int main() {
     int n=4,r=2;
   cout<<  biomialCofficient(n,r);
    return 0;
}