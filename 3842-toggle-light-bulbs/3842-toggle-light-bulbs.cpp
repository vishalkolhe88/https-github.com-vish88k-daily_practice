class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>vec(101,0);
        vector<int>ans;
        for(int i:bulbs){
            if(vec[i]==0){
                vec[i]=1;
            }
            else{
                vec[i]=0;
            }
        }
        for(int i=0;i<vec.size();i++){
            if(vec[i]!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
        