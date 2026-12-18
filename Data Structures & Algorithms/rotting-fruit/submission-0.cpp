class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>>vis(n, vector<int>(m, 0));

        queue<pair<pair<int, int>, int>>q;
        int cntf = 0;
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 2){
                    q.push({{i,j},0});
                    vis[i][j] = 1;
                }

                if(grid[i][j] == 1) cntf++;
            }
        }

        vector<int>di = {-1, 0 , 1, 0};
        vector<int>dj = {0, 1, 0, -1};

        int tm = 0;
        int cntr = 0;

        while(!q.empty()){
            int i = q.front().first.first;
            int j = q.front().first.second;
            int t = q.front().second;
            tm = max(tm, t);
            q.pop();

            for(int ind = 0; ind < 4; ind++){
                int ni = i + di[ind];
                int nj = j + dj[ind];
                if(ni >= 0 and ni < n and nj >= 0 and nj < m and grid[ni][nj] == 1 and !vis[ni][nj]){
                    q.push({{ni,nj},t+1});
                    cntr++;
                    vis[ni][nj] = 1;
                }
            }
        }
        if(cntr != cntf) return -1;
        return tm;
    }
};
