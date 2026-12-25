class Solution {
public:
    int reverseBits(int n) {
        unsigned int num=n;
        unsigned int ans=0;
        for(int i=0;i<32;i++){
            int bit=num&1;
            ans=ans<<1;
            ans=ans|bit;
            num=num>>1;
        }
        return ans;
    }
};