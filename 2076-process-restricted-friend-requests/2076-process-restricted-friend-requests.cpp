class Solution {
public:
vector<int> parent;

    int find(int x) {
        if (parent[x] == x){
            return x;
    }
        return parent[x] = find(parent[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
       parent.resize(n);
       for(int i=0;i<n;i++){
        parent[i]=i;
       }

       vector<bool>ans;

       for(int i=0;i<requests.size();i++){
            int u = requests[i][0];
            int v = requests[i][1];

            int pu = find(u);
            int pv = find(v);

            if(pu==pv){
                ans.push_back(true);
                continue;
            }

            bool valid = true;
            for(int i=0;i<restrictions.size();i++){
                    int x = find(restrictions[i][0]);
                    int y = find(restrictions[i][1]);

                    if((pu==x && pv==y) || (pu==y && pv==x)){
                        valid = false;
                        break;
                    }
            }
            if(valid)
        {
            ans.push_back(true);
            parent[pu]=pv;
        }
        else{
            ans.push_back(false);
        }
       }
       return ans;
    }
};