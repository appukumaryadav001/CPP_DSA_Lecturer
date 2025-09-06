// #include <iostream>
// #include <vector>
// #include<string>
// #include <cstring>
// using namespace std;
//  vector<int> pairSum(vector<int>&vec,int target){
//     int st=0,end=vec.size()-1;
//     int currSum =0;
//     while(st<end){
//         currSum=vec[st]+vec[end];
//         if(currSum==target){
//             vec.push_back(st);
//             vec.push_back(end);
//         }else if(currSum<target){
//             st++;
//         }else{
//             end--;
//         }
//     }
//     return vec;
//  }
// int main() {
//     vector<int> vec={2,7,11,15};
// pairSum(vec,9);
//     return 0;
// }