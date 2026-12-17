class Solution {
public:
    void bfs( int node , vector<bool>&vis, vector<int>adj[]){
        queue<int> pq;
        pq.push(node);
        while(!pq.empty()){
            int n = pq.front();
            pq.pop();
            for(auto it: adj[n]){
                if(!vis[it]){
                    vis[it]=true;
                    pq.push(it);
                }
            }
        }
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>adj[numCourses];
        for( auto it: prerequisites){
            adj[it[1]].push_back(it[0]);

        }
         queue<int>q;
         vector<int>indegree(numCourses,0);
         for( int i =0;i<numCourses;i++){
            for( auto it:adj[i]){
                indegree[it]++;
            }
         }
         for( int i =0;i<numCourses;i++){
            if( indegree[i]==0)q.push(i);
         }
          vector<int>toposort;
         while(!q.empty()){
            int node = q.front();
         q.pop();
          toposort.push_back(node);

         for( auto it: adj[node]){
             indegree[it]--;
             if(indegree[it]==0) q.push(it);
         }

         }
          return toposort.size()==numCourses;
    }
};