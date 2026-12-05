class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";

        int n = s.size();
        int i = 0;

        while (i < n) {
            string word = "";

            // Extract the word until '#'
            while (i < n && s[i] != '#') {
                word += s[i];
                i++;
            }

            // Skip '#'
            i++;

            // Extract the encryption key
            long long key = 0;

            while (i < n && isdigit(s[i])) {
                key = key * 10 + (s[i] - '0');
                i++;
            }

            key %= 26;

            // Decrypt each character
            for (char &ch : word) {
                ch = 'a' + (ch - 'a' - key + 26) % 26;
            }

            // Append decrypted word
            ans += word;

            // Preserve spaces between tokens
            if (i < n) {
                ans += ' ';
                i++;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna