class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(s[j]==s[n-j-1]){
                return j;
                }
            }
        }
        return -1;
    }
};