class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
         long long totalsum = accumulate(nums.begin() , nums.end() , 0LL);
        long long prefixsum = 0;
        long long mindiff = LLONG_MAX;
        int index = 0;
        for (int k = 0; k < n; k++) {
            prefixsum += nums[k];
            long long leftavg = prefixsum / (k + 1);
            long long rightavg = 0;
            if (k != n - 1)
                rightavg = (totalsum - prefixsum) / (n - k - 1);
            long long absdiff = abs(leftavg - rightavg);
            if (absdiff < mindiff) {
                mindiff = absdiff;
                index = k;
            }
        }
        return index;
    }
};