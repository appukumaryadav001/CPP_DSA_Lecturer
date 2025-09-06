#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
//Qs - Create a User class with properties : id (private),username(Public)& password(private) its id should be initialized in a parameterised constructor.
//it should have a Gatter & Setter for password.

class User{
   int id;
   string password;
   public:
   string userName;

   User(int id){
    this->id=id;
    
   }

   //Getter 
   string getPassword (){
    return password;
   }

   //setter
  void setPassword(string password){
        this->password=password;
   }

   
};
int main() {
     User u1(1234);
     u1.userName="appu";
     u1.setPassword("assdkd");
cout<<"UserNmae = "<<u1.userName<<endl;
cout<<"Password = "<<u1.getPassword()<<endl;
    return 0;
}