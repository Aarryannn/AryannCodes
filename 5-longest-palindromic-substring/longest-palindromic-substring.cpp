class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int srtIdx = 0;
        int len = 0;

        for (int i = 0; i < n; i++) {
            for (int j = n - 1; j >= i; j--) {
                int currLen = j - i + 1;
                if (currLen <= len) break; // No longer possible for this i
                
                if (check(s, i, j)) {
                    len = currLen;
                    srtIdx = i;
                    break; // Found the longest possible for this i
                }
            }
        }
        return s.substr(srtIdx, len);
    }

    bool check(const string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};
