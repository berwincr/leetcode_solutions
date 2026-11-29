/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(!root){
            return 0;
        }
        int ans=0;
        queue<pair<TreeNode* , long long>>q;
        q.push({root,0});

        while(!q.empty()){
         int n =q.size();
         long long first = q.front().second;
         long long last = 0;
         for(int i=0;i<n;i++){
            auto curr = q.front();
            q.pop();

            long long idx = curr.second-first;
            TreeNode* node = curr.first;

            if(i==0){
             first = curr.second;
            }
            if(i==n-1){
                last = curr.second;
            }
            if(node->left){
                q.push({node->left , 2*idx+1});
            }
            if(node->right){
                q.push({node->right , 2*idx+2});
            }
         }
            ans = max(ans , (int)(last-first+1));
        }
return ans;
    }
};