class Solution {
public:
    bool isPrime(int num){
        if(num < 2){
          return false;
        } 

        for(int i=2;i*i<=num;i++){
            if(num%i==0){
                return false;
            }
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
       int ans =1;
        vector<int>dp(n,1);

        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                int diff = i-j;
                if(isPrime(diff)){
                    dp[i]= max(dp[i], dp[j]+1);

                }
            }
            ans = max(ans,dp[i]);
        }
        return ans;
    }
};