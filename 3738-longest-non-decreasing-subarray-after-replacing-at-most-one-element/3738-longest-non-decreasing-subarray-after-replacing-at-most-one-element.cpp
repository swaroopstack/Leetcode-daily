class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n, 1);
        vector<int> suff(n, 1);

        for(int i = 1; i < n; i++){
            if(nums[i] >= nums[i-1]){
                pre[i] = pre[i-1] + 1;
            }
        }

        for(int i = n-2; i >= 0; i--){
            if(nums[i] <= nums[i+1]){
                suff[i] = suff[i+1] + 1;
            }
        }

        int ans = 1;

        for(int i = 0; i < n; i++){

            // Without replacement
            ans = max(ans, pre[i]);

            // Extend left
            if(i > 0){
                ans = max(ans, pre[i-1] + 1);
            }

            // Extend right
            if(i+1 < n){
                ans = max(ans, suff[i+1] + 1);
            }

            // Connect both sides
            if(i > 0 && i+1 < n &&
               nums[i-1] <= nums[i+1]){
                ans = max(ans, pre[i-1] + 1 + suff[i+1]);
            }
        }

        return ans;
    }
};