class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        long mini=INT_MAX;
        long long totalsum=0;
        for(int i:nums){
            totalsum=totalsum+i;
        }

        long long curruntsum=0;
        long long minindex=0;
        for(long long i=0;i<n;i++){
            curruntsum=curruntsum+nums[i];
            long long pavg=curruntsum/(i+1);
            if(i!=n-1){
              long long suffixavg=(totalsum-curruntsum)/(n-i-1);
            
              long long calculation=abs(pavg-suffixavg);
              if(calculation<mini){
                mini=calculation;
                minindex=i;
              }
            }
            else{
                if(pavg<mini){
                    mini=pavg;
                    minindex=i;
                }
            }
        }  //  mini=min(mini,suffixavg-prifixavg);
    return (int)minindex;
    }
};