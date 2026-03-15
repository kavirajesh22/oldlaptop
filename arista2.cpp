/**
 * Definition for a binary tree node.
 * 
 */
#include <iostream>
using namespace std;

struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

class Solution {
public:
    //vector<vector<string>> answer;1
    int dfs(TreeNode* mynode, int current){
        if (mynode==nullptr){
            return 0;
        }
        current = current*10 + mynode->val;

        //if leaf node
        if (mynode->left == nullptr && mynode->right == nullptr){
            return current;
        }

        return dfs(mynode->left, current) + dfs(mynode->right, current);

    }
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }
};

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
    Solution s;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    cout << s.sumNumbers(root) << endl; // Output: 25
    return 0;

    int arr[5] = {1, 2, 3, 4, 5};
    myarrayprint(arr, 5);
    changearray(arr, 5);
    myarrayprint(arr, 5);
}