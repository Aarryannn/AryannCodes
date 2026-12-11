#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;
        if (n == 0) return true;

        // pref[i] = earliest index in t where s[0...i-1] ends
        vector<int> pref(n, m);
        pref[0] = -1;
        int j = 0;
        for (int i = 0; i < n - 1; ++i) {
            while (j < m && t[j] != s[i]) {
                j++;
            }
            if (j == m) break;
            pref[i + 1] = j;
            j++;
        }

        // suff[i] = latest index in t where s[i+1...n-1] begins
        vector<int> suff(n, -1);
        suff[n - 1] = m;
        j = m - 1;
        for (int i = n - 1; i > 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j < 0) break;
            suff[i - 1] = j;
            j--;
        }

        // Try replacing s[i] with any character between pref[i] and suff[i]
        for (int i = 0; i < n; ++i) {
            if (pref[i] < m && suff[i] >= 0 && pref[i] + 1 < suff[i]) {
                return true;
            }
        }

        return false;
    }
};