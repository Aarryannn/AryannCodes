
class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq, first, last;

        int degree = 0;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if (!first.count(x))
                first[x] = i;

            last[x] = i;
            freq[x]++;

            degree = max(degree, freq[x]);
        }

        int ans = nums.size();

        for (auto it : freq) {
            if (it.second == degree) {
                int x = it.first;
                ans = min(ans, last[x] - first[x] + 1);
            }
        }

        return ans;
    }
};
