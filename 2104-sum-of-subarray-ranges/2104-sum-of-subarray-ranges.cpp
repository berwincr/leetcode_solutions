class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            int mn = nums[i];
            int mx=nums[i];
            for(int j=i+1;j<nums.size();j++){
                 mn = min(mn,nums[j]);
                 mx = max(mx,nums[j]);
                 sum+= (long long)mx-mn;
            }
        }
        return sum;
    }
};