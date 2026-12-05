class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
      stack<char>st;
      for(int i=0;i<n;i++){
        if(st.size()==0){
            st.push(s[i]);
            continue;
        }
        if(abs((s[i]-'a')-(st.top()-'a'))==1 || abs((s[i]-'a')-(st.top()-'a'))==25 ){
          st.pop();
          continue;
        }
        st.push(s[i]);
      }
      string ans="";
      while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
      }
      reverse(ans.begin(),ans.end());
      return ans;
      }

};