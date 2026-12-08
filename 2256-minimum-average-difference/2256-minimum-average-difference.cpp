class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        int pre=0;
        vector <long long> prefixsum (n,0);
        prefixsum[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            prefixsum[i]= nums[i]+ prefixsum[i-1];
        }


        int ans=INT_MAX;
        int idx=0;
        for(int i=0;i<n;i++)
        {
            long long avg = 0;
            long long leftavg=0;
            long long rightavg = 0;
            int rightcnt = n-i-1;

            leftavg = abs(prefixsum[i]/(i+1));
            if (rightcnt > 0)
            {
                rightavg = abs((prefixsum[n-1] - prefixsum[i])/(rightcnt));
            }

            avg = llabs (leftavg - rightavg);

            if(avg<ans)
            {
                ans=avg;
                idx=i;
            }

        }

        return idx;
    }
};