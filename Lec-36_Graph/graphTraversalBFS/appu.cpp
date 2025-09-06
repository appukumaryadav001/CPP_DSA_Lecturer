
#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<list>
#include<queue>
using namespace std;
  class Graph {
    int v;
    list <int> *l;
    public:
    Graph(int v){
        this->v = v;
        l = new list<int> [v];
    }
    
    void addEdge(int u , int v){
        l[u].push_back(v);
        l[v].push_back(u);

    }

    void print(){
        for (int i =0 ; i<v; i++){
            list<int> neighbours = l[i];
            cout<<i<< " : ";
            for(int nbr: neighbours){
                cout<<nbr<<" ";
            }

            cout<<endl;
        }
    }

// void bfs (){
//     queue<int> q;
//     vector<bool> vis(v,false);
//     q.push(0);

// vis[0]=true;
// while(q.size()>0){
//     int u = q.front();
//     q.pop();
//     cout<<u<<" ";
//     list<int> neighbours = l[u];
//     for(int nbr: neighbours){
//         if(!vis[nbr]){
//             vis[nbr]=true;
//             q.push(nbr);
//         }
//     }
// }
// cout<<endl;
// }
void bfs(){
    queue<int> q;
    vector<bool> vis(v,false);
    q.push(0);
    vis[0]=true;
    
    while(!q.empty()){
        int u=q.front();
        q.pop();
        cout<<u<<" ";


        for(int nbr: l[u]){
            if(!vis[nbr]){
                vis[nbr]=true;
                q.push(nbr);
            }
        }
    }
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

     graph.bfs();
    return 0;
}