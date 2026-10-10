class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        // int count = 0;
        // for(int i = 0; i< nums.size(); i++){
        //     int sum = 0;
        //     for(int j = i; j < nums.size(); j++){
        //         sum+=nums[j];
        //         if(sum % k == 0){
        //             count++;
        //         }
        //     }

        // }
        // return count;
        int n = nums.size();
        map<int, int> mp;
        mp[0]=1;
        int sum=0;
        int ans=0;
        for(int val:nums){
            sum+=val;
            int rem=sum%k;
            if(rem<0){
                rem+=k;
            }
            ans+=mp[rem];
            mp[rem]++;
        }
        return ans;
    }
};