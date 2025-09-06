#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<list>
#include<stack>

using namespace std;
class Graph{
    int v;
    list<int> *l;
    public: 
    Graph(int v){
        this->v = v;
        l= new list<int>[v];

    }

    void addEdge(int u , int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void dfsHelper(int u, vector<bool>&vis){
        vis[u]=true;
        cout<<u<<" ";
        list<int> neighbours = l[u];
        for(int nbr: neighbours){
            if(!vis[nbr]){
               dfsHelper(nbr,vis);
            }
        }
    }
    void dfs(){
        vector<bool> vis(7,false);
        dfsHelper(0,vis);
        cout<<endl;
    }
};
int main() {
     Graph graph(7);
     graph.addEdge(0,1);
     graph.addEdge(0,2);
     graph.addEdge(1,3);
     graph.addEdge(2,4);
     graph.addEdge(3,4);
     graph.addEdge(3,5); 
     graph.addEdge(4,5);    
     graph.addEdge(5,6); 

     graph.dfs();
    return 0;
}