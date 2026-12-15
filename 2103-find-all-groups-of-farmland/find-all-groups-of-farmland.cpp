class Solution {
public:
     void bfs(vector<vector<int>>& land, vector<vector<int>> &vis,int row, int col, int &r1, int &c1,int &r2,int &c2 ){
        int n = land.size();
        int m = land[0].size();
        vis[row][col]=true;
        queue<pair<int,int>>q;
        q.push({row,col});
        int delrow[]={-1,0,1,0};
        int delcol[] = { 0,1,0,-1};
        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();
            r1 = min(r1,r);
            c1 = min(c1,c);
            r2 = max( r2,r);
            c2 = max( c2,c);
            for( int i =0;i<4;i++){
                int nrow = r+ delrow[i];
                int ncol = c+ delcol[i];
                if( nrow<n && nrow>=0 && ncol<m && ncol>=0 && land[nrow][ncol]==1 && !vis[nrow][ncol]  ){
                    vis[nrow][ncol]=1;
                    q.push({nrow,ncol});
                }
            }

        }
        

     }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>> vis( n,vector<int>(m,0));
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(!vis[i][j] && land[i][j]==1){
                    int r1=INT_MAX,j1=INT_MAX,r2=INT_MIN,j2=INT_MIN;
                    
                    bfs(land,vis,i,j,r1,j1,r2,j2);
                    vector<int>dingu={r1,j1,r2,j2};
                    ans.push_back(dingu);
                    
                }
            }
        }
        return ans;
    }
};