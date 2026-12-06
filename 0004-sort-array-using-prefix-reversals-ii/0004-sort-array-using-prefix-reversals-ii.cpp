class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();

        vector<int> target(n);
        iota(target.begin(), target.end(), 0);

        // State = permutation represented as a string
        string start = "";
        string finish = "";

        for (int x : nums) {
            start += char('0' + x);
        }

        for (int x : target) {
            finish += char('0' + x);
        }

        // Minimum cost to reach each permutation
        unordered_map<string, long long> dist;

        // {cost, permutation}
        priority_queue<
            pair<long long, string>,
            vector<pair<long long, string>>,
            greater<pair<long long, string>>
        > pq;

        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {

            auto [currCost, state] = pq.top();
            pq.pop();

            // Ignore outdated states
            if (dist[state] != currCost) {
                continue;
            }

            // Reached sorted permutation
            if (state == finish) {
                return currCost;
            }

            // Try every available prefix reversal
            for (int i = 0; i < pre.size(); i++) {

                int len = pre[i];

                string next = state;

                reverse(next.begin(), next.begin() + len);

                long long newCost = currCost + cost[i];

                if (!dist.count(next) || newCost < dist[next]) {

                    dist[next] = newCost;

                    pq.push({newCost, next});
                }
            }
        }

        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna