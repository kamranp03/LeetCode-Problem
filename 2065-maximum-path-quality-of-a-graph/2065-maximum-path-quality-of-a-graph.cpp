class Solution {
public:
    int res;
    // dfs
    void dfs(vector<int>& values, vector<vector<pair<int, int>>>& adj,
             int maxTime, int time, int node, int score, vector<int>& vis) {
        if (time > maxTime)
            return;         // maxTime reached
        if (vis[node] == 0) // not visited add score
            score += values[node];

        vis[node]++; // add in visited

        if (node == 0) // return to 0 then upodate ans
            res = max(res, score);

        for (auto it : adj[node]) // trave neighbours
        {
            int neigh = it.first;
            int newTime = time + it.second; // new time

            dfs(values, adj, maxTime, newTime, neigh, score, vis);
        }
        vis[node]--; // for other nodes or back on nodes , backtrack
    }
    int maximalPathQuality(vector<int>& values, vector<vector<int>>& edges,
                           int maxTime) {
        vector<vector<pair<int, int>>> adj(values.size()); // adj list
        res = values[0];
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            int time = edges[i][2];

            adj[u].push_back({v, time});
            adj[v].push_back({u, time});
        }
        int n = values.size();
        vector<int> vis(n, 0);

        int time = 0;
        int node = 0;
        int score = 0;
        dfs(values, adj, maxTime, time, node, score, vis);

        return res;
    }
};