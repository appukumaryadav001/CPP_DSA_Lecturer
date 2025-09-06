#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int n;
     cout<<"Enter N number\n";
     cin>>n;
     int digSum=0;
     while(n>0){
        int lastdig = n%10;
        digSum+=lastdig;
        n/=10;
     }
     cout<<"sum = "<<digSum<<endl;
    return 0;
}