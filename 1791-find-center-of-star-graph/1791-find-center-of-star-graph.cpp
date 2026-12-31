class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;

        for (auto& ed : edges) {
            mp[ed[0]]++;
            mp[ed[1]]++;
        }

        for (auto& it : mp) {
            int node = it.first;
            int cnt = it.second;

            if (cnt == edges.size())
                return node;
        }
        return -1;
    }
};