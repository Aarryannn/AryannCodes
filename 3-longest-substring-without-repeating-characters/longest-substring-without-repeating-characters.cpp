class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int l = 0;
        int m = 0;
        for(int r = 0; r < s.length(); r++){
            mpp[s[r]]++;
            while(mpp[s[r]] > 1){
                mpp[s[l]] --;
                l++;
            }
            m = max( m, r-l+1);
        }
        return m;
    }
};