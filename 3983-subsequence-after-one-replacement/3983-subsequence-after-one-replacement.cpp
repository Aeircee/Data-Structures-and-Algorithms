class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();

        if (m > t.size()) return false;

        int i = 0, j = 0;

        for (char c : t) {
            if (j < m && s[j] == c)
                j++;

            if (i < m)
                j = max(j, i + 1);

            if (i < m && s[i] == c)
                i++;

            if (j == m)
                return true;
        }

        return false;
    }
};