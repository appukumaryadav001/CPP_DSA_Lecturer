#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int n;
     cout<<"Enter N number\n";
     cin>>n;
     int oddSum=0;
     while(n>0){
        int lastdig = n%10;
        if(lastdig%2!=0){
            oddSum+=lastdig;
        }
      
        n/=10;
     }
     cout<<"Oddsum = "<<oddSum<<endl;
    return 0;
}