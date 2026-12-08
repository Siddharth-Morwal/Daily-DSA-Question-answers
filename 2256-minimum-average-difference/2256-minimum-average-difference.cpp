class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);
        vector<long long> suffix(n);
        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];
      for(int i = 1 , j = n-2; i < n && j >= 0; i++ , j--){
        prefix[i] = prefix[i-1] + nums[i];
        suffix[j] = suffix[j+1] + nums[j];
      }
        int ans = INT_MAX;
        int index = 0;
      for(int k = 0; k < n; k++){
       long long leftavg = prefix[k] / (k+1);
       long long rightavg = 0;
       if(k != n-1)
        rightavg = suffix[k+1] / (n-k-1);
        long long absdiff = abs(leftavg - rightavg);
       if(absdiff < ans){
        ans =  absdiff;
        index = k;
      } 
    }
      return index;
    }
};