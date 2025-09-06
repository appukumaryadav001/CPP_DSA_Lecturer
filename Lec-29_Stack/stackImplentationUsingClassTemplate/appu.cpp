#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
// create stack using vector 

template <class T>
class Stack {
    vector<T> vec;
    public:
    void push(T val){
        vec.push_back(val);
    }
    void pop(){
        if(isEmpty()){
            cout<<"stack is empty\n";
            return;
        }
        vec.pop_back();
    }
    T top(){
        int lastIdx = vec.size()-1;
        return vec[lastIdx];
    }

    bool isEmpty(){
        return vec.size()==0;
    }
};
int main() {
     Stack<char> s;
     s.push('c');
     s.push('b');
     s.push('a');

     while(!s.isEmpty()){
        cout<<s.top()<<" ";
          s.pop();
     }
     cout<<endl;
    return 0;
}