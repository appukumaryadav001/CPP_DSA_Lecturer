#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
 int linearSearch (int arr[],int n,int  key){
         for(int i=0; i<n; i++){
           if(arr[i]==key){
              return i;
           }
         }

         return -1;


 }
 
int main() {
    int arr[]={3,4,5,7,8,9,19};
    int size =sizeof(arr)/sizeof(int);

   int key=9;
   cout<<linearSearch(arr,size,key);

    return 0;
}