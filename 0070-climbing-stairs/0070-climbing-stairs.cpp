class Solution {
public:
    int climbStairs(int n) {
        vector<int> memo(n+1, 0);
        return climb_Stairs(0, n, memo);
    }
    int climb_Stairs(int i, int n, vector<int>& memo){
        if(i>n){
            return 0;
        }
        if(i==n){
            return 1;
        }
        if(memo[i] > 0){    // tracks whether the answer for the current step has already been calculated
            return memo[i];
        }
        memo[i] = climb_Stairs(i+1, n, memo) + climb_Stairs(i+2, n, memo);
        return memo[i];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna