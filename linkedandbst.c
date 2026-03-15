#include<stdlib.h>
#include<stdio.h>

struct Node{
    int data;
    struct Node* next;
};

struct TreeNode{
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct Node* createNode(int data){
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->next = NULL;
    node->data = data;
    return node;
}

struct TreeNode* createTreeNode(int data){
    struct TreeNode* node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->data = data;
    node->left = NULL;
    node->right = NULL;

    return node;
}

void printlist(struct Node* head){
    while (head != NULL){
        printf("%d", head->data);
        head = head->next;
    }
    
}

struct TreeNode* createBST(struct Node *head){
//first find the middle (use slow/fast method)
/*
    int num = 10;
    int *ptr;
    ptr = &num;

    printf("%d", *ptr);
*/
    if (head == NULL){
        return NULL;

    }
    if (head->next == NULL)
        return createTreeNode(head->data);

    struct Node *slow=head;
    struct Node *fast=head;
    struct Node *prev=NULL;
    while (fast!=NULL && fast->next!=NULL){
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
        //ast 
    }

    if (prev!=NULL){
        prev->next=NULL;
    }

    struct TreeNode *root = createTreeNode(slow->data);
    //left
    root->left = createBST(head);
    root->right = createBST(slow->next);
    
    return root;

}

void printinorder(struct TreeNode* root){
    if (root==NULL){
        return; 
    }

    printinorder(root->left);
    printf("%d", root->data);
    printinorder(root->right);

}

//preorder: root, left, right
//postorder: left, right, root
//inorder: left, root, right


int main(){
    struct Node *head = createNode(5);
    struct Node *node2 = createNode(6);
    struct Node *node3 = createNode(7);
    struct Node *node4 = createNode(8);

    head->next = node2;
    node2->next = node3;
    node3->next = node4;

    node4->next = createNode(9);
    printlist( head);
    printf("\n");


    printinorder(createBST(head));

}