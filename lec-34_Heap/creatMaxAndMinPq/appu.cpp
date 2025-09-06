#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;

int main() {
     priority_queue<int> pq;
     pq.push(5);
     pq.push(10);
    pq.push(11);
    pq.push(8);
    while (!pq.empty()){
         cout<<"top = "<<pq.top()<<endl;
         pq.pop();
    }
   
    //  priority_queue<int,vector<int>,greater<int>> pq;
    //  pq.push(5);
    //  pq.push(10);
    // pq.push(11);
    // pq.push(8);
    // while (!pq.empty()){
    //      cout<<"top = "<<pq.top()<<endl;
    //      pq.pop();
    // }
   
    
     
    return 0;
}