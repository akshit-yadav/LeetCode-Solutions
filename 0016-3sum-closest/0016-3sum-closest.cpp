class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int closest = nums[0] + nums[1] + nums[2];
        for(int i = 0; i < n - 2; i++) {
            int l = i + 1;
            int r = n - 1;
            while(l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                // Update closest sum
                if(abs(target - sum) < abs(target - closest)) {
                    closest = sum;
                }
                // Exact match
                if(sum == target) {
                    return sum;
                }
                // Move pointers
                else if(sum > target) {
                    r--;
                }
                else {
                    l++;
                }
            }
        }
        return closest;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna