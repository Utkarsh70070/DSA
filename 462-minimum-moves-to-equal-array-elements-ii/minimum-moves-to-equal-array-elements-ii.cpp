class Solution {
public:
    int minMoves2(vector<int>& nums) {
        int n = nums.size();
        nth_element(nums.begin(),nums.begin() + n/2, nums.end());
        int median = nums[n/2];
        int ans = 0;

        int mid = nums.size()/2;
        for(int i = 0; i< nums.size(); i++){
            ans+= abs(nums[i]- nums[mid]);
        }
        return ans;
        
    }
};