#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<list>
using namespace std;
  class Graph {
    int v;
    list<int> *l;
    public:
      Graph(int v){
        this->v=v;
        l=new list<int>[v];
      }


      void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
      }

      void print(){
        for(int u=0; u<v; u++){
            list<int>neighbours = l[u];
            cout<<u<<" : ";
            for(int v:neighbours){
                cout<<v<<" ";
            }
            cout<<endl;
        }
      }
      bool undirCycleHelper(int src, int par, vector<bool>& vis){
           vis[src]=true;
           list<int> neighbors = l[src];
           for(int nbr: neighbors){
            if(!vis[nbr]){
                if(undirCycleHelper(nbr,src,vis)){
                    return true;
                }
            }else{
                if(nbr!=par){
                    //cycle condition
                    return true;
                }
            }
           }
         return false;
      }
    bool iscCycleUndir(){
       vector<bool> vis(v,false);
       return undirCycleHelper(0,-1,vis);
  }

  };
int main() {
     Graph graph (5);
     graph.addEdge(0,1);
      graph.addEdge(0,2);
     graph.addEdge(1,3);
     graph.addEdge(2,3);
     graph.addEdge(2,4);
    cout<<graph.iscCycleUndir()<<endl;
    //  graph.print();
    return 0;
}