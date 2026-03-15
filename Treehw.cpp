#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

vector<vector<pair<int, int>>> adj;
long long maxPath = 0;

long long maximum(int u, int previous){
    vector<long long> paths;

    for (auto& edge: adj[u]){
        int v = edge.first;
        int weight = edge.second;
        if (v == previous){
            continue;
        }else{
            if (v>u){
                childPath = v;
            }else{
                childPath = u;
            }
            if (weight > 0){
                childPaths.push_back()
            }
        }
    }
}
