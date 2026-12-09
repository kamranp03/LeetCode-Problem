class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        int n = s.size();
        int m = sub.size();

        for (auto& ch : mappings) {
            mp[ch[0]].insert(ch[1]);
        }

        for (int i = 0; i <= n - m;
             i++) { // checking m size string  to avoid outof bound n-m;

            bool flag = true;

            for (int j = 0; j < m; j++) {

                if (s[i + j] == sub[j]) // if same
                    continue;

                if (mp.find(sub[j]) == mp.end() ||
                    mp[sub[j]].find(s[i + j]) ==
                        mp[sub[j]].end()) { // that char in map or s[i+j] i map

                    flag = false;
                    break;
                }
            }

            if (flag)
                return true;
        }

        return false;
    }
};

// class Solution {
// public:
//     bool matchReplacement(string s, string sub,
//                           vector<vector<char>>& mappings) {

//         unordered_map<char, unordered_set<char>> mp;

//         int n = sub.size();

//         for (auto& ch : mappings) {
//             mp[ch[0]].insert(ch[1]);
//         }

//         for(int i=0;i<n;i++)
//         {
//             char original= sub[i];
//             if (mp.find(original) != mp.end()) {

//             for (char ch : mp[original]) {

//                 sub[i] = ch;

//                 if (s.find(sub) != string::npos)
//                     return true;
//             }
//             }
//             sub[i]= original;

//             if (s.find(sub) != string::npos)
//                     return true;

//         }

//         return false;
//     }
// };