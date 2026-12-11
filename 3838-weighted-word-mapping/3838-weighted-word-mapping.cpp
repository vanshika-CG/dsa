class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans = "";
        int n = words.size();

        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = 0; j < words[i].size(); j++) {
                char c = words[i][j];
                sum += weights[c - 'a'];
            }

            int mod = sum % 26;
            ans += 'z' - mod;
        }
        return ans;
    }
};