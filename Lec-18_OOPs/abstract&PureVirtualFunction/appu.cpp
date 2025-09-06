#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
//abstract class 
class Shape{
    public:
    virtual void draw()=0;
};
class Circle : public Shape {
    public:
    void draw(){
        cout<<"draw circle\n";
    }
};

class Square : public Shape{
    public:
    void draw(){
        cout<<"draw square\n";
    }
};
int main() {
     Circle cir1;
     Square sqr1;
     cir1.draw();
     sqr1.draw();
    return 0;
}