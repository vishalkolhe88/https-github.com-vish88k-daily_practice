class Solution {
public:
        vector<vector<int>> combination(vector<int>&nums,int target,vector<vector<int>>&ans,int sum,int i,vector<int> &everyans){
                 //base case
                 if(sum==target){
                   ans.push_back(everyans);
                   return ans ;
                 }
                 if(sum>target || i>=nums.size()){
                   return ans;
                 }
                 sum=sum+nums[i];
                 everyans.push_back(nums[i]);
                 combination(nums,target,ans,sum,i,everyans);

                 everyans.pop_back();

                 sum=sum-nums[i];
                 combination(nums,target,ans,sum,i+1,everyans);
         return ans;
        }
        vector<vector<int>> combinationSum(vector<int>& nums, int target) {
                vector<vector<int>>ans;
                int sum=0;
                int i=0;
                vector<int>everyans;
              return  combination(nums,target,ans,sum,i,everyans);
        }
};