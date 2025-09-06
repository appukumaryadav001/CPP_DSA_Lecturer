#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    int n;
    cout<<"Enter natural number n"<<endl; 
    cin>>n;

    int sum=0;

    int i=1;
    while(i<=n){
        sum+=i;
        i++;
    }

    cout<<"sum = "<<sum<<endl;
    return 0;
}