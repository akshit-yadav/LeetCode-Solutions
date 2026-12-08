class Solution {
public:
    long long maxScore(vector<int>& nums1, vector<int>& nums2, int k) {

        int n = nums1.size();

        // Store pairs: {nums1[i], nums2[i]}
        vector<pair<int, int>> pairs;

        for (int i = 0; i < n; i++) {
            pairs.push_back({nums1[i], nums2[i]});
        }

        // Sort in descending order of nums2
        sort(pairs.begin(), pairs.end(),
             [](const pair<int, int>& a, const pair<int, int>& b) {
                 return a.second > b.second;
             });

        // Min-heap to maintain the largest k elements of nums1
        priority_queue<int, vector<int>, greater<int>> topKHeap;

        long long topKSum = 0;

        // Initialize heap with first k elements
        for (int i = 0; i < k; i++) {
            topKSum += pairs[i].first;
            topKHeap.push(pairs[i].first);
        }

        // Initial score
        long long answer = topKSum * pairs[k - 1].second;

        // Process remaining elements
        for (int i = k; i < n; i++) {

            // Remove smallest element and add current nums1 value
            topKSum += pairs[i].first - topKHeap.top();
            topKHeap.pop();

            topKHeap.push(pairs[i].first);

            // Update maximum score
            answer = max(answer, topKSum * pairs[i].second);
        }

        return answer;
    }
};