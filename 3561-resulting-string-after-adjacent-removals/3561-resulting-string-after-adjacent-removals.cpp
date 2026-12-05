class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        int n = s.length();

        for (int i = 0; i < n; i++) {

            if (st.empty()) {
                st.push(s[i]);
            }

            // Remove adjacent alphabetical characters
            else if (abs(st.top() - s[i]) == 1 ||
                     abs(st.top() - s[i]) == 25) {
                st.pop();
            }

            // Keep character if no removal is possible
            else {
                st.push(s[i]);
            }
        }

        string temp = "";

        while (!st.empty()) {
            temp += st.top();
            st.pop();
        }

        reverse(temp.begin(), temp.end());

        return temp;
    }
};