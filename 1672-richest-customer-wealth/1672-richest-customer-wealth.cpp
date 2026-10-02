class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxcount=INT_MIN;
        int n=accounts.size();
        int m=accounts[0].size();
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=0;j<m;j++){
                count+=accounts[i][j];
            }
            maxcount=max(maxcount,count);
        }
        return maxcount;
    }
};
           