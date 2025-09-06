#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
// void counter(){
//    static int count =0 ;
//     count++;
//     cout<<"count = "<<count<<endl;
// }
// class Example{
//     public:
//     // static int x=0;//error
//     static int x;
// };
//  int Example::x=0;
class Example{
    public:
    Example(){
        cout<<"Constructor..\n";
    }
    ~Example(){
        cout<<"Destructor..\n";
    }
};
int main() {
    //  counter();
    //  counter();
    //  counter();
    //  counter();
//Example eg1,eg2,eg3;
// cout<<eg1.x++<<endl;
// cout<<eg2.x++<<endl;
// cout<<eg3.x++<<endl;
int a=0;
if(a==0){
   static Example eg1;
}
cout<<"code ending..\n";

    return 0;
}