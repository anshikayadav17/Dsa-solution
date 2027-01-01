
class Solution {
public:
    vector<int> countSuffix(vector<int>& nums, vector<int>& target) {

        int n = nums.size();
        int m = target.size();

        // Step 1: Z Algorithm
        vector<int> s;

        for(int x : nums)
            s.push_back(x);

        s.push_back(0);

        for(int x : target)
            s.push_back(x);

        int sz = s.size();

        vector<int> z(sz, 0);

        int l = 0, r = 0;

        for(int i = 1; i < sz; i++) {

            if(i <= r)
                z[i] = min(r - i + 1, z[i - l]);

            while(i + z[i] < sz &&
                  s[z[i]] == s[i + z[i]]) {
                z[i]++;
            }

            if(i + z[i] - 1 > r) {
                l = i;
                r = i + z[i] - 1;
            }
        }

        // Step 2: Sliding Window Frequency
        const int V = 100001;

        vector<int> diff(V, 0);

        for(int x : nums)
            diff[x]++;

        for(int i = 0; i < n; i++)
            diff[target[i]]--;

        int mismatch = 0;

        for(int x = 1; x < V; x++) {
            if(diff[x] != 0)
                mismatch++;
        }

        auto update = [&](int x, int change) {

            if(diff[x] != 0)
                mismatch--;

            diff[x] += change;

            if(diff[x] != 0)
                mismatch++;
        };

        // Step 3: Find last increasing pair
        vector<int> ans;

        int lastAsc = -1;
        int pairEnd = -1;

        for(int k = 0; k <= m - n; k++) {

            while(pairEnd < k + n - 2) {

                pairEnd++;

                if(target[pairEnd] < target[pairEnd + 1])
                    lastAsc = pairEnd;
            }

            // Check anagram
            if(mismatch == 0) {

                // Longest matching prefix
                int common = min(n, z[n + 1 + k]);

                // Start of non-increasing suffix
                int start = max(0, lastAsc - k + 1);

                // i cannot be equal to n
                int upper = min(common, n - 1);

                if(upper >= start)
                    ans.push_back(upper - start + 1);
                else
                    ans.push_back(0);

            } else {
                ans.push_back(0);
            }

            // Move sliding window
            if(k < m - n) {

                update(target[k], +1);
                update(target[k + n], -1);
            }
        }

        return ans;
    }
};
