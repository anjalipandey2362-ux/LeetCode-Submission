class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        
        int m = s.size();
        int n = t.size();

        if (m > n) return false;

        vector<int> left(m + 1, n + 1);
        vector<int> right(m + 1, -1);

        // 1. Find earliest positions for prefix
        int j = 0;
        left[0] = 0;

        for (int i = 0; i < m; i++) {

            while (j < n && t[j] != s[i]) {
                j++;
            }

            if (j == n) break;

            j++;
            left[i + 1] = j;
        }

        // Already a subsequence?
        if (left[m] != n + 1) return true;

        // 2. Find latest positions for suffix
        j = n - 1;
        right[m] = n;

        for (int i = m - 1; i >= 0; i--) {

            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // 3. Try replacing each character
        for (int i = 0; i < m; i++) {

            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
