class Solution {
public:
    string makeGood(string s) {
      int n = s.length();
      stack <char> st;
      st.push(s[0]);
      string res;
      for(int i = 1; i < n; i++){
        if(!st.empty() && abs(s[i] - st.top()) == 32){
          st.pop();
        }
        else{
            st.push(s[i]);
        }
      }
      while(!st.empty()){
        res += st.top();
        st.pop();
      }
      reverse(res.begin() , res.end());
      return res;
    }
};