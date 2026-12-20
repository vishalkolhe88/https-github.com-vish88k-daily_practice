class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        int n=nums.size();
        vector<int>ans(n,0);
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
      int m=operations.size();
      for(int i=0;i<m;i++){
       // ans[mp[operations[i][0]]]=operations[i][1];
         int oldkeyindex=mp[operations[i][0]];
         mp.erase(operations[i][0]);
         mp[operations[i][1]]=oldkeyindex;
      }
      for(auto it:mp){
        ans[it.second]=it.first;
      }
      return ans;
    }
};