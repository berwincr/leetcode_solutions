class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // Kahn's algorithm

        int n = prerequisites.size();
        int m=2;
        queue<int>q;
 
        //Create adj graph
        vector<vector<int>>adj(numCourses);
        for(int i=0;i<n;i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }

       // Construct indegree matrix
        vector<int>indegree(numCourses,0);

         for(int i=0;i<numCourses;i++){
           for(auto it:adj[i]){
            indegree[it]++;
           }
        }

       //Push indegree = 0 nodes to queue
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        //BFS traversal
        vector<int>ans;
        while(!q.empty()){
            auto node = q.front();
            ans.push_back(node);
            q.pop();

            for(auto it: adj[node]){
                indegree[it]--;
                if(indegree[it]==0){
                    q.push(it);
                }
            }
        }
        if(ans.size() != numCourses){      //if there is a cycle
               return {};
        }
        return ans;
    }
};