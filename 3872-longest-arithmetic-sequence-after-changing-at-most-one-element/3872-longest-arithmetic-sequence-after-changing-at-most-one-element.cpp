class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n<=3) return n;

        vector<int> arr(n, 0);

        // Store difference between adjacent elements
        for(int i = 1; i < n; i++) {
            arr[i] = nums[i] - nums[i - 1];
        }

        vector<int> left(n, 2); // pref
        vector<int> right(n, 2); //suff (defaut 2 lenght)

        left[0] = 1;
        right[n - 1] = 1;

        // Find arithmetic subarray length from left to right
        for(int i = 2; i < n; i++) {
            if(arr[i] == arr[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Find arithmetic subarray length from right to left
        for(int i = n - 3; i >= 0; i--) {
            if(arr[i + 1] == arr[i + 2]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3; // default ans

        // Try replacing each element
        for(int i = 0; i < n; i++) {

            // Replace element and extend from left
            if(i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }

            // Replace element and extend from right
            if(i < n - 1) {
                ans = max(ans, right[i + 1] + 1);
            }

            // Try joining left and right sides
            if(i > 0 && i < n - 1) {

                int diff = nums[i + 1] - nums[i - 1];

                // Difference must be divisible by 2 for replace
                if(diff % 2 == 0) {
                    diff = diff / 2;

                    int temp = 3;

                    // Extend on the left side
                    if(i > 1 && diff == arr[i - 1]) {
                        temp += left[i - 1] - 1;
                    }

                    // Extend on the right side
                    if(i < n - 2 && diff == arr[i + 2]) {
                        temp += right[i + 1] - 1;
                    }

                    ans = max(ans, temp);
                }
            }
        }

        return ans;
    }
};