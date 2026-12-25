class Solution {
public:
    int minBitFlips(int start, int goal) {
        int ans=0;
        int n = start ^ goal;
        while(n > 0) {
            ans += n & 1;
            n >>= 1;
        }
        return ans;
    }
};