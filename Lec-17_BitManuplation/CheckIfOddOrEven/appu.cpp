#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 bool isevenodd(int n){
    if(!(n&1)){
      return true;
    }else{return false;}
 }
int main() {
     int n=6;
    cout<< isevenodd(n);
    return 0;
}