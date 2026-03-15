#include<iostream>
using namespace std;

class Node{
    public:
        Node *left;
        Node *right;
        int data;

        Node(int value){
            left = nullptr;
            right = nullptr;
            data = value;
        }
};

Node* createNode(int value){
    return new Node(value);
}

Node* insertNode(Node *node, int value){
    if (node == nullptr){
        return createNode(int value);
    }
    if (value <root->data){
        node->left = insertNode(root->left, value);
    }else{
        node-insertNode(root->right, value);
    }
}

void deleteNode(Node *node, int value){
    if (node == nullptr){
        return;
    }
    if (value<node->data){
        deleteNode(node->left, value);
    }

    if (value>node->data){
        deleteNode(node->right, value);
    }

    if (value==node->data){
        //no child
        if (node->left==nullptr && node->right==nullptr){
            delete node;
            node = nullptr;
        }
        //1 child
        if (node->left==nullptr){
            Node *temp = node;
            node = node->right;
            delete temp;

        }else if (node->right==nullptr){
            Node *temp = node;
            node = node->left;
            delete temp;
        }
    }
}

void inOrderTraversal(Node *root){
    if (root == nullptr){
        return;
    }
    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

int main(){
    Node *newnode = new Node(5);
    insertNode(newnode, 10);
    insertNode(newnode, 7);
    insertNode(newnode, 8);
    inOrderTraversal(newnode);

}