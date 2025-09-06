#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class A{
    public:
    A(){
        cout<<"constructor A"<<endl;
    }
~A(){
    cout<<"Dextructor A"<<endl;
}
};

class B : public A{
    public:
    B(){
        cout<<"constructor B"<<endl;
    }
~B(){
    cout<<"Dextructor B"<<endl;
}
};
int main() {
     B obj;

    return 0;
}