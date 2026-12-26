class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for(int x:bulbs){
            if(!s.count(x)){
                s.insert(x);
            }
            else{
                s.erase(x);
            }
        }
        vector<int> ans;
        for(auto &it:s){
            ans.push_back(it);
        }
        return ans;
    }
};