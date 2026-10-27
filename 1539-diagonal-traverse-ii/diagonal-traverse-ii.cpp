class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        unordered_map<int, vector<int>> mp;
        vector<int> ans;

        int rows = nums.size();
        int maxDiagonal = 0;

        for(int i = rows -1; i >=0; i--){
            for(int j = 0; j < nums[i].size(); j++){
                mp[i + j].push_back(nums[i][j]);
                maxDiagonal = max(maxDiagonal, i + j);
            }
        }
        for(int i = 0; i <= maxDiagonal; i++){
            for(int x : mp[i]){
                ans.push_back(x);
            }
        }
        return ans;
        
    }
};