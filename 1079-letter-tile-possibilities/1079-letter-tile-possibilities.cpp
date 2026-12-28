class Solution {
public:
    int numTilePossibilities(string tiles) {
        int ans = 0;
        string temp = "";
        vector<bool> used(tiles.size(), false);
        sort(tiles.begin(), tiles.end());
        backtrack(tiles, used, temp, ans);
        return ans;

    }

    void backtrack(string& tiles, vector<bool>& used, string& temp, int& ans){
        for (int i = 0; i < tiles.size(); i++) {
            // Skip already-used tiles
            if (used[i]) {
                continue;
            }
            // Skip duplicate choices at this level
            if (i > 0 &&
                tiles[i] == tiles[i - 1] &&
                !used[i - 1]) {
                continue;
            }
            // Make a choice
            temp.push_back(tiles[i]);
            used[i] = true;
            ans++;
            backtrack(tiles, used, temp, ans);
            temp.pop_back();
            used[i] = false;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna