class Solution {
public:
    string decodeString(string s) {
      int n = s.length();
      stack<string> st1;
      stack<int> st2;
      string res = "";
      int num = 0;
      for(char c : s){
        if(isdigit(c)){
          num = num*10 + (c-'0');
        }
        else if(c == '['){
          st2.push(num);
          st1.push(res);
          num = 0;
          res = "";
        }
        else if(c == ']'){
            string temp = res;
            res = st1.top();
            st1.pop();
            int recur = st2.top();
            st2.pop();
            while(recur --) res += temp;
        }
        else res += c;
      }
      return res;     
    }
};