#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int sumNum (int n){
    if(n==1){
        return 1;
    }

    return n+sumNum(n-1);
}
int main() {
     cout<<sumNum(5);
    return 0;
}