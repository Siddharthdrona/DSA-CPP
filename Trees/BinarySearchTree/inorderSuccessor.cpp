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

Node* inorderSuccessor(Node* root, int val) {   // left most node of right subtree
  Node* successor = NULL;
  while(root != NULL) {
    if(root->data <= val) {
      root = root->right;
    } else {
      successor = root;
      root = root->left;
    }
  }
  // print inorderSuccessor
  if(successor != NULL) {
      cout << successor->data;
  } else {
      cout << "No successor exists";
  }

  return successor;
}

int main() {
  vector<int> arr = {3,2,1,4,5};

  Node* root = buildBST(arr);

  Node* ans = inorderSuccessor(root, 3);

  return 0;
}