
class Solution {
public:
    void dfs(int u, vector<vector<int>>& adj,
             vector<bool>& vis, vector<int>& order) {
        vis[u] = true;

        for (int v : adj[u]) {
            if (!vis[v])
                dfs(v, adj, vis, order);
        }

        order.push_back(u);
    }

    void dfsRev(int u, vector<vector<int>>& rev,
                vector<bool>& vis, vector<int>& comp,
                int id, int& cnt) {
        vis[u] = true;
        comp[u] = id;
        cnt++;

        for (int v : rev[u]) {
            if (!vis[v])
                dfsRev(v, rev, vis, comp, id, cnt);
        }
    }

    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1), rev(n + 1);

        for (auto &e : gates) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        // First pass: finishing order
        vector<bool> vis(n + 1, false);
        vector<int> order;

        for (int i = 1; i <= n; i++) {
            if (!vis[i])
                dfs(i, adj, vis, order);
        }

        // Second pass: identify SCCs
        fill(vis.begin(), vis.end(), false);

        vector<int> comp(n + 1, -1);
        vector<int> sz;

        reverse(order.begin(), order.end());

        int id = 0;

        for (int u : order) {
            if (!vis[u]) {
                int cnt = 0;

                dfsRev(u, rev, vis, comp, id, cnt);

                sz.push_back(cnt);
                id++;
            }
        }

        // Count outgoing edges between SCCs
        vector<int> out(id, 0);

        for (int u = 1; u <= n; u++) {
            for (int v : adj[u]) {
                if (comp[u] != comp[v]) {
                    out[comp[u]]++;
                }
            }
        }

        // Find the unique sink SCC
        int ans = -1;

        for (int i = 0; i < id; i++) {
            if (out[i] == 0) {
                if (ans != -1)
                    return 0;

                ans = i;
            }
        }

        return ans == -1 ? 0 : sz[ans];
    }
};
// 

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna