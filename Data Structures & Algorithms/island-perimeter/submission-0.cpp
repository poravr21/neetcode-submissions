class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int peri = 0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j]){
                    peri += (i == 0 or grid[i-1][j] == 0) + (i == grid.size()-1 or grid[i+1][j] == 0) + (j == 0 or grid[i][j-1] == 0) + (j == grid[0].size() - 1 or grid[i][j+1] == 0);
                }
            }
        
        }
        return peri;
    }
};