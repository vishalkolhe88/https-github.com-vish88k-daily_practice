class Solution {
public:
        bool ispalindrome( string parts){
            string s2=parts;         
            reverse(s2.begin(),s2.end());
            return parts==s2;
        }
        
     
    void getallparts(string s,vector<vector<string>> &ans,vector<string> &possparts){
        //base case
        if(s.size()==0){
            ans.push_back(possparts);
            return ;
        }
    
         for(int i=0;i<s.size();i++){
             string parts=s.substr(0,i+1);
             if( ispalindrome(parts)){
                possparts.push_back(parts);
                getallparts(s.substr(i+1), ans,possparts);
                possparts.pop_back();
                //backtrack
             }
         }
         
    }

    vector<vector<string>> partition(string s) {  
         vector<vector<string>>ans; 
         vector<string>possparts;
        getallparts(s,ans,possparts);
        return ans;
    }
};