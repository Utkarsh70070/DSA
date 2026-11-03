class Solution {
public:
    int minMoves(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long ans = 0;

        for(int  i= 0; i < nums.size(); i++){
            ans += nums[i] - nums[0];
        }
        return (int)ans;
        
    }
};