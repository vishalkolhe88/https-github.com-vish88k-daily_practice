class Solution {
public:
      //helper function for compare two matrix;
  int overlapp(vector<vector<int>> &img1,vector<vector<int>> &img2, int up,int left){
            int count=0;
            int n=img1.size();
            for(int row=0;row<n;row++){
                for(int col=0;col<n;col++){
                    int i_img2=row+up;
                    int j_img2=col+left;
                     if(i_img2>=n||i_img2<0 ||j_img2<0||j_img2>=n){
                       continue; //first cheeck before compare beause runtime  error
                    }
                    if(img1[row][col]==img2[i_img2][j_img2] && img1[row][col]==1){
                        count++;
                    }
                }
            }
            return count;
        }
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {
        int n=img1.size();   


      
      
      //every possible transaltion is range row=-n+1 to n-1(top to bottom);
      //every possible transaltion is range column=-n+1 to n-1(left to right);
       int maxoverlapp=0;
        for(int up=-n+1;up<n;up++){
          for(int left=-n+1;left<n;left++){
            int count=overlapp(img1,img2,up,left);
             maxoverlapp=max(maxoverlapp,count);
          }
      }
      return maxoverlapp;
    }
};
    