class Solution {
public:
    int minLengthAfterRemovals(string s) {
        int cntA=0;
        int cntB=0;
        int n=s.length();

        for(char c: s)
        {
            if(c=='a') cntA++;
            else cntB++;
        }

        if(cntA==cntB)
            return 0;

        return abs(cntA- cntB);
    }
};