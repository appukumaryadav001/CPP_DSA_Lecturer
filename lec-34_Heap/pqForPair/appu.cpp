#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;
struct ComparePair{
    bool operator () (pair<string,int>&p1,pair<string,int>&p2){
        return p1.second > p2.second;
    }
};
int main() {
  priority_queue<pair<string,int>,vector<pair<string,int>>,ComparePair>pq;  
  pq.push(make_pair("aman",500));
pq.push(make_pair("bhumika",600));
 pq.push(make_pair("chetan",60));
 pq.push(make_pair("appu",5));
 while (!pq.empty()){
  cout<<" top = "<<pq.top().first<<" , "<<pq.top().second<<endl;
  pq.pop();
 }
 
    return 0;
}