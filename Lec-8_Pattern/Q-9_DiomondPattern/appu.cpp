#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {

//diomond half pattern |
    int n =4;
    for(int i=1; i<=n; i++){
        //space print
      for(int j=1; j<=n-i; j++){
        cout<<"  ";
      }
      //star print
      for(int j=1; j<=2*i-1; j++){
        cout<<"* ";
      }
   cout<<endl;
    }

// second pattern ||
 for(int i=n; i>0; i--){
     for(int j =1; j<=n-i; j++){
        cout<<"  ";
     }
     for(int j=1; j<=2*i-1; j++){
        cout<<"* ";
     }
     cout<<endl;
 }
    return 0;
}