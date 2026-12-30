class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for(auto ch : arr){
            mp[ch]++;
        }

        for(auto ch : arr){
            if(mp[ch] == 1){
                k--;
            }
            if(k == 0){
                return ch;
            }
        }

        return "";
    }
};