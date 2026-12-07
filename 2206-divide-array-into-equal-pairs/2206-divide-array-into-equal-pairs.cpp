class Solution {
public:
    bool divideArray(vector<int>& nums) {
        if(nums.size()==0){
            return false;
        }
        int pairs= nums.size()/2;
        
        unordered_map<int,int>mp;

        for(int i:nums){
            mp[i]++;
        }

        for(auto& p:mp){
            if(p.second%2 ==1){
                return false;
            }
        }
        return true;
    }
};