class Solution {
public:
bool pack_days(vector<int>&weights, int days, int min_weight){
int minday=1;
int sum=0;
    for(int i=0;i<weights.size();i++){
      if(sum+weights[i]>min_weight){
        minday++;
        sum=weights[i];
      }
      else{
        sum+=weights[i];
      }

    }

    return minday<=days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r=0;
        for(int i:weights){
            r+=i;
        }

        while(l<r){
            int mid = l+(r-l)/2;

            if(pack_days(weights,days,mid)){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        return l;

    }
};