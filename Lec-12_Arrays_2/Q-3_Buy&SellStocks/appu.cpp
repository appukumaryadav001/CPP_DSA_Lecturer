#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
       void maxProfitCalculate(int *prices,int n){
        int bestBuy[100000];
        bestBuy[0]=INT_MAX;
        for(int i=1; i<n; i++){
            bestBuy[i]=min(bestBuy[i-1],prices[i-1]);
        }
      int maxProfit=0;
      for(int i=0; i<n; i++){
        int currProfit=prices[i]-bestBuy[i];
        maxProfit=max(maxProfit,currProfit);
       }
          cout<<maxProfit<<endl;
       }
int main() {
     int prices[]={7,1,5,3,6,4};
       int size=sizeof(prices)/sizeof(int);
       maxProfitCalculate(prices,size);
    return 0;
}