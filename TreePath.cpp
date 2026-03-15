#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;
// SOURCES USED: https://www.geeksforgeeks.org/dsa/adjacency-list-meaning-definition-in-dsa/
//https://www.geeksforgeeks.org/cpp/vector-rbegin-and-rend-function-in-c-stl/
//https://www.geeksforgeeks.org/dsa/find-the-maximum-sum-path-in-a-binary-tree/
//https://www.enjoyalgorithms.com/blog/graph-representation-in-data-structures

vector<vector<pair<int, int>>> adj;
long long maxPath = 0;
//int n = 0;
long long maximum(int u, int previous) {
   // n = n + 1;
   // cout << "recursion" << u << " " << previous << endl;
    vector<long long> childPaths;
    
    for (auto& edge : adj[u]) {
        int v = edge.first;
        int weight = edge.second;
    //    cout << "exploring edge " << u << " to " << v << " with weight " << weight << endl;
        
        if (v==previous) {
          //  cout << "skipped: " << v << u << weight << endl;
            continue; // dont go back to parent
            //continue and then go back oto previous recursion call

        }
        else{
            long long childPath = maximum(v, u);
            if (childPath + weight> 0) { //check negative
                childPaths.push_back(childPath + weight);
               // cout << "added path from " << u << " to " << v << " with weight " << weight << " total: " << childPath + weight << endl;
            }
        }
    }
    //sort in reverse so we can grab the largest paths easily
    sort(childPaths.rbegin(), childPaths.rend());
    
    long long currentMax = 0; //justcurrent node
    
    if (childPaths.size()>= 1) {
        if (currentMax < childPaths[0]){
            currentMax= childPaths[0];
           // cout << "current max updated to " << currentMax << " at node " << u << endl;
        }
    }
    if (childPaths.size()>= 2) {
        if (currentMax < childPaths[0] + childPaths[1]) {
            currentMax= childPaths[0] + childPaths[1];
            //cout << "current max updated to " << currentMax << " at node " << u << " using two paths" << endl;
        }
    }
    if (maxPath < currentMax){
        maxPath = currentMax;
    }
    if (childPaths.empty()) {
        return 0;
    } else {
        return childPaths[0];
    }
}

int main() {
    int n;
    cin >> n;
    
    adj.resize(n + 1);
    
    for (int i = 0; i<n - 1; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    maximum(1, -1);
    cout << maxPath << endl;

}








    









