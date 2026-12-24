
class Solution {
public:
    string smallestPalindrome(string s) {
        string half = s.substr(0, s.size() / 2);

        sort(half.begin(), half.end());

        string ans = half;

        if (s.size() % 2) {
            ans += s[s.size() / 2];
        }

        reverse(half.begin(), half.end());
        ans += half;

        return ans;
    }
};
