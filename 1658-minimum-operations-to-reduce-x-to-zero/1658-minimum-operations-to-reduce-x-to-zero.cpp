class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int total=0;
      for(int i:nums){
        total=total+i;
      }
      int target=total-x;

      if(target<0){
        return -1;
      }
      if(target==0){
        return nums.size();
      }
      //sliding window  max subarray whose length equla to target 
      int left=0;
      int sum=0;
      int maxlength=-1;
       for(int right=0;right<nums.size(); right++){

        sum=sum+nums[right];

        //make sum<=target;
        while(sum>target){
            sum=sum-nums[left];
            left++;
        }

        if(sum==target){
        maxlength=max(maxlength, right-left+1);
        }
       }
        if(maxlength==-1){
            return -1;
        }
        int opration=(nums.size()-maxlength);
        return opration;
      }
    };