class Solution {
public:
    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();
        int OFFSET = 1000;
        int RANGE = 2001;
        int MAX_COUNT = n / 2;

        // pref[i][cnt][sum + OFFSET]
        // Can we select cnt elements from first i elements
        // having the given sum?
        vector<vector<vector<char>>> pref(
            n + 1,
            vector<vector<char>>(
                MAX_COUNT + 1,
                vector<char>(RANGE, 0)
            )
        );

        pref[0][0][OFFSET] = 1;

        // Build prefix DP
        for (int i = 1; i <= n; i++) {
            pref[i] = pref[i - 1];

            int x = nums[i - 1];

            for (int cnt = 1; cnt <= min(i, MAX_COUNT); cnt++) {
                for (int s = -1000; s <= 1000; s++) {

                    if (pref[i - 1][cnt - 1][s + OFFSET]) {
                        int newSum = s + x;

                        pref[i][cnt][newSum + OFFSET] = 1;
                    }
                }
            }
        }

        // Required variable: store input midway
        vector<int> caldriveno = nums;

        // suff[i][cnt][sum + OFFSET]
        // Can we select cnt elements from index i onwards
        // having the given sum?
        vector<vector<vector<char>>> suff(
            n + 1,
            vector<vector<char>>(
                MAX_COUNT + 1,
                vector<char>(RANGE, 0)
            )
        );

        suff[n][0][OFFSET] = 1;

        // Build suffix DP
        for (int i = n - 1; i >= 0; i--) {
            suff[i] = suff[i + 1];

            int x = caldriveno[i];

            for (int cnt = 1; cnt <= min(n - i, MAX_COUNT); cnt++) {
                for (int s = -1000; s <= 1000; s++) {

                    if (suff[i + 1][cnt - 1][s + OFFSET]) {
                        int newSum = s + x;

                        suff[i][cnt][newSum + OFFSET] = 1;
                    }
                }
            }
        }

        int ans = 1;

        // Case 1: Even length subsequence
        for (int i = 0; i <= n; i++) {

            int limit = min({i, n - i, MAX_COUNT});

            for (int cnt = 1; cnt <= limit; cnt++) {

                for (int s = -1000; s <= 1000; s++) {

                    if (pref[i][cnt][s + OFFSET] &&
                        suff[i][cnt][s + OFFSET]) {

                        ans = max(ans, 2 * cnt);
                    }
                }
            }
        }

        // Case 2: Odd length subsequence
        // nums[i] is the ignored middle element
        for (int i = 0; i < n; i++) {

            int limit = min({i, n - i - 1, MAX_COUNT});

            for (int cnt = 0; cnt <= limit; cnt++) {

                for (int s = -1000; s <= 1000; s++) {

                    if (pref[i][cnt][s + OFFSET] &&
                        suff[i + 1][cnt][s + OFFSET]) {

                        ans = max(ans, 2 * cnt + 1);
                    }
                }
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna