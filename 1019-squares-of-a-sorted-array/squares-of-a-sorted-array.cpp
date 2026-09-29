class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        // int n = nums.size();
        // for(int i=0;i<n;i++){
        //     nums[i]=nums[i]*nums[i];
        // }
        // sort(nums.begin(), nums.end());
        // return nums;
        int n = nums.size();
        vector<int> temp(n);
        int low=0;
        int high=n-1;
        while(low<=high){
            int leftV=nums[low]*nums[low];
            int rightV=nums[high]*nums[high];
            if(leftV>rightV){
                temp[n-1]=leftV;
                low++;
                n--;
            }else{
                temp[n-1]=rightV;
                n--;
                high--;
            }
        }
        return temp;
    }
};