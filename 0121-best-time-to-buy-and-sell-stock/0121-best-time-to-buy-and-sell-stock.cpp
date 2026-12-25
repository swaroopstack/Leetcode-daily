class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minprice=INT_MAX, maxprofit=0;
        for(int x:prices){
            minprice=min(minprice,x);
            maxprofit=max(maxprofit,x-minprice);
        }
        return maxprofit;
    }
};