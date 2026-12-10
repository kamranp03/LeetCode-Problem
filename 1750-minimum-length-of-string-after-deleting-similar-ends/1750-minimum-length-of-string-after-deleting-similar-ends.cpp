class Solution {
public:
    int minimumLength(string s) {
        int i = 0;
        int j = s.length() - 1;

        while (i < j && s[i] == s[j]) {

            char ch = s[i];

            // Skip matching characters from left
            while (i <= j && s[i] == ch)
                i++;

            // Skip matching characters from right
            while (i <= j && s[j] == ch)
                j--;
        }

        return j - i + 1;
    }
};