#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data= data;
        left=right=NULL;
    }
};

Node* buildTree(vector<int> &nodes, int &idx){
    idx++;

    if(nodes[idx]==-1){
        return NULL;
    }

    Node* currNode = new Node(nodes[idx]);
    currNode->left=buildTree(nodes,idx);
    currNode->right=buildTree(nodes,idx);

    return currNode;
}
int transform(Node* root){
    if(root==NULL){
        return 0;
    }

    int leftOld = transform(root->left);
    int rightOld = transform(root->right);
    int currOld= root->data;
    root->data=leftOld+rightOld;
    if(root->left!=NULL){
        root->data+=root->left->data;
    }

    if(root->right!=NULL){
        root->data+=root->right->data;

      
    }
      return currOld;
}
void levelOrder(Node* root){
    if(root==NULL){
        return;
    }

    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        Node* curr = q.front();
        q.pop();
        if(curr==NULL){
            cout<<endl;
            if(q.empty()){
                break;
            }

            q.push(NULL);//to track next line

        }else{
            cout<<curr->data<<" ";
            if(curr->left!=NULL){
                q.push(curr->left);
            }

            if(curr->right!=NULL){
                q.push(curr->right);
            }
        }
    }


}
  
int main() {
     vector<int> nodes ={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
     int idx=-1;
     Node* root = buildTree(nodes,idx);
     transform(root);
     levelOrder(root);
    return 0;
}