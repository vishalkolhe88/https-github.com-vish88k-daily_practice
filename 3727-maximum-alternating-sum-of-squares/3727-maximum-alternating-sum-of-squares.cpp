class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n=nums.size();
        priority_queue<int,vector<int>,greater<int>>pq;
         for(int  i: nums){
            pq.push(1ll*i*i);
         }
         long long maxsum=0;
         long long minsum=0;
         long long queuesize=pq.size();
        if(n%2==0){
            
            while(pq.size()>n/2){
                 minsum=minsum+pq.top();
                 pq.pop();
            }
            while(pq.size()>0){
                maxsum=maxsum+pq.top();
                pq.pop();
            }
          // sum of n/2 max elment suibating ton sum of minimum n/2 elemtnt
        }
        else{
              while(pq.size()>n/2+1){
                 minsum=minsum+pq.top();
                 pq.pop();
            }
            while(pq.size()>0){
                maxsum=maxsum+pq.top();
                pq.pop();
            }
             // sum of n/2 elment subtrating to n-n/2 inimum elment  elemnent
        }
        long long sum=maxsum-minsum;
        return sum;
    }
};
       