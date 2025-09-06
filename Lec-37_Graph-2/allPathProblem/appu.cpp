#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include <bits/stdc++.h>
using namespace std;
 void dfs(int node, int dest, vector<vector<int>>&adj,vector<int>&path, vector<vector<int>>&allPaths,vector<char>&vis){

    vis[node]=1;
    path.push_back(node);

    if(node==dest){
        allPaths.push_back(path);

    }else{
        for(int nbr: adj[node]){
            if(!vis[nbr]){
                dfs(nbr,dest,adj,path,allPaths,vis);
            }
        }
    }

    path.pop_back();
    vis[node]=0;
 }

vector<vector<int>> findAllPaths(int n, int src,int dest, vector<vector<int>>&adj){
    vector<char> vis(n+1,0);
    vector<int> path;
    vector<vector<int>> allPaths;

    dfs(src,dest,adj,path,allPaths, vis);
    return allPaths;
}
int main() {
     int n=5;
     vector<vector<int>>adj(n+1);

     adj[1]={2,3};
     adj[2]={1,4,5};
     adj[3]={1,5};
     adj[4]={2,5};
     adj[5]={2,3,4};

     int src = 1, dest =5;

     auto paths = findAllPaths(n,src,dest,adj);

     cout<<"All paths from "<<src<<" to "<<dest<<":\n";
     for(auto& p: paths){
        for(int x: p) cout<<x<<" ";

        cout<< "\n";
     }
    return 0;
}