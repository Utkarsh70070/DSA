class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = 0;
        int maxSum =INT_MIN;
        for(int  i = 0; i< nums.size(); i++){
            ans +=  nums[i];  
            maxSum=max(ans, maxSum);
            if(ans < 0){
                ans = 0;
            }
        }
        return maxSum;
    }
};