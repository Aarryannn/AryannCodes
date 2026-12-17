
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> d(n - 1);

        for (int i = 0; i < n - 1; i++) {
            d[i] = nums[i + 1] - nums[i];
        }

        int m = d.size();

        vector<int> left(m, 1), right(m, 1);

        for (int i = 1; i < m; i++) {
            if (d[i] == d[i - 1])
                left[i] = left[i - 1] + 1;
        }

        for (int i = m - 2; i >= 0; i--) {
            if (d[i] == d[i + 1])
                right[i] = right[i + 1] + 1;
        }

        int ans = 3;

        // Change first or last element
        for (int i = 0; i < m; i++) {
            ans = max(ans, left[i] + 2);
        }

        // Change one middle element
        for (int i = 0; i < m - 1; i++) {
            int sum = d[i] + d[i + 1];

            if (sum % 2 != 0)
                continue;

            int target = sum / 2;

            int l = 0, r = 0;

            if (i > 0 && d[i - 1] == target)
                l = left[i - 1];

            if (i + 2 < m && d[i + 2] == target)
                r = right[i + 2];

            ans = max(ans, l + r + 3);
        }

        return min(ans, n);
    }
};
