int dp[1 << 22];
int q[1 << 22];

class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        if (edges.empty()) {
            sort(score.begin(), score.end());
            int ans = 0;
            for (int i = 0; i < n; i++) {
                ans += (i + 1) * score[i];
            }
            return ans;
        }

        int pre[22] = {};
        for (auto& e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        int full = (1 << n) - 1;
        int head = 0, tail = 0;
        q[tail++] = 0;

        for (int pos = 1; pos <= n; pos++) {
            int end = tail;
            while (head < end) {
                int mask = q[head++];
                int cur = dp[mask];
                int rem = full ^ mask;
                while (rem) {
                    int i = __builtin_ctz(rem);
                    rem &= rem - 1;
                    if ((mask & pre[i]) == pre[i]) {
                        int nmask = mask | (1 << i);
                        int val = cur + pos * score[i];
                        if (dp[nmask] == 0) {
                            dp[nmask] = val;
                            q[tail++] = nmask;
                        } else if (val > dp[nmask]) {
                            dp[nmask] = val;
                        }
                    }
                }
            }
        }

        int ans = dp[full];
        for (int i = 0; i < tail; i++) {
            dp[q[i]] = 0;
        }
        return ans;
    }
};