#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
bool searchMatrix(int matrix[][4],int n,int key){

    int s=0,e=n-1;
    while(s<n&&e>=0){
        if(matrix[s][e]==key){
            return true;
        }else if(matrix[s][e]<key){
            s++;
        }else{e--;}
    }
    return false;
}
int main() {
     int mat[4][4]={{10,20,30,40},
                   {15,25,35,45},
                   {27,29,37,48},
                    {32,33,39,50} };
      int n =4;  
      
      
      if(searchMatrix(mat,n,51)){
        cout<<"valid";
      }else{
        cout<<"not valid";
      }
    return 0;
}