
class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();

        unordered_set<int> dp[41][41];
        dp[0][0].insert(0);

        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                for (int diff : dp[i][j]) {

                    if (i < n && isdigit(s1[i])) {
                        int num = 0;
                        for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                            num = num * 10 + s1[k] - '0';
                            dp[k + 1][j].insert(diff + num);
                        }
                    }

                    if (j < m && isdigit(s2[j])) {
                        int num = 0;
                        for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                            num = num * 10 + s2[k] - '0';
                            dp[i][k + 1].insert(diff - num);
                        }
                    }

                    if (diff > 0 && j < m && isalpha(s2[j])) {
                        dp[i][j + 1].insert(diff - 1);
                    }

                    if (diff < 0 && i < n && isalpha(s1[i])) {
                        dp[i + 1][j].insert(diff + 1);
                    }

                    if (diff == 0 && i < n && j < m &&
                        isalpha(s1[i]) && isalpha(s2[j]) &&
                        s1[i] == s2[j]) {
                        dp[i + 1][j + 1].insert(0);
                    }
                }
            }
        }

        return dp[n][m].count(0);
    }
};
