#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
bool isSorted (int arr[],int n,int i){
    if(i==n-1){
        return true;

    }

    if(arr[i]>arr[i+1]){
        return false;
    }

    return isSorted(arr,n,i+1);
}
int main() {
     int arr[]={3,4,5,6,7,8,9};
     int arr1[]{3,4,5,6,9,7,8};
     if(isSorted(arr1,7,0)){
        cout<<"Array is sorted\n";
     }
     else{cout<<"array is not sorted\n";}
    return 0;
}