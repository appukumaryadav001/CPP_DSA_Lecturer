#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 void reverse (int arr[],int n){
    int st=0, end=n-1;
   while(st<end){
      swap(arr[st],arr[end]);
      st++;
      end--;
   }
 }

 void PrintArr (int arr[],int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
 }
int main() {
    int arr[]={5,4,3,9,3,2};
    reverse(arr,6);
    PrintArr(arr,6);
    return 0;
}