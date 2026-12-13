class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<int>maxCapital;
        int n = profits.size();
        vector<pair<int, int>>projects(n);
        for(int i=0; i<n; i++){
            projects[i] = {capital[i], profits[i]};
        }
        sort(projects.begin(), projects.end());
        int i=0;
//        if(k == 1 && projects[0].first <= w) return projects[0].second;

        while(k>0){
            while(i<n && projects[i].first <= w){
                maxCapital.push(projects[i].second);
                i++;
            }
            if(maxCapital.empty()) break;
            w += maxCapital.top();
            maxCapital.pop();
            k--;
        }
        return w;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna