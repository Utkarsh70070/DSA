class Solution {
public:
    int mySqrt(int x) {
        if(x<2){
            return x;
        }
        int ans = 1;
        for(long long i = 1; i*i<=x;i++){
            ans = i;
        }
        return ans;
        
    }
};