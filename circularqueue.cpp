#include<iostream>
using namespace std;

class myQueue {
    private:
        int* arr;
        int front;
        int size;
        int capacity;

    public:
        myQueue(int cap){
            capacity = cap;
            arr = new int[capacity];
            front = 0;
            size = 0;
        }

        void enqueue(int x){
            if (size == capacity){
                cout << "queue is full" <<endl;
                return;
            }
            int rear = (front + size ) % capacity;
            arr[rear] = x;
            size++;
        }

        int dequeue(){
            if (size == 0){
                cout << "queue is empty" << endl;
                return -1;
            }
            int res = arr[front];
            front = (front + 1) % capacity;
            size--;
            return res;
        }
};

int main(){
    myQueue q(3);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << q.dequeue() << endl;
    cout << q.dequeue() << endl;
}