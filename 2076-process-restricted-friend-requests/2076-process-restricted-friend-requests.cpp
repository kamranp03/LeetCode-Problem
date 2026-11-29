class Solution {
public:
    // Pure union-find (disjoint-set) Logic
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    bool unionFind(int a, int b, vector<vector<int>>& restrictions) {

        int pa = find(a);
        int pb = find(b);

        // Already in the same friend group
        if (pa == pb)
            return true;

        // Check whether this connection violates restrictions
        for (auto& i : restrictions) {
            int x = find(i[0]);
            int y = find(i[1]);

            if ((x == pa && y == pb) || (x == pb && y == pa))
                return false;
        }

        // Connect both friend groups
        parent[pa] = pb;

        return true;
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);

        // Initially, every user is separate
        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> res;

        for (auto& i : requests) {
            res.push_back(unionFind(i[0], i[1], restrictions));
        }

        return res;
    }
};