class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        unordered_map<int, int> m;
        int oddsum = 0;
        int evensum = 0;

        for (int num : position)
            m[num]++;

        for (auto& p : m) {
            if (p.first % 2 == 0)
                evensum += p.second;
            else
                oddsum += p.second;
        }

        return min(oddsum, evensum);
    }
};