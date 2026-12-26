class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;

        for (int i : bulbs) {
            mp[i]++;
        }

        vector<int> ans;

        for (auto it : mp) {
            if (it.second % 2 != 0) {
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};