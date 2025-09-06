#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class Node{
    public:
    string key;
    int value;
    Node* next;

    Node(string k , int v){
        key=k;
        value=v;
        next = nullptr;
    }
};

class Hash {
    private:
    vector<Node*>table;

    int currentSize;

    int hashFunction (string key,int tableSize){
        int hash =0;
        for(char ch: key){
            hash+=ch;
        }
        return hash%tableSize;
    }
    double loadFunction (){
        return (double) currentSize/table.size();
    }
   void rehash (){
    int oldSize = table.size();
    vector<Node*> oldTable = table;

    table.clear();
    table.resize(oldSize*2,nullptr);
    currentSize=0;
    for(Node* head : oldTable){
        Node* temp = head;
        while(temp){
            insert(temp->key,temp->value);
            Node* toDelete = temp;
            temp = temp->next;
            delete toDelete;
        }
    }

    cout<<"Rehashed table to size "<<table.size()<<"\n";
   }


   public:
   Hash(int initialSize = 5){
    table.resize(initialSize,nullptr);
    currentSize =0;
   }
   bool exists (string key){
    int index = hashFunction(key,table.size());

    Node* temp = table[index];
    while(temp){
        if(temp->key==key) return true;

        temp = temp ->next;
    }

    return false;
   }

   void insert(string key , int value){
    if(exists(key)){
        cout<<"key already exists : "<<key<<"\n";
        return;
    }
    int index = hashFunction(key,table.size());
    Node* newNode = new Node(key , value);
    newNode->next=table[index];
    table[index]=newNode;

    currentSize++;
    if(loadFunction()>0.7){
        rehash();
    }
   }
   
   int search(string key){
    int index = hashFunction(key,table.size());
    Node* temp = table[index];
    while(temp){
        if(temp->key==key) return temp->value;

        temp=temp->next;
    }
    return -1;
   }

   void remove(string key){
    int index = hashFunction(key,table.size());

    Node* temp = table[index];//yaha par error aa raha hai 
    Node* prev = nullptr;
    while(temp){
        if(temp->key==key){
            if(prev)prev->next=temp->next;

            else table[index]=temp->next;

            delete temp;
             currentSize--;
             return;
        }
        prev= temp;
        temp= temp->next;
    }
    cout<<"key Not FOund : "<<key<<"\n";
   }

   void display(){
    for(int i =0; i<table.size(); i++){
         cout<<i<<", ";

         Node* temp = table[i];
         while(temp){
            cout<<"( "<<temp->key<<" , "<<temp->value<<" ) -> ";
        temp=temp->next;
         }

         cout<<"NULL\n";
    }
   }
};
int main() {
     Hash h;
     h.insert("apple",100);
     h.insert("banana",200);
     h.insert("mango",300);
     h.insert("graps",150);
     h.insert("orange",120);
     h.insert("litchi",250);
     cout<<"\n hash Table :\n";
     h.display();
    return 0;
}