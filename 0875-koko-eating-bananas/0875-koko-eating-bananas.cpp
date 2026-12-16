class Solution {
public:
bool eat(vector<int>&piles, int hour, int min_banana){
    int hours=0;

    for(int i:piles){
        hours+= (i+min_banana-1)/min_banana;
    }

    return hours<=hour;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());

        while(l<r){
            int mid = l+(r-l)/2;

            if(eat(piles, h, mid)){
                r=mid;
            }
            else{
                l=mid+1;
            }

        }
        return l;
    }
};