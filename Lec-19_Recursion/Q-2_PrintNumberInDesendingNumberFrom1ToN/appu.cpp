#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
void print(int n){
    if(n==0){
        return;
    }

    cout<<n<<" ";
    print(n-1);
}

//assinding order
void numPrint(int n){  
    if(n==0){
        return;
    }
    numPrint(n-1);
    cout<<n<<" ";
}
int main() {
     print(5);
     cout<<endl;
     numPrint(5);
    return 0;
}