#include<iostream>
#include<vector>
using namespace std;

class Node {
public: 
  int data;
  Node* left;
  Node* right;

  Node(int val) {
    data = val;
    left = right = NULL;
  }
};

Node* insert(Node* root, int val) {
  if(root == NULL) {
    return new Node(val);
  }

  if(root->data > val) {
    root->left = insert(root->left, val);
  } else {
    root->right = insert(root->right, val);
  }
  return root;
}

Node* buildBST(vector<int> arr) {
  Node* root = NULL;
  for(int val: arr) {
    root = insert(root,val);
  }
  return root;
}

Node* inorderPredecessor(Node* root, int val) {
  Node* predecessor = NULL;

  while(root != NULL) {
    
  }
    


  // print inorderPredecessor
  if(predecessor != NULL) {
      cout << predecessor->data;
  } else {
      cout << "No successor exists";
  }

  return predecessor;
}

int main() {
  vector<int> arr = {3,2,1,4,5};

  Node* root = buildBST(arr);

  Node* ans = inorderPredecessor(root, 3);

  return 0;
}