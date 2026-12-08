class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n, 0);
        vector<long long> suff(n, 0);

        pre[0] = nums[0];
        suff[n-1] = nums[n-1];

        for(int i=1; i<n; i++){
            pre[i] = pre[i-1] + nums[i];
        }

        for(int i=n-2; i>=0; i--){
            suff[i] = suff[i+1] + nums[i];
        }

        int ans = 0;
        long long mini = LLONG_MAX;

        for(int i=0; i<n; i++){
            long long avg1 = pre[i]/(i+1);
            long long avg2 = (i == n-1) ? 0 : suff[i+1]/(n-i-1);

            long long avg = abs(avg1-avg2);

            if(avg < mini){
                mini = avg;
                ans = i;
            }
        }

        return ans;
    }
};