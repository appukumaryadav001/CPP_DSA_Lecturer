#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 int binarySearch(int arr[],int n,int key){
    int st=0, end=n-1;
    while(st<=end){
        int mid = st+(end-st)/2;
        if(arr[mid]==key)  return mid;

        else if(arr[mid]>key){
            end=mid-1;
        }else{
            st=mid+1;
        }
    }

    return -1;
 }
int main() {
    int arr[]={2,3,5,6,8,9,12,34};
    int size= sizeof(arr)/sizeof(int);
    cout<<binarySearch(arr,size,12);
    return 0;
}