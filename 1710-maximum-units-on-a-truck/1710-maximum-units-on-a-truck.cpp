class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int n = boxTypes.size();

        sort(boxTypes.begin(), boxTypes.end(),
             [](const auto& a, const auto& b) { return b[1] < a[1]; });

        int ans = 0;

        for (vector<int>& arr : boxTypes) {
            if (truckSize == 0)
                break;
            else if (truckSize > arr[0]) {
                truckSize -= arr[0];
                ans += (arr[0] * arr[1]);
            } else {
                ans += (truckSize * arr[1]);
                truckSize = 0;
            }

        }
        return ans;
    }
};