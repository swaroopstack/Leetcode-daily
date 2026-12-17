class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int ans=3;
        int n=nums.size();
        int len=2;

        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]){
                len++;
            }
            else{
                len=2;
            }
            ans=max(ans,min(len+1,n));
        }

        for(int i=1;i<n-1;i++){
            int diff=nums[i+1]-nums[i-1];
            if(diff%2!=0){
                continue;
            }
            int d=diff/2;
            if(nums[i]-nums[i-1]==d){
                continue;
            }
            int l=1;
            for(int j=i-1;j>=1 && nums[j]-nums[j-1]==d;j--){
                l++;
            }
            int r=1;
            for(int j=i+1;j<n-1 && nums[j+1]-nums[j]==d;j++){
                r++;
            }
            ans=max(ans,l+r+1);
        }
        return ans;
    }
};