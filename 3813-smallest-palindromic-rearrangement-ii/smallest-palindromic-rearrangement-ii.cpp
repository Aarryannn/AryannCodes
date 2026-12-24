
class Solution {
public:
    long long limit = 1000001;

    long long nCr(int n, int r) {
        r = min(r, n - r);
        long long ans = 1;

        for (int i = 1; i <= r; i++) {
            ans = (__int128)ans * (n - r + i) / i;

            if (ans >= limit)
                return limit;
        }

        return ans;
    }

    long long countWays(vector<int>& cnt, int total) {
        long long ways = 1;

        for (int x : cnt) {
            if (x == 0) continue;

            long long cur = nCr(total, x);

            ways = (__int128)ways * cur;
            ways = min(ways, limit);

            total -= x;
        }

        return ways;
    }

    string smallestPalindrome(string s, int k) {
        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        string mid = "";
        vector<int> cnt(26, 0);

        for (int i = 0; i < 26; i++) {
            cnt[i] = freq[i] / 2;

            if (freq[i] % 2)
                mid += char('a' + i);
        }

        int n = s.size() / 2;

        if (countWays(cnt, n) < k)
            return "";

        string left = "";

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 26; j++) {
                if (cnt[j] == 0)
                    continue;

                cnt[j]--;

                long long ways = countWays(cnt, n - i - 1);

                if (ways >= k) {
                    left += char('a' + j);
                    break;
                }

                k -= ways;
                cnt[j]++;
            }
        }

        string right = left;
        reverse(right.begin(), right.end());

        return left + mid + right;
    }
};
