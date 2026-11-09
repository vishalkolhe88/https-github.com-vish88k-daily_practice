class Solution {
public:
        bool  possibleserver(vector<vector<int>>& grid,int startrow,int startcol,int n,int m){
            //row
            for(int i=0;i<m;i++){
                if(grid[startrow][i]==1 && i!=startcol){
                    return true;
                }
            }

            // col
             for(int i=0;i<n;i++){
                if(grid[i][startcol]==1 && i!=startrow ){
                    return true;
                }
             }
             return false;
        }

    int countServers(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    if(possibleserver(grid,i,j,n,m)){
                        count++;
                    }
                }
            }
        }
        return count;
    }
};

