class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int previous =0;
        int l=0;
        int ans=1;

        while(l<n){
            int r =l;
            while(r+1<n && nums[r]<=nums[r+1]){
                ++r;
            }
            int len = r-l+1;
            int length =  min(n, len+1);
            ans = max(ans , length);

            if(l>0 && (previous==1 || len==1 || nums[l-2]<=nums[l] || nums[l-1]<=nums[l+1])){
                ans = max(ans, previous+len);
            }
            previous=len;
            l=r+1;

        }
        return ans;
    }
};