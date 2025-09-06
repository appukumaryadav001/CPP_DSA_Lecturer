#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int tilingProblem(int n){
    //2xn
    if(n==0||n==1){
        return 1;
    }

    return tilingProblem(n-1)+tilingProblem(n-2);
}
int main() {
     cout<<tilingProblem(5);
    return 0;
}