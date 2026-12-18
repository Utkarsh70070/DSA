class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> ans;

        for(int i = nums.size() - 1; i >= 0; i--){
            if(ans.empty() || ans.back() != nums[i]){
                ans.push_back(nums[i]);
            }
        }
        if(ans.size() < 3){
            return ans[0];
        }
        return ans[2];
        
    }
};