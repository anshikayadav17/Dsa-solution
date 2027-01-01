
class Solution {
public:
    bool repeatedStringMatch(string a, string b, int x, int y) {

        long long totalA = 1LL * a.length() * x;
        long long totalB = 1LL * b.length() * y;

        // If b*y is longer, it cannot be a substring.
        if (totalB > totalA) {
            return false;
        }

        int n = a.length();
        int m = b.length();

        // Find the repeating period of both strings.
        int period = (n / gcd(n, m)) * m;

        // We only need to check one complete period.
        long long checkLength = min(totalB, (long long)period);

        // Try every possible starting position in one copy of a.
        for (int start = 0; start < n; start++) {

            // Check whether the required string fits.
            if (start + totalB > totalA) {
                continue;
            }

            bool match = true;

            for (int j = 0; j < checkLength; j++) {

                char charA = a[(start + j) % n];
                char charB = b[j % m];

                if (charA != charB) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};
