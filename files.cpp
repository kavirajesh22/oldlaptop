#include<iostream>
#include<vector>
#include<string>
using namespace std;

void popd(string arr[], int top){
    arr[top]= "";
    top = top - 1;
    
    cout << "/home/kavi";
    for (int i=0; i<top; i++){
        cout << "/" << arr[i] << "/" ;
    }
    cout << endl;
}

void pushd(string arr[], int top, string directory){
    top = top + 1;
    arr[top] = directory;

    cout << "/home/kavi";
    for (int i=0; i<=top; i++){
        cout << "/" << arr[i];
    }
    cout << endl;
}

int main(){
    string arr[10];
    string input;

    cout << "/home/kavi";
    getline(cin, input);
    string directory; 
    int position=-1;


    while (true){
        getline(cin, input);
        string checkpush = input.substr(0, (input.find(" ")-1));
        position += 1;
        if (input == "terminate"){
            break;
        }

        if (checkpush == "cd"){
            cout <<"HI"<<endl;
            directory = input.substr((input.find(" ")+1));
            pushd(arr, position, directory);
        }else if (input == "popd"){
            popd(arr, position);
        }else{
            cout << "what you entered is invalid";
        }
    }

}