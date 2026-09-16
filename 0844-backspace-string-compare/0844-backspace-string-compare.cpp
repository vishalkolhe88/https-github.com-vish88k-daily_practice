class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>stack1;
        for(char ch:s){
            if(ch=='#'){
                if(!stack1.empty()){
                stack1.pop();
               }
            }
            else{
                stack1.push(ch);
            }
        }
        string string1="";
        while(!stack1.empty()){
            string1=string1+stack1.top();
        stack1.pop();
        }
string string2="";
      stack<char>stack2;
          for(char ch:t){
            if(ch=='#'){
                if(!stack2.empty()){
                 stack2.pop();
                }
            }
            else{
                stack2.push(ch);
            }
        }
       while(!stack2.empty()){
            string2=string2+stack2.top();
        stack2.pop();
       }
       if(string1==string2){
        return true;
       }
       return false;
    }
};
     
        