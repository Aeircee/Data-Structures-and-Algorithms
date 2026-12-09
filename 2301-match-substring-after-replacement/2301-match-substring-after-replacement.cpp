class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool allowed[128][128] = {};

        for (auto& m : mappings) {
            allowed[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            int j = 0;

            while (j < m) {
                if (s[i + j] != sub[j] &&
                    !allowed[sub[j]][s[i + j]]) {
                    break;
                }
                j++;
            }

            if (j == m) return true;
        }

        return false;
    }
};