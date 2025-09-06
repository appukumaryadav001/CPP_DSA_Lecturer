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
    cout<<fact<<endl;
    return 0;
}
int main() {
     factorial(2);
     factorial(5);

    return 0;
}