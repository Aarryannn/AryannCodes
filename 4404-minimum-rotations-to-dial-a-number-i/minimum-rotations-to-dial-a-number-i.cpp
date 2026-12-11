#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minRotations(string s) {
        int ans = 0;
        int pre = 0;

        for (char c : s) {
            int cur = c - '0';
            int diff = abs(cur - pre);
            ans += min(diff, 10 - diff);
            pre = cur;
        }

        return ans;
    }
};