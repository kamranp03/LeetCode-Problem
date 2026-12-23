class Solution {
public:
    long long appealSum(string s) {
        unordered_map<int,int> mp; // last seen 

        mp[s[0]]=0;
        long long prev=1,curr=0,res=1;

        //at evry iteration we count appeal for evry substrng repective i (like i=1 -> for i+1 substring , and so on)
        for(int i=1;i<s.length();i++) 
        {
            if(mp.find(s[i]) != mp.end()) // if we saw s[i] at any index
            {
                curr= prev + (i - mp[s[i]]); // prev+ i- (last seen idx)
            }else{ // not seen
                curr= prev+ (i+1);  // prev + curr idx
            }

            res+= curr; // add in res
            prev=curr; // updt prev

            mp[s[i]]=i; //add in seen
        }
        return res;
    }
};