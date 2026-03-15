#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
#include <limits>
#include <cmath>

using namespace std;

// Returns minimum penalty and fills nextBreak where nextBreak[i] is the index
// of the first word of the next line when the current line starts at i.
long long wordWrapping(const vector<string>& words, int L, vector<int>& nextBreak) {
    const int n = (int)words.size();
    const long long INF = numeric_limits<long long>::max() / 4;

    // prefix[k] = total letters in words[0..k-1]
    vector<int> prefix(n + 1, 0);
    for (int i = 0; i < n; ++i) prefix[i + 1] = prefix[i] + (int)words[i].size();

    auto lineLen = [&](int i, int j) -> int {
        // letters + single spaces between words
        int letters = prefix[j + 1] - prefix[i];
        int spaces  = (j - i);           // one space between adjacent words
        return letters + spaces;
    };

    auto lineCost = [&](int i, int j) -> long long {
        int len = lineLen(i, j);
        int slack = L - len;

        if (j == n - 1) {          // last line must not exceed L, cost = 0
            if (slack < 0) return INF; // invalid if over the margin
            return 0;
        }
        long long d = llabs((long long)slack); // non-last lines: square of distance
        return d * d;
    };

    vector<long long> dp(n + 1, INF); // dp[i] = min penalty from i..end
    nextBreak.assign(n + 1, -1);
    dp[n] = 0; // base: no words left

    for (int i = n - 1; i >= 0; --i) {
        long long best = INF;
        int bestNext = -1;

        for (int j = i; j < n; ++j) {
            long long c = lineCost(i, j);
            if (c == INF) {
                // Only happens when j==n-1 (invalid last line overflows).
                // No early break in general since non-last lines may overflow legally.
            }
            long long cand = c + dp[j + 1];
            if (cand < best) {
                best = cand;
                bestNext = j + 1;
            }
        }

        dp[i] = best;
        nextBreak[i] = bestNext;
    }

    return dp[0];
}

// Optional: reconstruct the [i..j] indices of each line using nextBreak.
vector<pair<int,int>> reconstructLines(const vector<string>& words, const vector<int>& nextBreak) {
    vector<pair<int,int>> lines;
    for (int i = 0; i < (int)words.size(); ) {
        int nxt = nextBreak[i];
        lines.push_back({i, nxt - 1});
        i = nxt;
    }
    return lines;
}

// --- Example usage ---
int main() {
    vector<string> words = {
        "Life","is","a","journey","to","be","experienced,",
        "not","a","problem","to","be","solved."
    };
    int L = 16;

    vector<int> nextBreak;
    long long minPenalty = wordWrapping(words, L, nextBreak);

    cout << "Minimum penalty: " << minPenalty << "\n";
    auto lines = reconstructLines(words, nextBreak);

    for (auto [i, j] : lines) {
        int currLen = 0;
        for (int k = i; k <= j; ++k) {
            if (k > i) { cout << ' '; ++currLen; }
            cout << words[k];
            currLen += (int)words[k].size();
        }
        cout << "\n";
    }
    return 0;
}
