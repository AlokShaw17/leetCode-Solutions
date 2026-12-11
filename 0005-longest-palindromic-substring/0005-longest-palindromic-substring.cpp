class Solution {
public:
    string longestPalindrome(string s) {
        int max = 0,start=0;
        for (int i = 0; i < s.length(); i++) {
            int num = 0;
            for (int l = i, r = i; l >= 0 && r < s.length(); l--, r++) {
                if (s[l] != s[r]) {
                    break;
                } else {
                    num = r - l + 1;
                }
                if (num > max) {
                    max = num;
                    start = l;
                }
            }
            for (int l = i, r = i + 1; l >= 0 && r < s.length(); l--, r++) {
                if (s[l] != s[r]) {
                    break;
                } else {
                    num = r - l + 1;
                }
                if (num > max) {
                    max = num;
                    start = l;
                }
            }
        }
        return s.substr(start, max);
    }
};