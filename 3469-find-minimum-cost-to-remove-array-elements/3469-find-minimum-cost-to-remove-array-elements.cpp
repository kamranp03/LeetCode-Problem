class Solution {
public:
    int n;
    vector<vector<int>> memo;

    int solve(vector<int>& nums, int prev, int idx) {
        if (idx == n) return nums[prev]; // only prev remain
        if (idx == n - 1) return max(nums[prev], nums[n - 1]);//last element there
        if (memo[prev][idx] != -1) return memo[prev][idx];

        int a = nums[prev], b = nums[idx], c = nums[idx + 1];

        // remove b and c, keep a (remain prev)
        int keepPrev = max(b, c) + solve(nums, prev, idx + 2);
        //  remove a and c, keep b (remain idx)
        int keepIdx = max(a, c) + solve(nums, idx, idx + 2);
        //  remove a and b, keep c (remain idx+1)
        int keepNext = max(a, b) + solve(nums, idx + 1, idx + 2);

        return memo[prev][idx] = min({keepPrev, keepIdx, keepNext});
    }

    int minCost(vector<int>& nums) {
        n = nums.size();
        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);

        memo.assign(n, vector<int>(n + 1, -1));
        // First operation removes 2 of prev in remain
        int c1 = max(nums[0], nums[1]) + solve(nums, 2, 3);
        int c2 = max(nums[0], nums[2]) + solve(nums, 1, 3);
        int c3 = max(nums[1], nums[2]) + solve(nums, 0, 3);

        return min({c1, c2, c3});
    }
};