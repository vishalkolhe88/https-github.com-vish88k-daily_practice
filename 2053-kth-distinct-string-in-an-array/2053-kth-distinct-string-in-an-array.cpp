class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
         unordered_map<string,int>mp;
        
        for(string s:arr){
            mp[s]++;
        }
        int count=0;
        string ans;
      for(int i=0;i<arr.size();i++){
         if(mp[arr[i]]==1){
            count++;
         }
         if(count==k){
           ans=arr[i];
           break;
         }
      }
      return ans;

    }
};

        