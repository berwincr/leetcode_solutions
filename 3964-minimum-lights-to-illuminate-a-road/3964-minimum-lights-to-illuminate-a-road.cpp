class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1,0);

        for(int i=0;i<lights.size();i++){
            if(lights[i]>0){
                int start = max(1LL * 0, 1LL* i-lights[i]);
                int end = min(1LL*n-1, 1LL*i+lights[i]);
               diff[start]++;
               diff[end+1]--;
            }
        }
for(int i=1;i<n;i++){
    diff[i]+=diff[i-1];
}
       int bulbs =0;
       int i=0;
  while(i<n){
    if(diff[i]>0){
        i++;
    }
    else{
       bulbs++;
       i+=3;
    }
  }
        return bulbs;
    }
};