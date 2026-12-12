class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int minimum = 0;
        sort(people.begin(), people.end());

        int left = 0;
        int right = people.size()-1;

        while(left<=right){
            int sum = people[left] + people[right];

            if(sum <= limit){
                minimum++;
                left++;
                right--;
            }
            else{
                minimum++;
                right--;
            }
        }
        return minimum;

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna