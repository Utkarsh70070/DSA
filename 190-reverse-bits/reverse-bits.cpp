class Solution {
public:
    int reverseBits(int n) {
        // int ans = 0;

        // for(int i = 0 ; i < 32; i++){
        //     ans = (ans << 1) | (n & 1);
        //     n = n >> 1;
        // }
        // return ans;
        unsigned int ans = 0;
        unsigned int num = (unsigned int)n;

        for(int  i = 0; i < 32; i++){
            ans = (ans << 1) | (num & 1);
            num >>= 1;
        }
        return (int) ans;
        
    }
};