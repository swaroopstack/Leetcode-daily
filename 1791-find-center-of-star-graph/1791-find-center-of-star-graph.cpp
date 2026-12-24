class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_set<int> s;
        for(auto it:edges){
            s.insert(it[0]);
            s.insert(it[1]);
        }
        int n=s.size();
        vector<int> indegree(n+1,0);
        for(auto it:edges){
            indegree[it[0]]++;
            indegree[it[1]]++;
        }
        for(int i=1;i<=n;i++){
            if(indegree[i]==n-1){
                return i;
            }
        }
        return 0;
    }

};