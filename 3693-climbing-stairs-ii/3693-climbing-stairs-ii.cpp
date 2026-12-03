class Solution {
public:
    int dp(int i, vector<int>& costs, vector<int>& vis) {
        int n = costs.size();
        if (i == n - 1) return 0; // Already at the top step

        if (i >= 0 && vis[i] != -1) return vis[i];

        int best = 1e9;
        for (int jump = 1; jump <= 3; jump++) {
            int next = i + jump;
            if (next < n) {
                int stepCost = costs[next] + jump * jump;
                best = min(best, stepCost + dp(next, costs, vis));
            }
        }

        if (i >= 0) vis[i] = best;
        return best;
    }

    int climbStairs(int n, vector<int>& costs) {
        vector<int> vis(n, -1);
        return dp(-1, costs, vis);
    }
};