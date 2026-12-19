class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        int size=0;
        for(string i: words){
             size=size+i.length();
        }
        if(n>size){
            return false;
        }

        string s2="";
        for(string i:words){
            if(s2.size()<n){
               s2=s2+i;
            }
            else{
                break;
            }
        }
        if(s==s2){
         return true;
        }
    return false;
    }
};
