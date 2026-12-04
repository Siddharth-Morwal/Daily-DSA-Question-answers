class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
       for(int i = 0 , j = n - 1; j >= n / 2; i++ , j--){
          if(s[i] == s[j]) return i;
       }
       return -1;
    }
};