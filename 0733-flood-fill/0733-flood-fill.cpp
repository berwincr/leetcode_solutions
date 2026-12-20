class Solution {
public:
void dfs(int i, int j, vector<vector<int>>& image, int start , int color){
    if(i<0 || i>=image.size() || j<0 || j>=image[0].size()){
        return;
    }
    if(image[i][j]!=start){
         return;
    }

        image[i][j]=color;
     
    dfs(i,j-1,image,start,color);
    dfs(i,j+1,image,start,color);
    dfs(i-1,j,image,start,color);
    dfs(i+1,j,image,start,color);

}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc]==color){
            return image;
        }
        int  n = image.size();
        int m = image[0].size();
        int start = image[sr][sc];
         dfs(sr,sc,image,start,color);
            
        return image;
        
    }
};