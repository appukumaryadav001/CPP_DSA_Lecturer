#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 int printSugArraySum(vector<int>& arr){
   int maxSum = INT_MIN;
    int n=arr.size();
    int currSum = 0;
    for(int i=0; i<n; i++){
         
         currSum += arr[i];
         maxSum= max(maxSum,currSum);
         if(currSum<0){
            currSum=0;
         }
    }

    return maxSum;
}
int main() {
      vector <int> arr={1,2,3,4,5};
    int n=arr.size();
    cout<<printSugArraySum(arr);
    return 0;
}