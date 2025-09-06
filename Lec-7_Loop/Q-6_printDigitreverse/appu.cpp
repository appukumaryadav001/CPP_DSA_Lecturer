#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int n;
     cout<<"Enter N number\n";
     cin>>n;
     int reverse=0;
     while(n>0){
        int lastdig = n%10;
       reverse=reverse*10+lastdig;
      
        n/=10;
     }
     cout<<"reverse = "<<reverse<<endl;
    return 0;
}