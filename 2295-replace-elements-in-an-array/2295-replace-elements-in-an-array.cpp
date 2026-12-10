class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        int n = nums.size();

        // store each idx
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        
        for (auto& it : operations) {

            int old = it[0];
            int neww = it[1];

            // Find the position of the number to replace
            int idx = mp[old];

            // Update the array
            nums[idx] = neww;

            // Update the map
            mp[neww] = idx;
            mp.erase(old);
        }

        return nums;
    }
};