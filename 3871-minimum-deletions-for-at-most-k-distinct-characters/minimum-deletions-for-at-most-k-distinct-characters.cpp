class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c : s) freq[c- 'a']++;
if(freq.size() <= k) return 0;
        sort(freq.begin(), freq.end());
        int count = 0;
        for(int i = 0; i < k; i++){
            count += freq[26 - i - 1];
        }

        return s.length() - count;
    }
};