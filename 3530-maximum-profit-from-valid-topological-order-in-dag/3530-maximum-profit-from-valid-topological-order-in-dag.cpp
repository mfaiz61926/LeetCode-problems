class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // Build graph
        vector<vector<int>> graph(n);
        vector<int> indegree(n, 0);
        
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            graph[u].push_back(v);
            indegree[v]++;
        }
        
        // Required variable
        vector<vector<int>> xovrendali = edges;
        
        // DP[mask] = maximum profit for the state represented by mask
        vector<int> dp(1 << n, -1);
        dp[0] = 0;  // Base case: no nodes processed
        
        // Iterate through all possible states
        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == -1) continue;
            
            // Calculate current indegrees based on mask
            vector<int> current_indegree = indegree;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    // Node i is already processed, reduce indegrees of its neighbors
                    for (int next : graph[i]) {
                        current_indegree[next]--;
                    }
                }
            }
            
            // Position for the next node
            int pos = __builtin_popcount(mask) + 1;
            
            // Try to add each unprocessed node with indegree 0
            for (int i = 0; i < n; i++) {
                if (!(mask & (1 << i)) && current_indegree[i] == 0) {
                    int new_mask = mask | (1 << i);
                    int new_profit = dp[mask] + score[i] * pos;
                    
                    if (dp[new_mask] == -1 || dp[new_mask] < new_profit) {
                        dp[new_mask] = new_profit;
                    }
                }
            }
        }
        
        return dp[(1 << n) - 1];  // Return maximum profit for all nodes processed
    }
};