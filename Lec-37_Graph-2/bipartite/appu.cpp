#include <iostream>
#include <vector>
#include<string>
#include<queue>
#include <cstring>
using namespace std;
    bool isBipartite(int n, const vector<vector<int>>&adj){
        vector<int>color(n+1,-1);
        for(int start =1; start<=n; start++){
            if(color[start]==-1){
                queue<int>q;
                q.push(start);
                color[start]=0;

                while(!q.empty()){
                    int node = q.front(); 
                    q.pop();

                    for(int nbr: adj[node]){
                        if(color[nbr]==-1){
                            color[nbr]=1-color[node];
                            q.push(nbr);
                        }else if(color[nbr]==color[node]){
                            return false;
                        }
                    }
                }
            }
        }

        return true;
    }
int main() {
     int n =4;
     vector<vector<int>> adj(n+1);

     adj[1]={2,3};
     adj[2]={1,4};
     adj[3]={1,4};
     adj[4]={2,3};

     if(isBipartite(n,adj)){
        cout<<"Graph is BIpartite\n";
     }else{
        cout<<"Graph is NOT Bipartite\n";
     }
    return 0;
}