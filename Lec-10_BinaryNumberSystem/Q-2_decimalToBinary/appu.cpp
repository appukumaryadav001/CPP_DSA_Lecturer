#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
  void DecToDec (int dec){
    int pow=1;
    int bin=0;

 int n=dec;

 while(n>0){
    int lastdig = n%2;
    bin = bin + pow*lastdig;
    pow=pow*10;
    n=n/2;
 }

 cout<<bin<<endl;
  }
int main() {
     int dec=9;
     DecToDec(dec);
    return 0;
}