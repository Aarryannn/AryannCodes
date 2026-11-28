
class Solution {
public:
    bool solve(vector<int>& nums, vector<bool>& used, int k,
               int target, int currSum, int start) {

        if (k == 1) return true;

        if (currSum == target) {
            return solve(nums, used, k - 1, target, 0, 0);
        }

        for (int i = start; i < nums.size(); i++) {
            if (used[i]) continue;

            if (currSum + nums[i] > target) continue;

            used[i] = true;

            if (solve(nums, used, k, target,
                      currSum + nums[i], i + 1)) {
                return true;
            }

            used[i] = false;

            if (currSum == 0) return false;
        }

        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = 0;

        for (int x : nums) sum += x;

        if (sum % k != 0) return false;

        int target = sum / k;

        sort(nums.rbegin(), nums.rend());

        if (nums[0] > target) return false;

        vector<bool> used(nums.size(), false);

        return solve(nums, used, k, target, 0, 0);
    }
};

