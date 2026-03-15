#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* previous;
        Node* next;

        Node(int val){
            data = val;
            previous = nullptr;
            next = nullptr;
        }
};

void insertatfront(Node **head, int val){
    Node* newNode = new Node(val);
    newNode->next = *head;
    newNode->previous = nullptr;
    if (*head != nullptr){
        (*head)->previous = newNode;
    }
    *head = newNode;
}

void printlist(Node *head){
    Node *current = head;
    while (current!= nullptr){
        cout << current->data << " ";
        current = current->next;

    }
}
/*
Node* insertatend(Node* head, int val){
    Node* current = head;
    Node* newnode = new Node(val);
    while (current!=nullptr){
        current = current->next;
        
    }
    
    return 
    Node* newNode = new Node(val);
    current->new
}
*/
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->previous = head;
    head->next->next = new Node(30);
    head->next->next->previous = head->next;
    insertatfront(&head, 4);
/*
    head = insertatfront(head, 5);
    while (head != nullptr){
        cout << head->data << "->";
        head = head->next;
    }*/
   printlist(head);

}