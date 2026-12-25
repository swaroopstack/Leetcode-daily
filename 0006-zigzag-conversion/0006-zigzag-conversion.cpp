class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows==1) return s;

        vector<vector<char>> zig(numRows);  
        int i=0,n=s.size();
        while(i<n){
            for(int down=0;down<numRows && i<n;down++){
                zig[down].push_back(s[i++]);
            }
            for (int up = numRows - 2; up > 0 && i < n; up--) {
                zig[up].push_back(s[i++]);
            }
        } 
        string ans="";
        for(int r=0;r<numRows;r++){
            for(char c: zig[r]){
                ans+=c;
            }
        }
        return ans;
    }
};