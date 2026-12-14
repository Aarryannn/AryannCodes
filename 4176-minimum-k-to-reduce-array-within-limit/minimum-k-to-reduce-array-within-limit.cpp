
class Solution {
public:

    bool check(vector<int>& nums, int k) {

        long long ops = 0;

        for(int x : nums) {
            ops += (x + k - 1) / k;
        }

        return ops <= 1LL * k * k;
    }

    int minimumK(vector<int>& nums) {

        int low = 1;
        int high = max((int)nums.size(),
                       *max_element(nums.begin(), nums.end()));

        while(low < high) {

            int mid = low + (high - low) / 2;

            if(check(nums, mid)) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};
