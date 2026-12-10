class Solution {
public:
    unordered_map<int,int> dp;
    int mini(int n) {
        if (n <= 1)
            return n;

        if (dp.count(n)==0) {
            // dp[curr n]= 1(for every step) + min( n%2 (reminder from currn n)
            // + taking n/2 ,n%3 (reminder from currn n) + taking n/3 )
            dp[n] = 1 + min(n % 2 + mini(n / 2), n % 3 + mini(n / 3));
        }
        return dp[n]; // return min
    }
    int minDays(int n) {
        
        return mini(n);
    }
};