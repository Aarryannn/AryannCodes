
class Solution {
public:
    int lengthLongestPath(string input) {
        vector<int> st;
        int ans = 0;

        stringstream ss(input);
        string s;

        while (getline(ss, s, '\n')) {
            int depth = 0;

            while (depth < s.size() && s[depth] == '\t') {
                depth++;
            }

            string name = s.substr(depth);

            while (st.size() > depth) {
                st.pop_back();
            }

            int len = name.size();

            if (!st.empty()) {
                len += st.back() + 1;
            }

            if (name.find('.') != string::npos) {
                ans = max(ans, len);
            }

            st.push_back(len);
        }

        return ans;
    }
};
