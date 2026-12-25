class Solution {
public:

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        
         vector<vector<int>>dis(n, vector<int>(m,-1));

        queue<pair<int,int>>q;
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[0].size();j++){
                      if(mat[i][j]==0){
                        q.push({i,j});
                        dis[i][j]=0;
                      }
            }
        }

        while(!q.empty()){
            for(int i=0;i<q.size();i++){
                auto node = q.front();
                q.pop();
                int row = node.first;
                int col = node.second;

                if(row-1>=0 && dis[row-1][col]==-1){
                    q.push({row-1,col});
                    dis[row-1][col]= dis[row][col]+1;
                }
                 if(row+1<n && dis[row+1][col]==-1){
                    q.push({row+1,col});
                    dis[row+1][col]= dis[row][col]+1;
                }
                 if(col-1>=0 && dis[row][col-1]==-1){
                    q.push({row,col-1});
                    dis[row][col-1]= dis[row][col]+1;
                }
                 if(col+1<m && dis[row][col+1]==-1){
                    q.push({row,col+1});
                    dis[row][col+1]= dis[row][col]+1;
                }
            }
        }

        return dis;
    }
};