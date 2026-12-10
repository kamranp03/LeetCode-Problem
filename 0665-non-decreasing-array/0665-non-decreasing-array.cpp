class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int n = nums.size();
        int cnt = 0;

        for (int i = 1; i < n; i++) {
            // if move required
            if (nums[i] < nums[i - 1]) {
                if (cnt > 0) // if more than 1 move required
                {
                    return false;
                }
                // if i=1 iteration OR {i,j,k} i is smaller or equal to k, then
                // j will be equal to k
                if (i - 2 < 0 || nums[i - 2] <= nums[i]) {
                    nums[i - 1] = nums[i];
                }
                // if {i,j,k} i is greater to k, then k will be equal to j
                else {
                    nums[i] = nums[i - 1];
                }
                cnt++;
            }
        }
        return true;
    }
};