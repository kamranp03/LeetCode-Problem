class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();

        int vol = 0;
        int cnt = 0;

        for (char c : s) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vol++;
            cnt++;

            if (c == ' ')
                break;
        }

        int i = cnt;
        while (i < n) {
            int c = n;
            int temp = 0;
            for (int j = i; j < n; j++) {
                if (s[j] == 'a' || s[j] == 'e' || s[j] == 'i' || s[j] == 'o' ||
                    s[j] == 'u')
                    temp++;
                if (s[j] == ' ') {
                    c = j;
                    break;
                }
            }
            if (temp == vol) {
                reverse(s.begin() + i, s.begin() + c);
            }
            i = c + 1;
        }
        return s;
    }
};