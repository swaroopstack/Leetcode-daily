class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int k=p.size();
        unordered_map<char,int>mp;
        for(char c:p){
            mp[c]++;
        }
        vector<int> ans;
        int len=0;
        int l=0;
        for(int r=0;r<s.size();r++){
            mp[s[r]]--;
            len++;
            while(mp[s[r]]<0){
                mp[s[l]]++;
                l++;
                len--;
            }

            if(len==k){
                ans.push_back(l);
            }
        }
        return ans;

    }
};