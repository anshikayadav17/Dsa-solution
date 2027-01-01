
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> freq;

        // Step 1: Count frequency of every number
        for (int num : nums) {
            freq[num]++;
        }

        // Step 2: Create buckets
        vector<vector<int>> buckets(nums.size() + 1);

        // Step 3: Put numbers into buckets according to frequency
        for (auto it : freq) {
            int num = it.first;
            int count = it.second;

            buckets[count].push_back(num);
        }

        // Step 4: Collect k most frequent numbers
        vector<int> ans;

        for (int i = buckets.size() - 1; i >= 0; i--) {

            for (int num : buckets[i]) {
                ans.push_back(num);

                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};
