class Solution {
  public:
    int nodeLevel(vector<vector<int>> &adj, int x) {
      // code here
      int n = adj.size();
      vector<bool> vis(n, false);
      queue<pair<int, int>> q;
      q.push({0, 0});
      vis[0] = true;
      while (!q.empty()) {
        auto node = q.front().first;
        auto level = q.front().second;
        q.pop();
        if (node == x)
          return level;

        for (auto &neigh : adj[node]) {
          if (!vis[neigh]) {
            vis[neigh] = true;
            q.push({neigh, level + 1});
          }
        }
      }
      return -1;
    }
};



// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna