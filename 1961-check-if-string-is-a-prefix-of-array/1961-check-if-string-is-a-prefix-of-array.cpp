class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(string str:words){
            for(int j=0;j<str.size();j++){
                if(s[i++]!=str[j]){
                    return false;
                }
            }
            if(i==s.size()){
                break;
            }
        }
        if(i<s.size()){
            return false;
        }
        return true;
    }
};