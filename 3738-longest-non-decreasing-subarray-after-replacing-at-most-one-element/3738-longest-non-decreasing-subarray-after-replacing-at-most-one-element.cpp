class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1),
            suff(n, 1); // preffix contains length from starting //suffix
                        // contains legth fron ending

        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i])
                pref[i] = pref[i - 1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                suff[i] = suff[i + 1] + 1;
        }

        int ans = min(ranges::max(pref) + 1,
                      n); // max length subarray +1 (bcz i replacement is there)

        for (int i = 1; i < n - 1; i++) {
            if (nums[i - 1] <=
                nums[i + 1]) // middle replacement for increase length
                ans = max(ans, pref[i - 1] + suff[i + 1] + 1);
        }

        return ans;
    }
};