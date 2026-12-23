class Solution {
public:
    long long appealSum(string s) {
        long long  appealsum=0;
        long long currentsum=0;
        int n =s.size();
       vector<int> lastOccurence(26, -1);

        
        for(int i=0;i<s.size();i++){
           currentsum+= i-lastOccurence[s[i]-'a'];
           appealsum+=currentsum;
           lastOccurence[s[i]-'a']=i;
        }
        return appealsum;
    }
};