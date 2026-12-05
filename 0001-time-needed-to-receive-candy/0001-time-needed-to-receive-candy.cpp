class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adults = numAdults;
        int children = numChildren + 1; // Including Bob

        int time = 0;

        while (children > 0) {
            int childCandies = min(8, children);
            int adultCandies = min(4, adults);

            int remaining = 12 - childCandies - adultCandies;

            // Distribute unused candies to the other queue
            if (adults > adultCandies) {
                int extra = min(remaining, adults - adultCandies);
                adultCandies += extra;
                remaining -= extra;
            }

            if (children > childCandies) {
                int extra = min(remaining, children - childCandies);
                childCandies += extra;
            }

            adults -= adultCandies;
            children -= childCandies;

            // Bob receives a candy when all children are served
            if (children == 0) {
                return time;
            }

            time += 5;
        }

        return time;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna