#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class car{
    string name;
    string color;
    public:
    car(string nameVal,string colorVal){
        cout<<"Constructor is called. object being created..\n";
        name=nameVal;
        color=colorVal;
    }
    void start(){
        cout<<"car has started..\n";
    }
    void stop(){
        cout<<"car has stoped\n";
    }
    //geters
    string getName(){
        return name;
    }
};
int main() {
     car c1("maruti 800","white");
   cout<<  c1.getName();
    return 0;
}