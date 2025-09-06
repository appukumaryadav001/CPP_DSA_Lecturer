#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    int n;
    cout<<"Enter n\n";
    cin>>n;
     bool isPrime = true;
     for(int i=2; i*i<=n; i++){
            if(n%i==0){
                isPrime=false;
                break;
            }
     }

     if(isPrime){
        cout<<"NUmber is Prime\n";
     }else{
        cout<<"Not Prime\n";
     }
    return 0;
}