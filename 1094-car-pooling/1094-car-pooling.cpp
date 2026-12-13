
class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {

        // Sort trips by pickup location
        sort(trips.begin(), trips.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[1] < b[1];
            }
        );
        // Min heap: {destination, passengers}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        int currPassengers = 0;
        for (auto& trip : trips) {
            int passengers = trip[0];
            int from = trip[1];
            int to = trip[2];
            // Drop off passengers whose destination
            // is before or at the current pickup location
            while (!pq.empty() && pq.top().first <= from) {
                currPassengers -= pq.top().second;
                pq.pop();
            }
            // Pick up new passengers
            currPassengers += passengers;
            // Check capacity
            if (currPassengers > capacity) {
                return false;
            }
            // Store destination and passenger count
            pq.push({to, passengers});
        }
        return true;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna