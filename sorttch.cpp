
class Solution {
public:
    string frequencySort(string s) {

        // Step 1: Count character frequencies
        unordered_map<char, int> freq;

        for (char ch : s) {
            freq[ch]++;
        }

        // Step 2: Create buckets
        vector<vector<char>> buckets(s.length() + 1);

        // Step 3: Put characters into buckets
        for (auto it : freq) {
            char ch = it.first;
            int count = it.second;

            buckets[count].push_back(ch);
        }

        // Step 4: Build the answer
        string ans = "";

        for (int i = buckets.size() - 1; i >= 1; i--) {

            for (char ch : buckets[i]) {

                // Repeat character according to its frequency
                ans += string(i, ch);
            }
        }

        return ans;
    }
};
