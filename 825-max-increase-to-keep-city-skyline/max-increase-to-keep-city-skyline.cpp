class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {

        int rows = grid.size();
        int cols = grid[0].size();

        vector<int> rowMax(rows, 0);
        vector<int> colMax(cols, 0);

        for(int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                rowMax[i] = max(rowMax[i], grid[i][j]);
                colMax[j] = max(colMax[j], grid[i][j]);
            }
        }
        int ans = 0;
        for(int i = 0; i < rows; i++){
            for (int j = 0; j < cols; j++){
                ans += min(rowMax[i], colMax[j])- grid[i][j];
            }
        }
        return ans;
        
    }
};