#include<iostream>
#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* left, *right;
        Node ( int x){
            data = x;
            left = right = nullptr;
        }
};

void inorder(Node* root, vector<int>& nodes){
    if (root == nullptr){
        return;
    }
    inorder(root->left, nodes);
    nodes.push_back(root->data);
    inorder(root->right, nodes);
}

void preorder(Node* root, vector<int> & nodes){
    if (root == nullptr){
        return;
    }
    nodes.push_back(root->data);
    preorder(root->left, nodes);
    preorder(root->right, nodes);
}
/*
void postorder(Node* root, vector<int> & nodes){
    if (root == nullptr){
        return;
    }
    nodes.push_back(root->dat)
}*/
void constructBST(Node* root, vector<int> nodes, int& index){
    if (root == nullptr)return;
    constructBST(root->left, nodes, index);
    root->data = nodes[index++];
    constructBST(root->right, nodes, index);
}

void constructBST(Node* root, vector<int> nodes, int&index){
    if (root == nullptr){
        return;
    }
    constructBST(root->left, nodes, index);
    root->data = nodes[index++];
    constructBST(root->right, nodes, index);
}

Node* binaryTreetoBST(Node*root){
    vector<int>nodes;
    int index = 0;
    inorder(root, nodes);
    sort(nodes.b)
}
Node* binaryTreeToBST(Node* root){
    vector<int> nodes;
    inorder(root, nodes);
    sort(nodes.begin(), nodes.end());
    int index = 0;
    constructBST(root, nodes, index);
    return root;
}

void printInOrder(Node* root){
    if (root == NULL){
        return;
    }
    printInOrder(root->left);
    cout << root->data << " ";
    printInOrder(root->right);
}

int main(){
    Node* root = new Node(10);
    root->left = new Node(2);
    root->right = new Node(7);
    root->left->left = new Node(8);
    root->left->right = new Node(4);
    Node* ans = binaryTreeToBST(root);
    printInOrder(ans);
}