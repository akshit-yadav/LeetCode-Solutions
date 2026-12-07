class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long total = 0;

        for (int x : nums) {
            total += x;
        }

        if (total == k) {
            return {};
        }

        // If total is less than k, any order is valid.
        if (total < k) {
            return nums;
        }

        // Put larger elements first.
        sort(nums.begin(), nums.end(), greater<int>());

        long long sum = 0;

        for (int x : nums) {
            sum += x;

            if (sum == k) {
                // Swap the current element with the next one.
                // If the next element is smaller, the new
                // prefix sum becomes different from k.
                break;
            }
        }

        // Check whether descending order is valid.
        sum = 0;
        bool valid = true;

        for (int x : nums) {
            sum += x;
            if (sum == k) {
                valid = false;
                break;
            }
        }

        if (valid) return nums;

        // Try ascending order.
        sort(nums.begin(), nums.end());

        sum = 0;

        for (int x : nums) {
            sum += x;

            if (sum == k) {
                return {};
            }
        }

        return nums;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna