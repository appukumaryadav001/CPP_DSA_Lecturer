#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    // 1st pattern
    int n= 4;
    for(int i=1; i<=n; i++){
         //star
         for(int j=1; j<=i; j++){
            cout<<"* ";
         }
         //space
         for(int j=1; j<=2*(n-i); j++){
            cout<<"  ";
         }
         //star
         for(int j=1; j<=i; j++){
            cout<<"* ";
         }

         cout<<endl;
    } 

    //2nd pattern
    for(int i=n; i>0; i--){
        //star
        for(int j=1; j<=i; j++){
           cout<<"* ";
        }
        //space
        for(int j=1; j<=2*(n-i); j++){
           cout<<"  ";
        }
        //star
        for(int j=1; j<=i; j++){
           cout<<"* ";
        }

        cout<<endl;
   } 
    return 0;
}