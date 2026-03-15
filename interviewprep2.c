#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

struct Node{
    int data;
    //int hello;
    struct Node* next;
};

struct Node* createNode(int data){
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->next = NULL;
    return node;

  //  struct Node* node = (struct Node*)malloc(sizeof(struct Node));
}

void printlist(struct Node* head){
    while (head != NULL){
        printf("%d ", head->data);
        head = head->next;
    }
}

void reverselist(struct Node*head){
    struct Node* newending = head;
    struct Node* newhead = NULL;
    //find ending node first
    while (head != NULL){
        head = head->next;
        if (head == NULL){

        }
    }

    newhead = head;


}
int main(){
    struct Node* head = createNode(5);
    struct Node* second = createNode(6);
    struct Node* third = createNode(7);

    printf("%ld", sizeof(head));
    printf("%ld ", sizeof(*head));
   // struct Node*
    head->next = second;
    second->next = third;

    printlist(head);
  //  createNode(5);
   // createNode()
}