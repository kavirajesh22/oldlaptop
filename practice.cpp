#include<iostream>
#include<vector>
using namespace std;

abc def ghi 

class Solution{
    public:
    vector<string> letterCombinations(string digits) {
    }

    
}
int main(){
    Solution sol;
    string input = "23";

    vector<string> combinations = sol.letterCombinations(input);

    cout << "Combinations for \"" << input << "\":" << endl;
    for (const string& comb : combinations) {
        cout << comb << " ";
    }
    cout << endl;

    return 0;
}

