#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
void reverse (int arr[],int n){
    int copyArr[n];
    for(int i=0; i<n; i++){
        int j=n-i-1;
        copyArr[i]=arr[j];
    }
    for(int i=0; i<n; i++){
        
        arr[i]=copyArr[i];

  cout<<arr[i]<<" ";
    }

    
}
int main() {
     int arr[]={5,4,3,9,3,2};
    reverse(arr,6);
    return 0;
}