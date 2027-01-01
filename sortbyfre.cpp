
class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {

        // Step 1: Count frequency
        unordered_map<string, int> freq;

        for (string word : words) {
            freq[word]++;
        }

        // Step 2: Create a max heap
        auto cmp = [&](string a, string b) {
            if (freq[a] == freq[b]) {
                return a > b;
            }
            return freq[a] < freq[b];
        };

        priority_queue<string, vector<string>, decltype(cmp)> pq(cmp);

        // Step 3: Insert unique words into heap
        for (auto it : freq) {
            pq.push(it.first);
        }

        // Step 4: Extract top k words
        vector<string> ans;

        while (k--) {
            ans.push_back(pq.top());
            pq.pop();
        }

        return ans;
    }
};
