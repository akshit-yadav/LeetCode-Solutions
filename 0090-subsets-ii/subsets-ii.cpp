class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> subsets = {{}};
        int subsetSize = 0;
        for(int i=0; i<nums.size(); i++){
            int startingIndex = (i >= 1 && nums[i] == nums[i-1]) ? subsetSize : 0;
            subsetSize = subsets.size();
            for(int j=startingIndex; j<subsetSize; j++){
                vector<int> currentSubset = subsets[j];
                currentSubset.push_back(nums[i]);
                subsets.push_back(currentSubset);
            }
        }
        return subsets;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna