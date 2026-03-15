#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

// Check if k towers with coverage d can cover all cities
bool canCover(const vector<long long>& A, const vector<int>& p, int n, int k, long long d) {
    int towers = 0;
    int covered = 0; // index of the first uncovered city
    
    while (covered < n) {
        if (towers >= k) return false; // ran out of towers
        
        // Find the rightmost city that can cover the 'covered' city
        long long leftmost = A[covered];
        int best = -1;
        
        for (int i = covered; i < n; i++) {
            // Check if tower at city i can cover city 'covered'
            long long coverage = d * p[i]; // d * p[i] / 100, but we scale by 100
            if (A[i] - coverage <= leftmost * 100 && A[i] >= leftmost) {
                best = i;
            } else if (A[i] > leftmost) {
                break; // cities are sorted, no point checking further
            }
        }
        
        if (best == -1) return false; // cannot cover this city
        
        // Place tower at city 'best'
        towers++;
        long long coverage = d * p[best];
        long long rightmost = A[best] * 100 + coverage;
        
        // Find the next uncovered city
        while (covered < n && A[covered] * 100 <= rightmost) {
            covered++;
        }
    }
    
    return towers <= k;
}

long long solve(vector<long long>& A, vector<int>& p, int n, int k) {
    // Binary search on d * 60
    // To avoid floating point, we work with d_scaled = d * 60
    // and scale everything accordingly
    
    long long left = 0;
    long long right = 2e15; // large enough upper bound
    
    while (left < right) {
        long long mid = left + (right - left) / 2;
        
        // Check if d = mid/60 works
        // We need to check coverage: |Ai - Aj| <= d * pi/100
        // Multiply by 60: 60*|Ai - Aj| <= 60*d * pi/100
        // So: 60*|Ai - Aj| <= mid * pi/100
        // Multiply by 100: 6000*|Ai - Aj| <= mid * pi
        
        if (canCover(A, p, n, k, mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    
    return left;
}

// Optimized version with scaling
bool canCoverScaled(const vector<long long>& A, const vector<int>& p, int n, int k, long long d_times_60) {
    int towers = 0;
    int covered = 0;
    
    while (covered < n) {
        if (towers >= k) return false;
        
        long long leftmost = A[covered];
        int best = -1;
        
        // Find rightmost city that can cover 'covered'
        for (int i = covered; i < n; i++) {
            // Coverage: d * p[i] / 100 = (d_times_60 / 60) * p[i] / 100
            // Can cover if: A[i] - A[covered] <= d * p[i] / 100
            // Multiply by 6000: 6000 * (A[i] - A[covered]) <= d_times_60 * p[i]
            
            if (A[i] >= leftmost) {
                long long dist = A[i] - leftmost;
                if (dist * 6000 <= d_times_60 * p[i]) {
                    best = i;
                }
            }
        }
        
        if (best == -1) return false;
        
        towers++;
        long long coverage_scaled = d_times_60 * p[best]; // This is 6000 * d * p[i] / 100
        
        // Find next uncovered city
        while (covered < n && (A[covered] - A[best]) * 6000 <= coverage_scaled) {
            covered++;
        }
    }
    
    return towers <= k;
}

long long solveOptimized(vector<long long>& A, vector<int>& p, int n, int k) {
    long long left = 0;
    long long right = 1e14; // 60 * max_distance
    
    while (left < right) {
        long long mid = left + (right - left) / 2;
        
        if (canCoverScaled(A, p, n, k, mid)) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }
    
    return left;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int C;
    cin >> C;
    
    while (C--) {
        int n, k;
        cin >> n >> k;
        
        vector<int> p(n);
        for (int i = 0; i < n; i++) {
            cin >> p[i];
        }
        
        vector<long long> A(n);
        for (int i = 0; i < n; i++) {
            cin >> A[i];
        }
        
        cout << solveOptimized(A, p, n, k) << "\n";
    }
    
    return 0;
}
