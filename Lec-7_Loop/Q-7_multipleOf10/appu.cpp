#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
//WAP where user can keep entering number till they enter a multiple of 10
int main() {
     int n;
    
     do{
        cout<<"Enter number of n\n";
        cin>>n;
        if(n%10==0){
            break;
        }
       cout<<"You entered "<<n<<endl;
     }while(true);




    // do{
    //     cout<<"Enter number of n\n";
    //     cin>>n;
    //     if(n%10==0){
    //        continue;
    //     }
    //    cout<<"You entered "<<n<<endl;
    //  }while(true);
    return 0;
}