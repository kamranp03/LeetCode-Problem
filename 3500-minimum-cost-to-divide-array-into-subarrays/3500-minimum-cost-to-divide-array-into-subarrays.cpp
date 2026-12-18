class Solution {
public:
    typedef long long ll;
    int n;
    ll memo[1001];

    // DP: minimum cost to divide nums starting from index l
    ll solve(int l, int k, vector<ll>& prefixNums, vector<ll>& prefixCost) {

        if(l == n) return 0;

        // Return already calculated answer
        if(memo[l] != -1) return memo[l];

        ll best = LLONG_MAX;

        // Cost sum before current starting index
        ll costBeforeStart = (l > 0) ? prefixCost[l-1] : 0;

        // Total cost sum from l to n-1
        ll remainingCostSum = prefixCost[n-1] - costBeforeStart;

        // Try every possible ending index of current subarray
        for(int r = l; r < n; r++) {

            // Cost sum of current subarray [l...r]
            ll subarrayCostSum = prefixCost[r] - costBeforeStart;

            // Calculate cost of current subarray
            ll currSubArrayCost = (prefixNums[r] * subarrayCostSum)
                                + (k * remainingCostSum);

            // Current subarray cost + minimum cost of remaining array
            best = min(best, currSubArrayCost + solve(r+1, k, prefixNums, prefixCost));
        }

        return memo[l] = best;
    }

    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();

        vector<ll> prefixNums(n);
        vector<ll> prefixCost(n);

        // Build prefix sums for nums and cost
        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];

        for(int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i-1] + nums[i];
            prefixCost[i] = prefixCost[i-1] + cost[i];
        }

        memset(memo, -1, sizeof(memo));

        return solve(0, k, prefixNums, prefixCost);
    }
};