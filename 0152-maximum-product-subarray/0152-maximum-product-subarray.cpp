class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int currMax = nums[0];
       int currMin=nums[0];
       int maxPro = nums[0];

       for(int i=1;i<nums.size();i++){
        int a = currMax*nums[i];
        int b = currMin*nums[i];

        currMax = max({nums[i], a,b});
        currMin = min({nums[i],a,b});
        maxPro = max(maxPro, currMax);
       }
       return maxPro;
    }
};