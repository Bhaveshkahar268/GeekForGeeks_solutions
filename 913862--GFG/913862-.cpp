class Solution {
  public:
    int dfs(vector<vector<int>>& adj, vector<int> &visited, int src, int& ans){
        visited[src] = 1;

        int temp1 = 0;
        for(auto nbr: adj[src]){
            if(visited[nbr] != 1){
                int temp2 = 1 + dfs(adj, visited, nbr, ans);
                ans = max(ans, temp1+temp2);

                if(temp2 >= temp1){
                    temp1 = temp2;
                }
            }
        }

        return temp1;
    }
    int diameter(vector<vector<int>>& adj) {
        int ans = 0;
        vector<int> visited(adj.size(), 0);
        dfs(adj, visited, 0, ans);
        return ans;
    }
};



// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna