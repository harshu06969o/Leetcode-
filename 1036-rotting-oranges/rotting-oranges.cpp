class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
         int rows = grid.size();
         int cols = grid[0].size();
         queue<pair<int,int>> rotten;
         vector<vector<int>>vis(rows,vector<int>(cols,0));
         int fresh =0;
         int minutes =0;
         for( int r =0;r< rows;r++){
            for( int c =0; c<cols;c++){
                if( grid[r][c]==2) rotten.push({r,c});
                else if( grid[r][c]==1) fresh++;
            }

         }
         int drow[]={-1,0,1,0};
         int dcol[]= {0,1,0,-1};

         while(!rotten.empty()){
            int sz = rotten.size();
            bool infected = false;
            for( int s =0;s<sz;s++){
                auto[row,col]=rotten.front();
                rotten.pop();
               for( int i =0;i<4;i++){
                  int nrow = row+drow[i];
                  int ncol = col+ dcol[i];
                  if( nrow>=0 && nrow<rows && ncol>=0 && ncol<cols && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
                    vis[nrow][ncol]=1;
                    rotten.push({nrow,ncol});
                    fresh--;
                    infected = true;
                  }
               }



            }
              if(infected) minutes++;
         }
         if(fresh) return -1;
         return minutes;
         

        
    }
};