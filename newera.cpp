#include <iostream>
using namespace std;

int myarrayprint(int arr[], int size){
    for (int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
int changearray(int arr[]&, int size){
    for (int i=0; i<size; i++){
        arr[i] = arr[i]*2;
    }
}

int main(){
   

    int arr[5] = {1, 2, 3, 4, 5};
    myarrayprint(arr, 5);
    changearray(arr, 5);
    myarrayprint(arr, 5);
}