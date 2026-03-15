#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void backtracking(int index, vector<int>& current, vector<int>&nums){
    if (index == nums.size()){
        for (int i=0; i<current.size(); i++){
            cout << current[i] << " ";
        }
        cout << endl;
        return;
    }
    current.push_back(nums[index]);
    backtracking(index+1, current, nums);
    current.pop_back();
    backtracking(index+1, current, nums);
}

bool ifpalindrome(string mysubstr){ 
    //baab
    string newsubstr = mysubstr;
    for (int i=0; i<mysubstr.length(); i++){
        newsubstr[newsubstr.length() - (1+i)] = mysubstr[i];
    }
    //  cout << newsubstr << " " << mysubstr << endl;
    return (newsubstr==mysubstr);

}

void backtracking2(int index, vector<string>& current, vector<vector<string>>& palindromes, string s){
    if (index == s.length()){
        palindromes.push_back(current);
    }
    for (int i=index; i<s.length(); i++){
        string mysubstring = s.substr(index, i -index + 1);
        if (ifpalindrome(mysubstring)){
            current.push_back(mysubstring);
            backtracking2(index+1, current, palindromes, s);
            current.pop_back();
            //backtracking2(index+1, current, nums);
        }
    }
}

vector<vector<string>> partition(string s) {
    vector<string> current;
    vector<vector<string>> palindromes;
    backtracking2(0, current, palindromes, s);
    return palindromes;
}
    
int main(){
    vector<int> nums = {1,2,3};
    vector<int> current;
    backtracking(0, current, nums);

    vector<vector<string>> result = partition("aab");
    
}