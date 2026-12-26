class Solution {
public:
bool dfs(int node,vector<vector<int>>& adj,  vector<int>& visited,  vector<int>& pathVisited){
    visited[node]=1;
    pathVisited[node]=1;

    for(auto neighbour:adj[node]){
        if(!visited[neighbour]){
            if(dfs(neighbour, adj, visited, pathVisited)){
                return true;                          //cycle exists by deep recursive calls
            }
        }
        else if(pathVisited[neighbour]){
            return true;                            //neighbour already visited during the current journey
        }
    }
    pathVisited[node]=0;                            
    return false;   //no cycle
}

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> visited(numCourses, 0);
         vector<int> pathVisited(numCourses, 0);
         vector<vector<int>> adj(numCourses);

          for(auto p : prerequisites){
            adj[p[1]].push_back(p[0]);
           }

           for(int i=0;i<numCourses;i++){
            if(!visited[i]){
                if(dfs(i, adj, visited, pathVisited)){
                    return false;                        //cycle exists
                }
            }
           }

  return true;
    }
};