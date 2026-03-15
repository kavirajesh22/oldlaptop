#include<iostream>
using namespace std;

class Node {
    public: 
        int data;
        Node* next;
        Node(int val) {
            data = val;
            next = nullptr;
        }
};

Node* insertatFront(Node* head, int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    return newNode;
}

Node* insertatEnd(Node* head, int val){}

int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);


    head = insertatFront(head, 5);
    while (head!= nullptr) {
        cout << head->data << "->";
        head = head->next;
    }
}