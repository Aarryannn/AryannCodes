class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        for(int i : bulbs) mpp[i]++;

        vector<int> ans;
        for(auto it : mpp){
            if(it.second % 2 != 0) ans.push_back(it.first);
        }
        return ans;

    }
};