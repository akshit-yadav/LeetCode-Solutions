class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum = 0;
        int n = nums.size();
        for(int i=0; i<k; i++){
            sum += nums[i];
        }
        double res = sum;
        for(int i=k; i<n; i++){
            sum += nums[i] - nums[i-k];
            res = max(res, sum);
        }
        return res / k;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna