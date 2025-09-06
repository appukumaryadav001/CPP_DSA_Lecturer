#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class Base {
    public:
    virtual void print(){
        cout<<"Base"<<endl;
    }
};
class Derived : public Base{
    public:
    void print() override{
         cout<<"deived"<<endl;
    }
};
int main() {
     Base* b = new Derived();
     b->print();
     delete b;
     
    return 0;
}