#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    int n, sum=0;
    cout<<"Enter n number\n";
    cin>>n;
    for(int i=1; i<=n; i++){
        sum+=i;
    }
    cout<<"sum = "<<sum<<endl;
    return 0;
}