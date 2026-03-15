#include<iostream>
using namespace std;

int flipbit(int x, int k){
    return (x ^ (1 << k));
}

//100101
/*
n = 2
100010
*/
int fliplastbits(int x, int n){
    uint32_t = 0b100101;
}
int main(){
    int val = 5;
    int val_ones_compliment = ~val;
    cout<< "Ones compliment of " << val << " is " << val_ones_compliment << endl;

    int n = 16; // 16 in binary is 10000
    int count = 1;
    while (!(n & 1)) {
        n = n >> 1;
        count++;
    }
    cout<<count<<endl;
    cout << flipbit(5, 2)<< endl;
}