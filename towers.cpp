#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

//https://usaco.guide/general/fast-io?lang=cpp#fast
//worked with Karen Zhao 

const int mod = (int)1e9 + 7;

vector<int> ways(vector<int> &cities, vector<int> &towers, int point) {
    int n = cities.size();
    int m = towers.size();
    
    vector<int> left_city(m), right_city(m);
    for (int j = 0; j < m; j++) {
        long long left_bound = (long long)towers[j] - point;
        left_city[j] = lower_bound(cities.begin(), cities.end(), left_bound) - cities.begin();
        
        long long right_bound = (long long)towers[j] + point;
        right_city[j] = upper_bound(cities.begin(), cities.end(), right_bound) - cities.begin() - 1;
    }
    
    vector<vector<int>> valid_prev(m);
    for (int i = 1; i < m; i++) {
        for (int prev = 0; prev < i; prev++) {
            if (right_city[prev] + 1 == left_city[i]) {
                valid_prev[i].push_back(prev);
            }
        }
    }
    
    vector<vector<long long>> dp(m, vector<long long>(m+1, 0));
    //dp[i][k]: number of ways to build k towers ending at tower i

    if (left_city[0] == 0) {
        dp[0][1] = 1;
    }
    for (int i = 1; i < m; i++) {
        if (left_city[i] == 0) {
            dp[i][1] = 1;
        }
        for (int prev : valid_prev[i]) {
            for (int k = 1; k < m; k++) {
                if (dp[prev][k] > 0) {
                    //dp[i][k + 1] += dp[prev][k] accumulates the number of ways to build k+1 towers ending at tower i
                    dp[i][k + 1] = (dp[i][k + 1] + dp[prev][k]) % mod;
                }
            }
        }
    }
    vector<int> result(m, 0);
    for (int i = 0; i < m; i++) {
        if (right_city[i] == (n - 1)) {
            for (int k = 1; k <= m; k++) {
                result[k-1] = (result[k-1] + dp[i][k]) % mod;
            }
        }
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tc;
    cin >> tc;
    for (int t = 0; t < tc; t++) {
        int m, n, point;
        cin >> m >> n >> point;
        vector<int> cities(m);
        vector<int> towers(n);
        for (auto &x : cities){
            cin >> x;
        }
        for (auto &x : towers){
            cin >> x;
        }
        auto totalways = ways(cities, towers, point);
        for (int i = 0; i < n; ++i) {
            if (i == n - 1) {
                cout << totalways[i] << '\n';
            }else {
                cout << totalways[i] << ' ';
            }
        }
    }
    return 0;
}