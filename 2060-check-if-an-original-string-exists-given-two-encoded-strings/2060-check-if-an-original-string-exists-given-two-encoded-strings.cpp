class Solution {
public:
    int memo[41][41][1999]; //bcz their are 3 var that are changing, 41 bcz contraint is 40 and 1999 bcz consecutive digits are 3 which are mostly 999 soo 1999 for avoiding the -ve
    bool solve (int i, int j, int diff, string &s1, string &s2)
    {
        //base case
        if (i == s1.length() && j == s2.length())
        {
            return diff == 0;   //means if their are no borrows and both pointers are at end of their respective strings return true else false
        }

        //checking in DP (if found return from their)
        if (memo[i][j][diff+999] != -1) //diff + 999, bcz we their are borrows to s1 then it will go in -ve soo we want it in +ve
        {
            return memo[i][j][diff+999];
        }

        //if digit in s1
        if (i < s1.length() && isdigit(s1[i]))
        {
            int num = 0;    //trying all posibilities till 3 digit number
            for (int k=i; k<s1.length() && k<i+3 && isdigit(s1[k]); k++) //goes till 3 digit from their
            {
                num = (num*10) + (s1[k] - '0'); //creating a number from digits
                if(solve (k+1, j, diff+num, s1, s2)) //here i will be k+1, bcz till that curr ele (number) and diff + num bcz s2 will have the borrow
                {
                    return memo[i][j][diff+999] = true;
                }
            }
        }

        //if digit in s2, same logic as upper but for s2
        if (j < s2.length() && isdigit(s2[j]))
        {
            int num = 0;    //trying all posibilities till 3 digit number
            for (int k=j; k<s2.length() && k<j+3 && isdigit(s2[k]); k++) //goes till 3 digit from their
            {
                num = (num*10) + (s2[k] - '0'); //creating a number from digits
                if(solve (i, k+1, diff-num, s1, s2)) //here i will be k+1, bcz till that curr ele (number) and diff + num bcz s2 will have the borrow
                {
                    return memo[i][j][diff+999] = true;
                }
            }
        }

        //case 1 : if s1 has borrows
        if (diff<0 && i<s1.length() && isalpha(s1[i]))
        {
            if (solve (i+1, j, diff+1, s1, s2))
            {
                return memo[i][j][diff+999] = true;
            }
        }

        //case 2 : if s2 has borrows
        if (diff>0 && j<s2.length() && isalpha(s2[j]))
        {
            if (solve (i, j+1, diff-1, s1, s2))
            {
                return memo[i][j][diff+999] = true;
            }
        }

        //case 3 : normal case, if diff is 0 and we need to compare just both strings characters
        if (diff == 0 && i<s1.length() && j<s2.length() && s1[i] == s2[j])
        {
            if (solve (i+1, j+1, diff, s1, s2))
            {
                return memo[i][j][diff+999] = true;
            }
        }

        //if any of it doesnt work
        return memo[i][j][diff+999] = false;
    }
    bool possiblyEquals(string s1, string s2) {

        memset(memo, -1, sizeof(memo)); //assigning whole memo with -1, starting from memo too ending of memo
        return solve (0, 0, 0, s1, s2);
    }
};