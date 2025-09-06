#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int n=4;
     for(int i=1; i<=n; i++){
        //space print
        for(int j=1; j<=n-i; j++){
            cout<<"  ";
        }
        //star print
        for(int j=1; j<=i; j++){
          cout<<"* ";
        }

        cout<<endl;
     }
    return 0;
}