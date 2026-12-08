class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int>firstAvg;
        vector<int>lastAvg;
        int n = nums.size();
        long long sum=0;
        for(int i=0;i<nums.size();i++){
           sum+=nums[i];
            firstAvg.push_back(sum/(i+1));  
            } 
        
       sum=0;
        for(int i=n-1;i>=0;i--){
               sum+=nums[i];
               lastAvg.push_back(sum/(n-i));
        }
        
        int mindiff=INT_MAX;
       
        int idx=0;

        for(int i=0;i<n;i++){
           int rightAvg = (i==n-1)? 0:lastAvg[n-i-2];
           int diff = abs(firstAvg[i]-rightAvg);
            if(diff<mindiff){
                mindiff=diff;
                idx=i;
            }
           
        }
        return idx;
    }
};