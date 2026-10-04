class Solution {
public:
    int solve(int mask, int n, vector<int>& need,
              vector<int>& score, vector<int>& dp) {

        // Saare nodes complete
        if (mask == (1 << n) - 1)
            return 0;

        // Already calculated
        if (dp[mask] != -1)
            return dp[mask];

        int position = __builtin_popcount(mask) + 1;
        int ans = 0;

        // Har node ko next lene ki try karo
        for (int i = 0; i < n; i++) {

            // Agar node already nahi liya
            // aur uski saari dependencies complete hain
            if (!(mask & (1 << i)) &&
                (mask & need[i]) == need[i]) {

                // Node i ko add kar diya
                int newMask = mask | (1 << i);

                // Current node ka profit
                int profit = position * score[i];

                // Baaki nodes ka best profit
                profit += solve(newMask, n, need, score, dp);

                ans = max(ans, profit);
            }
        }

        return dp[mask] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        vector<int> need(n, 0);

        // Dependencies store karo
        for (auto e : edges) {
            int u = e[0];
            int v = e[1];

            need[v] |= (1 << u);
        }

        vector<int> dp(1 << n, -1);

        return solve(0, n, need, score, dp);
    }
};
