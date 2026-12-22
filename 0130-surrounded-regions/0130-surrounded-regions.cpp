class Solution {
public:
void dfs(vector<vector<char>>& board, int row, int col, vector<vector<int>>&vis){
    if(row<0 || row>=board.size() || col<0 || col>=board[0].size() ){
        return;
    }

    if(board[row][col] == 'X' || vis[row][col] == 1){
        return;
     }
     
    vis[row][col]=1;

    dfs(board,row-1,col,vis);
    dfs(board, row+1,col,vis);
    dfs(board, row, col+1,vis);
    dfs(board, row, col-1,vis);
}
    void solve(vector<vector<char>>& board) {
        int n= board.size();
        int m = board[0].size();

        vector<vector<int>>vis(n, vector<int>(m,0));
        // check the first and last row
        for(int i=0;i<m;i++){
           if(board[0][i]=='O' && vis[0][i]==0){
            dfs(board,0,i,vis);
           }
           if(board[n-1][i]=='O' && vis[n-1][i]==0){
            dfs(board,n-1,i,vis);
           }
        }

        // check the first and last col
         for(int j=0;j<n;j++){
           if(board[j][0]=='O' && vis[j][0]==0){
            dfs(board,j,0,vis);
           }
           if(board[j][m-1]=='O' && vis[j][m-1]==0){
            dfs(board,j,m-1,vis);
           }
        }

        //check inside
        for(int i=1;i<n-1;i++){
            for(int j=1;j<m-1;j++){
                if(board[i][j]=='O' && vis[i][j]==0){
                    board[i][j]='X';
                }
            }
        }

    }
};