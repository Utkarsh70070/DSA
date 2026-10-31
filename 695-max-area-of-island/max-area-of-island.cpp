class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int maxi = 0;
        function<int(int, int)> dfs = [&](int i, int j){
            if(i<0 || j < 0|| i>=m || j>=n || grid[i][j]==0){
                return 0;
            }
            grid[i][j]=0;

            int up = dfs(i-1, j);
            int down = dfs(i+1,j);
            int left = dfs(i, j-1);
            int right = dfs(i, j+1);
            return 1 + up + down + left + right;
        }; 

        for(int i = 0;  i< m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1){

                    int area = dfs(i,j);
                    maxi =max(maxi, area);
                }
            }
        }
        return maxi;
        
    }
};