#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void heapify(vector<int>& arr, int n, int i){
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    int parent = (i-1)/2;

    if (left<n && arr[left]>arr[largest]){
        largest = left;
    }
    if (right< n && arr[right] > arr[largest]){
        largest = right;
    }

    if (largest != i){
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }

}

void buildheap( vector<int>&arr){
    int n = arr.size();
    int startingindex = (n/2) -1;
    //move up in tree
    for (int i=startingindex; i>=0; i--){
        heapify(arr, n, i);
    }
}

void printarray( vector<int> &arr){
    for (int i=0; i<arr.size(); i++){
        cout<< arr[i] << " ";
    }
    cout<< endl;
}
/*
 int& f(int& n){
    return n;
}*/

void Enqueue(vector<int> &arr, int value){
    arr.push_back(value);
    int index = arr.size() -1;
    int parent = (index -1)/2;

    while (index >0 && arr[parent] < arr[index]){
        swap(arr[parent], arr[index]);
        index = parent;
        parent = (index -1)/2;
    }
}


void printqueue(queue<int> myqueue){
    while (!(myqueue.empty())){
        cout << myqueue.front() << " ";
        myqueue.pop();
    }
}
int main(){
    int a = 1;
   // int b = f(a)++;
    int c = ++a;
    int d = ++a;
    cout << a << c << d << endl;
    vector<int> arr = {4, 10, 3, 5, 1};

    buildheap(arr);
    printarray(arr);
    Enqueue(arr, 15);
    printarray(arr);

    queue<int> q;
    q.push(5);
    q.push(10);
    printqueue(q);
    
}