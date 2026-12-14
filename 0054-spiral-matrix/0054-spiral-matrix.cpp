class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>v;
        int row = matrix.size();
        int col = matrix[0].size();
        int top=0;
        int left=0;
        int bottom = row-1;
        int right = col-1;

        while(top<=bottom && left<=right){

            //left to right

            for(int i=left;i<=right;i++){
                v.push_back(matrix[top][i]);
            }
            top++;

            //top to bottom

            for(int i=top;i<=bottom;i++){
                v.push_back(matrix[i][right]);
            }

            right--;


            //right to left

            if(top<=bottom){
                for(int i=right; i>=left;i--){
                    v.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            

            // bottom to top

            if(left<=right){
            for(int i=bottom ; i>=top;i--){
                v.push_back(matrix[i][left]);
            }
            left++;
            }
        }
        return v;
    }
};