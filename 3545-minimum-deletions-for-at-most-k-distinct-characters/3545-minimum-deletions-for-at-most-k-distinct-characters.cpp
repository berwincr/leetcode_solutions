class Solution {
public:
    int minDeletion(string s, int k) {
    unordered_map<char,int>mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
    }
    if(mp.size()<=k){
        return 0;
    }

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    
    for(auto i:mp){
        pq.push({i.second,i.first});
    }
    int cnt =0;
    while(pq.size()>k){
          cnt+=pq.top().first;
          pq.pop();

    }
    
return cnt;
    }
};