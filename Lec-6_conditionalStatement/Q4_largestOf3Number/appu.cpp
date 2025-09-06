#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    int a,b,c;
    cout<<"Enter a , b and c\n";
    cin>>a>>b>>c;
    if(a>b && a>c){
        cout<<"Largest of a "<<a<<endl;
    } else if(b>a && b>c){
        cout<<"Largest of b "<<b<<endl;
    } else{
        cout<<"largest of c "<<c<<endl;
    }

    return 0;
}