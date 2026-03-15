#include<iostream>
#include<vector>
#include<queue>
#include<string>
#include<set>
#include<algorithm>

using namespace std;

int countUniqueSubstrings(string text) {
    vector<string> v;
    
    for (int i=0; i<text.length()+1; i++){
      //  v.push_back((text.substr(i, 1)));
        for (int j=1; j<text.length(); j++){
            std::vector<string>::iterator it = find(v.begin(), v.end(), text.substr(i, j));
           if (j>1){
                string newstr = text.substr(i, j-1);
               // cout << newstr << " ";
                if ((newstr.find(text[i+j-1]) == string::npos) && (it==v.end())){
                    newstr = text.substr(i ,j);
                    cout << newstr << " ";

                    v.push_back(newstr);
                } else {
                    break;
                }
           }else{
                if (it== v.end()){
                    v.push_back(text.substr(i, j));
                   // cout << "one:" << text.substr(i, j) << " ";
                }
           }
        }
    }
    return v.size();
}

int countUniqueSubstringsSet(string text){
    set<string> seen;
    for (int i =0; i<text.length()+1; i++){
        for (int j = 1; j<text.length()+1; j++){
            seen.insert(text.substr(i, j-i));
        }
    }

    for (const auto& saw : seen){
        cout << saw <<" ";
    }
    return seen.size();
}

int main(){
   // countUniqueSubstrings("bcad");
    countUniqueSubstringsSet("bcaab");
  //  countUnique
}


class Solution {
public:

    bool ifpalindrome(string mysubstr){
    //baab
        string newsubstr = mysubstr;
        for (int i=0; i<mysubstr.length(); i++){
            newsubstr[newsubstr.length()-i] = mysubstr[i];
        }
        return (newsubstr==mysubstr);

    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> palindromes; 
        int count=0;
        for (int i=0; i<s.length(); i++){
            vector<string> partition;
            for(int j=0; j<s.length(); j++){
                string smaller = s.substr(i, j);
                if (ifpalindrome(smaller){
                    partition.push_back(smaller);
                }

            }
            if (partition.size()>0){
                palindromes.push_back(partition);

            }
        }
        return palindromes;
    }
};
