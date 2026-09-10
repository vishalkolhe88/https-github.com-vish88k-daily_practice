class Solution {
public:

  bool issafe(int row,int col,int n,vector<vector<char>> &board){
     //vertically
     for(int i=0;i<n;i++){
        if(board[i][col]=='Q'){
            return false;
        }
     }
     //horizontally
     for(int j=0;j<n;j++){
        if(board[row][j]=='Q'){

            return false;
        }
     }
      //left diagonally
      for(int i=row, j=col; i>=0 && j>=0; i--, j--){
        if(board[i][j]=='Q'){
            return false;
        }
      }
      //right diagonnaly
      for(int i=row,  j=col;i>=0 && j<n; i--,j++){
        if(board[i][j]=='Q'){
            return false;
        }
      }
     return true;
    }
   void nqueen(int n,vector<vector<char>>& board ,int &ans,int row){
       if(row==n){
        ans++;
        return;
       }

        for(int j=0;j<n;j++){
            if(issafe(row,j,n,board)){
                board[row][j]='Q';
                nqueen(n,board,ans,row+1);
                board[row][j]='.';
            }
        }
   }
           

    int totalNQueens(int n) {
        vector<vector<char>>board(n,vector<char>(n,'.'));
        int ans=0;
        int row=0;
        nqueen(n,board,ans,row);
        return ans;

    }
};