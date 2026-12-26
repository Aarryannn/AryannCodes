class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.length();
        int count = 0;
        vector<int> freq(3,0);
        int l = 0, r = 0;
        while( r < n){
            freq[s[r] - 'a']++;
            while(valid(freq)){
                count += n - r;
                freq[s[l] - 'a']--;
                l++;
            }
            r++;
        }
        return count;
    }

    bool valid ( vector<int> a){
        if(a[0] > 0 && a[1] > 0 && a[2] > 0) return true;
        return false;
    }
};