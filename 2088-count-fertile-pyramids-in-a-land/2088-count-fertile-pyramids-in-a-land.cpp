class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m= grid.size(); // row
        int n= grid[0].size(); // column

        int ans=0;
        vector<vector<int>> dp(m, vector<int>(n));


        // pyramid
        for(int i=m-1;i>=0;i--)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0)
                {
                    dp[i][j]=-1;
                }
                else if(i==m-1 || j==0 || j==n-1) // first row or fist or last coloumn
                {
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]= min({dp[i+1][j-1], dp[i+1][j],dp[i+1][j+1]}) +1; //same as above but in opposite way
                    ans+=dp[i][j];
                }
            }
        }

        //inverse pyramid

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==0)
                {
                    dp[i][j]=-1;
                }
                else if(i==0 || j==0 || j==n-1) // last row or fist or last coloumn
                {
                    dp[i][j]=0;
                }
                else{
                    dp[i][j]= min({dp[i-1][j-1], dp[i-1][j],dp[i-1][j+1]}) +1; //if below are 1 so it make pyramid we assign 1 to 0 then add 1 in that it make pyramid also if below there is also pyramid then we get 1 and add 1 
                    // add in ans(if no pyramid we get -1 from above and add 1 so make it 0)
                    ans+=dp[i][j];
                }
            }
        }
        return ans;
    }
};