#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class Parent {
    public:
    void show(){
        cout<<"parent class show..\n";
    }

    virtual void  hello (){
        cout<<"parant hello \n";
    }
};
class Child: public Parent {
    public:
    void show(){
        cout<<"child  class show..\n";
    }
    void hello(){
        cout<<"Child hello\n";
    }
};
int main() {
     Child c1;
     c1.show();
     Parent *ptr;
     ptr=&c1;//runtime binding
     ptr->hello();//virtual function

    return 0;
}