#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class Student {
    //properties
    public:
    string name;
    float cgpa;

    //method
    void getPercentage(){
        cout<<(cgpa*10)<<"% \n";
    }
};
int main() {
     
Student s1;//object
//cout<<sizeof(s1);
s1.name="appu";
cout<<s1.name <<endl;

    return 0;
}