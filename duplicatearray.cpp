#include<iostream>
using namespace std;

void removeDuplicates(int* myarray, int length){
    int i = 0; 
    for(int j = 1; j < length; j++){

        // If the numbers are equal, skip over
        // If not equal, store
        if(myarray[i] != myarray[j]){
            i++; 
            myarray[i] = myarray[j]; 

        }
    }
    //i+1 gives the size of the new array
    for (int k=0; k<(i+1); k++){
        cout << myarray[k] << endl;
    }
}

int main(){
    int myarray[] = {1, 2, 2, 3, 4, 4, 5};
    int length = sizeof(myarray)/sizeof(myarray[0]);

    removeDuplicates(myarray, length);

}