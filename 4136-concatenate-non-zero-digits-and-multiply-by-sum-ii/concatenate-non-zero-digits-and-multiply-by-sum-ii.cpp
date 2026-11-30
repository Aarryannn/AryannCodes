
class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        const long long MOD = 1e9 + 7;
        int n = s.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefSum(n + 1, 0);
        vector<int> prefCnt(n + 1, 0);
        vector<long long> power(n + 1, 1);

        for (int i = 0; i < n; i++) {
            int d = s[i] - '0';

            prefNum[i + 1] = prefNum[i];
            if (d != 0) {
                prefNum[i + 1] = (prefNum[i] * 10 + d) % MOD;
            }

            prefSum[i + 1] = prefSum[i] + d;
            prefCnt[i + 1] = prefCnt[i] + (d != 0);

            power[i + 1] = (power[i] * 10) % MOD;
        }

        vector<int> ans;

        for (auto &q : queries) {
            int l = q[0];
            int r = q[1];

            long long sum = prefSum[r + 1] - prefSum[l];
            int cnt = prefCnt[r + 1] - prefCnt[l];

            long long x = (prefNum[r + 1] -
                          prefNum[l] * power[cnt] % MOD + MOD) % MOD;

            long long res = (x * sum) % MOD;

            ans.push_back(res);
        }

        return ans;
    }
};
