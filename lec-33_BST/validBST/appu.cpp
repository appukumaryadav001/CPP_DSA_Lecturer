#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
  class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data=data;
        left=right=NULL;
    }
  };

  Node* insert(Node* root , int val){
    if(root==NULL){
        root=new Node(val);
        return root;
    }
    if(val<root->data){
        root->left= insert(root->left,val);
    }else{
        root->right=insert(root->right,val);
    }
    return root;
  }

  Node* buildBST(int arr[],int n){
    Node* root= NULL;
    for(int i=0 ; i<n; i++){
        root=insert(root,arr[i]);
    }
    return root;
  }
  bool validHelper(Node* root,Node* min , Node* max){
    if(root==NULL){
        return true;
    }

    if(min!=NULL&&root->data<min->data){
        return false;
    }
    if(max!=NULL&&root->data>max->data){
        return false;
    }

   return validHelper(root->left, min, root) && validHelper(root->right, root, max);

  }
bool validBST(Node* root){
    return validHelper(root,NULL, NULL);
}
int main() {
 int arr[9]={8,5,3,1,4,6,10,9,14};
      Node* root = buildBST(arr,9);
     cout<<validBST(root)<<endl;

    return 0;
}