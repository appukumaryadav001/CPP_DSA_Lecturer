#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;
void dfs(int node, vector<vector<int>>&adj,vector<bool>&vis){
    vis[node]=true;
    cout<<node<<" ";
    for(int nbr : adj[node]){
        if(!vis[nbr]){
            dfs(nbr,adj,vis);
        }
    }
}


void bfs(int start, vector<vector<int>>& adj, vector<bool>&vis){
    queue<int> q;
    q.push(start);
    vis[start]=true;

    while(!q.empty()){
        int node = q.front();
        q.pop();
        cout<<node<<" ";

        for(int nbr: adj[node]){
            if(!vis[nbr]){
                vis[nbr]=true;
                q.push(nbr);
            }
        }
    }
}
int main() {
     int n = 7;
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
vector<bool> vis_dfs(n,false);
cout<<"DFS starting from node 0 : ";
dfs(0,adj,vis_dfs);
cout<<endl;
vector<bool> vis_bfs(n,false);
cout<<"BFS staritng from node 0 : ";
bfs(0,adj, vis_bfs);
    return 0;
}