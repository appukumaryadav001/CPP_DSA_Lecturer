#include <iostream>
#include <vector>
#include<string>
#include<queue>
#include <cstring>
#include<map>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data = data;
        left=right=NULL;
    }
};

Node* buildTree(vector<int>& nodes, int &idx){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);

    currNode->left=buildTree(nodes,idx);
    currNode->right=buildTree(nodes,idx);

    return currNode;
}

//topView
void topView(Node* root){
    queue<pair< Node*, int>>q;
    map<int,int>m;
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<Node*,int>curr = q.front();
        q.pop();

        Node* currNode = curr.first;
        int currHd = curr.second;
        if(m.count(currHd)==0){
            m[currHd]=currNode->data;
        }

        if(currNode->left!=NULL){
            pair<Node*, int>left=make_pair(currNode->left,currHd-1);
            q.push(left);
        }

        if(currNode->right!=NULL){
            pair<Node* , int> right= make_pair(currNode->right,currHd+1);
            q.push(right);
        }
    }

    for(auto it: m){
        cout<<it.second<<" ";
    }

    cout<<endl;
}
int main() {
     vector<int> nodes = {1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
     int idx=-1;
     Node* root = buildTree(nodes,idx);
     topView(root);

    return 0;
}