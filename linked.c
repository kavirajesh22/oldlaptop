#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* createNode(int val){
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = val;
    node->next = NULL;
}

void deleteNode(struct Node **head, int val){
    struct Node *current = *head;
    struct Node *previous = NULL;

    if ((current->data == val) && current!=NULL){
        *head = current->next;
        free(current);
        return;
    }else{ //if in he middle 
        while (current!=NULL && current->data!=val){
            previous = current;
            current=current->next;
        }
        previous->next = current->next;
        free(current);
    }
}

void printlist(struct Node *head){
    struct Node *current = head;
    while (current!= NULL){
        printf("%d ", current->data);

        current = current->next;

    }
}


int main(){
    struct Node *head = createNode(5);
    struct Node *second = createNode(7);
    struct Node *third = createNode(9);
    struct Node *fourth = createNode(10);
    head->next = second;
    second->next = third;
    third->next = fourth;
    printlist(head);
    printf("\n");
    
    deleteNode(&head, 7);
    deleteNode(&head, 10);
    printlist(head);
    
}