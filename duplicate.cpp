
class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {

        if (valueDiff < 0) return false;

        unordered_map<long long, long long> buckets;

        long long width = (long long)valueDiff + 1;

        for (int i = 0; i < nums.size(); i++) {

            long long num = nums[i];

            // Find the bucket number
            long long id = num >= 0
                ? num / width
                : (num + 1) / width - 1;

            // Same bucket means difference <= valueDiff
            if (buckets.count(id)) {
                return true;
            }

            // Check left neighbour
            if (buckets.count(id - 1) &&
                num - buckets[id - 1] <= valueDiff) {
                return true;
            }

            // Check right neighbour
            if (buckets.count(id + 1) &&
                buckets[id + 1] - num <= valueDiff) {
                return true;
            }

            // Insert current number
            buckets[id] = num;

            // Maintain sliding window
            if (i >= indexDiff) {
                long long oldNum = nums[i - indexDiff];
                
                long long oldId = oldNum >= 0
                    ? oldNum / width
                    : (oldNum + 1) / width - 1;

                buckets.erase(oldId);
            }
        }

        return false;
    }
};
