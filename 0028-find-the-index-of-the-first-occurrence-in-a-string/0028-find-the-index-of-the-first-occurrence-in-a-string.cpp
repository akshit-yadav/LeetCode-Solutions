class Solution {
public:
    void preprocessStrongSuffix(vector<int>& shift, vector<int>& bpos, string& pat, int m){
        int i = m;
        int j = m + 1;
        bpos[i] = j;
        while (i > 0) {
            while (j <= m && pat[i - 1] != pat[j - 1]) {
                if (shift[j] == 0) {
                    shift[j] = j - i;
                }
                j = bpos[j];
            }
            i--;
            j--;
            bpos[i] = j;
        }
    }
    void preprocessCase2(vector<int>& shift, vector<int>& bpos, int m){
        int j = bpos[0];
        for (int i = 0; i <= m; i++){
            if (shift[i] == 0) {
                shift[i] = j;
            }
            if (i == j) {
                j = bpos[j];
            }
        }
    }

    int strStr(string haystack, string needle) {
        int n = haystack.size();
        int m = needle.size();
        if (m > n) return -1;
        vector<int> badChar(256, -1);
        for (int i = 0; i < m; i++) {
            badChar[(unsigned char)needle[i]] = i;
        }
        vector<int> shift(m + 1, 0);
        vector<int> bpos(m + 1, 0);
        preprocessStrongSuffix(shift, bpos, needle, m);
        preprocessCase2(shift, bpos, m);
        int s = 0;
        while (s <= n - m) {
            int j = m - 1;
            while (j >= 0 && needle[j] == haystack[s + j]) {
                j--;
            }
            if (j < 0){
                return s;
            }
            int badShift = j - badChar[(unsigned char)haystack[s + j]];
            int goodShift = shift[j + 1];
            s += max(badShift, goodShift);
        }
        return -1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna