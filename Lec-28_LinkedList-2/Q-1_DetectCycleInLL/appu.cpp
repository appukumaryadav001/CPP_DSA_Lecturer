#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<list>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
Node(int val){
    this->data=data;
    next=NULL;
}
};
class List{
    
  Node* head;
  Node* tail;
public:


};
bool isCycle (Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL&&fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast){
            cout<<"Cycle exists\n";
            return true;
        }
    }

    return false;
}

int main() {
     list<int> ll={1,2,3,4,5};
    return 0;
}