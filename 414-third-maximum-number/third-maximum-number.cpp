class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        long long first = LLONG_MIN;
        long long second = LLONG_MIN;
        long long third = LLONG_MIN;
        for(int i=0;i<nums.size();i++){
            if(first<nums[i]){
                third=second;
                second=first;
                first=nums[i];
            }
    }
if(third==LLONG_MIN)
return first;

return third;
    }
};