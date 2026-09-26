class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int  buy = INT_MAX;
        int ans = 0;
        for(int val:prices){
            if(val<buy){
                buy=val;
            }
            ans=max(ans, val-buy);
        }
        return ans;
        
    }
};