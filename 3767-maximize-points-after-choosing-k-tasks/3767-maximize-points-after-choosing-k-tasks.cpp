class Solution {
public:
    long long maxPoints(vector<int>& t1, vector<int>& t2, int k) {
        int n = t1.size();

        vector<pair<int, int>> v;
        vector<int> vis(n, 0);

        long long profit = 0;

        // Calculate difference between both techniques
        for (int i = 0; i < n; i++) {
            v.push_back({t1[i] - t2[i], i});
        }

        // Sort differences in descending order
        sort(v.rbegin(), v.rend());

        // Select technique 1 for at least k tasks
        for (int i = 0; i < k; i++) {
            int idx = v[i].second;// origin idx in t1

            profit += t1[idx];
            vis[idx] = 1; // for not repeated use
        }

        // For remaining tasks, choose maximum points
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                profit += max(t1[i], t2[i]);
            }
        }

        return profit;
    }
};