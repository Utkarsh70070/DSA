class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int largest = nums[n-1];
        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            ans+=abs(nums[i]-largest);
        }
        return ans;
    }
};