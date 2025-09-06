#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
bool isPrime(int n){
    if(n<2) return false;

    for(int i=2; i*i<=n; i++){
        if(n%i==0){
            return false;
        }
    }

    return true;
}

void printPrime(int n){
    for(int i=2; i<=n; i++){
        if(isPrime(i)){
            cout<<i<<" ";
        }

   
    }

    cout<<endl;
}
int main() {
     int num = 50;
     printPrime(num);
    return 0;
}