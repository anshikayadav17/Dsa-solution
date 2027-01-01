
class Solution {
public:

    vector<int> buildLPS(string& b) {

        int n = b.size();

        vector<int> lps(n, 0);

        int len = 0;
        int i = 1;

        while(i < n) {

            if(b[i] == b[len]) {
                len++;
                lps[i] = len;
                i++;
            }
            else {

                if(len != 0) {
                    len = lps[len - 1];
                }
                else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        return lps;
    }

    bool repeatedStringMatch(string a, string b, int x, int y) {

        long long totalA = 1LL * a.size() * x;
        long long totalB = 1LL * b.size() * y;

        if(totalB > totalA)
            return false;

        vector<int> lps = buildLPS(b);

        int j = 0;
        long long matchedStart = -1;

        // Search b inside repeated a
        for(long long i = 0; i < totalA; i++) {

            char c = a[i % a.size()];

            while(j > 0 && c != b[j]) {
                j = lps[j - 1];
            }

            if(c == b[j]) {
                j++;
            }

            if(j == b.size()) {

                matchedStart = i - b.size() + 1;

                break;
            }
        }

        if(matchedStart == -1)
            return false;

        // Check whether b repeated y times
        // can fit from the matching position.
        return matchedStart + totalB <= totalA;
    }
};
