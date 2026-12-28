class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        //Reverse Kahn's algo
        int V = graph.size();
        vector<int>outdegree(V,0);

       // calculate outdegree
        for(int i=0;i<V;i++){
            int deg = graph[i].size();
            outdegree[i]=deg;
        }

    // push outdegree==0 to queue
        queue<int>q;
        for(int i=0;i<V;i++){
            if(outdegree[i]==0){
                q.push(i);
            }
        }

        //Reverse the graph
        vector<vector<int>>rev(V);
        for(int i=0;i<V;i++){
            for(auto it:graph[i]){
                rev[it].push_back(i);
            }
        }
        // BFS traversal
        vector<int>ans;
        while(!q.empty()){
            auto node= q.front();
            ans.push_back(node);
            q.pop();
            for(auto it: rev[node]){
               outdegree[it]--;
               if(outdegree[it]==0){
                q.push(it);
               }
            }
        }
        sort(ans.begin(), ans.end());
return ans;
    }
};