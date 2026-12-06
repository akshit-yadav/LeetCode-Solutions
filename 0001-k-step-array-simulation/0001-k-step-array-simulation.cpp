class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();

        while (k--) {

            // Start with a copy of current nums
            vector<int> updated = nums;

            for (int i = 0; i < n; i++) {

                // Rule 1: Compare with left neighbor
                if (i > 0 && nums[i] > nums[i - 1]) {
                    updated[i]++;
                }

                // Rule 2: Compare with right neighbor
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    updated[i]--;
                }
            }

            // Apply all updates simultaneously
            nums = updated;
        }

        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna