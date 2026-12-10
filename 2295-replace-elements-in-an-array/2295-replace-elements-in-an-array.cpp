class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=operations.size()-1;i>=0;i--){
            int a=operations[i][0];
            int b=operations[i][1];

            if(mp.find(b)!=mp.end()){
                mp[a]=mp[b];
            }
            else{
                mp[a]=b;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i])!=mp.end()){
                nums[i]=mp[nums[i]];
            }
        }
        return nums;
    }
};