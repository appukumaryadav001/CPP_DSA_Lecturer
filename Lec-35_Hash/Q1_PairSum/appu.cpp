#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<algorithm>
#include<unordered_map>
using namespace std;

//-------------------------------------------------------------------------------------------------
//pair sum Brute force    O(n^2)

// pair<int,int> pairSum(vector<int>&arr,int target){
//     int  n =arr.size();
//     for(int i=0; i<n; i++){
//         for(int j=i+1; j<n; j++){
//             if(arr[i]+arr[j]==target){
//                 return {i,j};
//             }
//         }
//     }

//     return {-1,-1};
// }



//-----------------------------------------------------------------------------------------------------------



//pair sum two pointer          O(nlogn)
   
//    pair<int,int> pairSumTwoPointer(vector<int>&arr,int tar){
      
//       sort(arr.begin(),arr.end());
//       int n = arr.size();
//       int st =0,end = n-1;
//       while(st<end){
//         int sum = arr[st]+arr[end];
//         if(sum==tar){
//             return{arr[st],arr[end]};
//         }else if(sum>tar){
//             end--;
//         }else{
//             st++;
//         }
//       }

//       return {-1,-1};
//    }


//------------------------------------------------------------------------------------------------------------

//pairSum unordered_map    O(n)
pair<int,int> pairSum(vector<int>&arr,int tar){
    int n = arr.size();
    unordered_map<int,int> m;
    for(int i=0; i<n; i++){
          int comp= tar-arr[i];
          if(m.count(comp)){
            return {m[comp],i};
          }

          m[arr[i]]=i;
    }

    return {-1,-1};
}
  

int main() {
    vector<int> arr ={1,2,7,11,15,5,9}; 
   int target = 9;
// pair<int,int> ans = pairSumTwoPointer(arr,target);
//  cout<<ans.first<<","<<ans.second<<endl;

pair<int,int> ans1 = pairSum(arr,target);
 cout<<ans1.first<<","<<ans1.second<<endl;



    return 0;
}