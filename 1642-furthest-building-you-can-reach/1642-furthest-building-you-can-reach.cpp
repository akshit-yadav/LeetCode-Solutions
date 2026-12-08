class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        // Min-heap to store ladder allocations (climb heights)
        priority_queue<int, vector<int>, greater<int>> ladderAllocations;

        for (int i = 0; i < heights.size() - 1; i++) {
            int climb = heights[i + 1] - heights[i];
            // Skip downward or flat jumps
            if (climb <= 0) {
                continue;
            }
            // Initially allocate a ladder to this climb
            ladderAllocations.push(climb);
            // If we have enough ladders, continue
            if (ladderAllocations.size() <= ladders) {
                continue;
            }
            // Use bricks for the smallest climb
            bricks -= ladderAllocations.top();
            ladderAllocations.pop();
            // Not enough bricks to reach the next building
            if (bricks < 0) {
                return i;
            }
        }
        // Successfully reached the last building
        return heights.size() - 1;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna