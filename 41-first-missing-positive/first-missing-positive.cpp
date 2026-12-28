class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i = 0;
        int n = nums.size();
        while(i < n){
            // int actPos = nums[i] - 1;
            if(nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i]) swap(nums[i], nums[nums[i] - 1]);
            else i++;
        }
        int k = 0;
        for(int i : nums){
            if( i != k+1 ) return k+1;
            k++;
        }
        return k+1;
    }
};