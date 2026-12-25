#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data;
  Node *left;
  Node *right;

  Node(int val)
  {
    data = val;
    left = right = NULL;
  }
};

Node *insert(Node *root, int val)
{
  if (root == NULL)
  {
    return new Node(val);
  }

  if (val < root->data)
  {
    root->left = insert(root->left, val);
  }
  else
  {
    root->right = insert(root->right, val);
  }
  return root;
}

Node *buildBST(vector<int> arr)
{
  Node *root = NULL;

  for (int val : arr)
  {
    root = insert(root, val);
  }
  return root;
}

void inorder(Node *root)
{
  if (root == NULL)
    return;

  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}

bool search(Node *root, int key)
{
  if (root == NULL)
    return false;

  if (root->data == key)
    return true;

  if (root->data > key)
  {
    return search(root->left, key);
  }
  else
  {
    return search(root->right, key);
  }
}

Node* getInorderSuccessor(Node* root) {   // left most node in right Subtree
  while(root != NULL && root->left != NULL) {
    root = root->left;
  }
  return root;
}

Node* deleteNode(Node* root, int deleteVal) {
  if(root == NULL) return NULL;

  if(root->data > deleteVal) root->left = deleteNode(root->left, deleteVal);
  else if(root->data < deleteVal) root->right = deleteNode(root->right, deleteVal);
  else {
    if(root->left == NULL) {
      Node* temp = root->right;
      delete root;
      return temp;
    } else if(root->right == NULL) {
      Node* temp = root->left;
      delete root;
      return temp;
    } else {  // 2 children
      Node* IS = getInorderSuccessor(root->right);
      root->data = IS->data;
      root->right = deleteNode(root->right, IS->data);
    }
  }
  return root;
}


int main()
{
  vector<int> arr = {3, 2, 1, 4, 5, 6};

  Node *root = buildBST(arr);
  
  cout << "before : ";
  inorder(root);
  cout << endl;

  deleteNode (root,3);

  cout << "after : ";
  inorder(root);
  cout << endl;

  return 0;
}