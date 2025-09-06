#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 int Largest(int arr[],int size){
    int larg = arr[0];
    for(int i=0; i<size; i++){
           if(larg<arr[i]){
            larg=arr[i];
           }
    }

    return larg;
 }


 int minimum(int arr[],int size){
    int min = arr[0];
    for(int i=0; i<size; i++){
           if(min>arr[i]){
            min=arr[i];
           }
    }

    return min;
 }
int main() {
 int arr[]={5,4,3,9,2};
 int n=sizeof(arr)/sizeof(int);
  cout<<"largest = "<<Largest(arr,n)<<endl;
  cout<<"min = "<<minimum(arr,n)<<endl;
    return 0;
}