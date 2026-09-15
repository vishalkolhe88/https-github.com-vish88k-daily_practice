class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n =candyType.size(); 
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[candyType[i]]++;
        }
        int count=mp.size();
        return count>=n/2 ? n/2:count;
    }
};