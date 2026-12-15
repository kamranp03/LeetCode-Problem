class Solution {
public:
    // same DSU(union find) code just union when string is same and diff at 2 location , return number of groups 
    vector<int> parent, sz;

    // Find the parent of a node
    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    // Merge two groups using size
    void unionBySize(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        // Already in the same group
        if (pa == pb)
            return;

        // Attach smaller group to larger group
        if (sz[pa] < sz[pb])
            swap(pa, pb);

        parent[pb] = pa;
        sz[pa] += sz[pb];
    }

    // Check whether two strings are similar
    bool areSimilar(string& s1, string& s2) {
        int count = 0;

        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] != s2[i])
                count++;
        }

        // Similar if they are equal or differ at exactly 2 positions
        return count == 0 || count == 2;
    }

    int numSimilarGroups(vector<string>& strs) {
        int n = strs.size();

        // Initialize DSU
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Compare every pair of strings
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                if (areSimilar(strs[i], strs[j])) {
                    unionBySize(i, j);
                }
            }
        }

        // Count the number of groups
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (find(i) == i)
                ans++;
        }

        return ans;
    }
};