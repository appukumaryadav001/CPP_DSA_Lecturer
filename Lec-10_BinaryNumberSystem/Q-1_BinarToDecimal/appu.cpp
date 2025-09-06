#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
void BinToDec(int BinNum){
    int n=BinNum;
    int pow=1;
    int DecNum=0;
    while(n>0){
         int lastdig = n%10;
         DecNum=DecNum+pow*lastdig;
         pow=pow*2;
         n=n/10;
    }
   cout<<BinNum<<" To "<<DecNum<<endl;

}
int main() {
     int bin = 1000;
     BinToDec(bin);
    return 0;
}