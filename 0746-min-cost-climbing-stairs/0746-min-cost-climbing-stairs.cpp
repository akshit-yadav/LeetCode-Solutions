class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int>minimumCost(cost.size()+1, 0);

        for(int i=2; i<minimumCost.size(); i++){
            int takeOneStep = minimumCost[i-1] + cost[i-1];
            int takeTwoStep = minimumCost[i-2] + cost[i-2];
            minimumCost[i] = min(takeOneStep, takeTwoStep);
        }
        return minimumCost[minimumCost.size() - 1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna