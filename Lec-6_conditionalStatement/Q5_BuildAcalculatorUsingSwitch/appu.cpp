#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
     int a,b;
     cout<<"Enter a \n";
     cin>>a;
     char op;
     cout<<"Enter Operation\n";
  cin>>op;
  cout<<"Enter b\n";
  cin>>b;

  switch(op){
    case '+': cout<<"a + b = "<<a+b<<endl;
    break;
    case '-': cout<<"a - b = "<<a-b<<endl;
    break;
    case '*':  cout<<"a * b = "<<a*b<<endl;
    break;
    case '/':  cout<<"a / b = "<<a/b<<endl;
    break;
    default : cout<<"Error please valid input\n";
    

  }
    return 0;
}