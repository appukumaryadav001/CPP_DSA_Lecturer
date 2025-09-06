#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;
void bfs(int start ,vector<vector<int>>& adj, int n){
    vector<bool> vis(n,false);
    vis[start]=true;
    queue<int> q;
    q.push(start);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        cout<<u<<" ";

       for(int nbr : adj[u]){
            if(!vis[nbr]){
                vis[nbr]=true;
                q.push(nbr);
            }
       }
    }
}
int main() {
     int n=7;
     vector<vector<int>> adj(n);

     adj[0].push_back(1);
     adj[1].push_back(0);

     adj[0].push_back(2);
     adj[2].push_back(0);

     adj[1].push_back(3);
     adj[3].push_back(1);

     adj[2].push_back(4);
     adj[4].push_back(2);

     adj[3].push_back(5);
     adj[5].push_back(3);

     adj[4].push_back(5);
     adj[5].push_back(4);

     adj[3].push_back(4);
     adj[4].push_back(3);

     adj[5].push_back(6);
     adj[6].push_back(5);

cout<<"BFS "<<endl;
bfs(0,adj,n);
    return 0;
}