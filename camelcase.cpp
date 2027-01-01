
class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {

        vector<bool> ans;

        for(string q : queries) {

            int i = 0;
            int j = 0;

            while(i < q.length()) {

                if(j < pattern.length() && q[i] == pattern[j]) {
                    i++;
                    j++;
                }

                else if(islower(q[i])) {
                    i++;
                }

                else {
                    break;
                }
            }

            ans.push_back(i == q.length() && j == pattern.length());
        }

        return ans;
    }
};
