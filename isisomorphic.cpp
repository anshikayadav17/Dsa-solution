class Solution {
public:
    bool isIsomorphic(string s, string t) {

        int sToT[256] = {0};
        int tToS[256] = {0};

        for(int i = 0; i < s.length(); i++) {

            char ch1 = s[i];
            char ch2 = t[i];

            if(sToT[ch1] != tToS[ch2]) {
                return false;
            }

            sToT[ch1] = i + 1;
            tToS[ch2] = i + 1;
        }

        return true;
    }
};
