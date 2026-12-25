class Solution {
public:
    int findComplement(int num) {
        int mask = 0;
        int temp = num;

        while(temp > 0) {
            // Append 1 to mask
            mask=(mask<<1) | 1;
            // Right shift temp
            temp>>=1;
        }

        return num ^ mask;
    }
};