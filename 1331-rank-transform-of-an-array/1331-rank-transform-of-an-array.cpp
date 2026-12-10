class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n=arr.size();
        vector<int>sorted(arr.begin(),arr.end());
        sort(sorted.begin(),sorted.end());

      unordered_map<int,int>mp;
        int rank=1;

        for(int i:sorted){
            if(mp.find(i)==mp.end()){
                mp[i]=rank;
                rank++;
            }
        }
vector<int>ans;

        for(int i:arr){
           ans.push_back(mp[i]);
        }
      return ans;  
    }
};