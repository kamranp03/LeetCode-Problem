class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string temp = "";
        for (int i=0; i<n; i++)
        {
            if (temp.length() < s.length())
            {
                temp += words[i];
            }
        }
        if (s == temp)
        {
            return true;
        }

        return false;
    }
};