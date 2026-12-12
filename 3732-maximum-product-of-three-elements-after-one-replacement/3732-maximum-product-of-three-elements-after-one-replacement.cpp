class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long num1 = 0;
      long long num2 = 0;
     for(int x : nums){
        long long v = abs(x);
        if(v > num1){
          num2 = num1;
          num1 = v;
        }
        else if(v > num2){
          num2 = v;
        }
     }
     return num1 * num2 * 100000LL;
    }
};