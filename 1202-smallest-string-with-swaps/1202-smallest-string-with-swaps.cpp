class Solution {
public:
    // DSU - Union find code , but sort every group and chnage in s
    vector<int> parent;
    vector<int> rank;

    void uno(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa == pb)
            return;

        if (rank[pa] >= rank[pb]) {
            parent[pb] = pa;
            rank[pa]++;
        } else {
            parent[pa] = pb;
            rank[pb]++;
        }
    }

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }
        return parent[x] = find(parent[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();

        parent.assign(n, 0);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto& p : pairs) {
            uno(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;
        // store all grop indices 
        for (int i = 0; i < n; i++) {
            int par = find(i);
            mp[par].push_back(i);
        }

        for (auto& [root ,idx] : mp) {
            string chars;// for that grop make string
            for (int& i : idx) {
                chars += s[i];
            }

            sort(chars.begin(), chars.end()); // sort string

            for (int i = 0; i < idx.size(); i++) { 
                int k = idx[i];// actual idices from idx array
                s[k] = chars[i]; // chnage in sorte way
            }
        }
        return s;
    }
};