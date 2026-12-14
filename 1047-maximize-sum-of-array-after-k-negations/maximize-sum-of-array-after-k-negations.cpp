
class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] < 0 && k > 0) {
                nums[i] = -nums[i];
                k--;
            }
        }

        if(k % 2 == 1) {
            int idx = min_element(nums.begin(), nums.end()) - nums.begin();
            nums[idx] = -nums[idx];
        }

        int sum = 0;

        for(int x : nums) {
            sum += x;
        }

        return sum;
    }
};
