class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto &it: connections){
            adj[it[0]].push_back({it[1],1});
            adj[it[1]].push_back({it[0],0});
        }
        queue<int> q;
        unordered_set<int> s;

        q.push(0);
        s.insert(0);

        int ans=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto &it:adj[node]){
                int city=it.first;
                int cost=it.second;
                if(!s.count(city)){
                    ans+=cost;
                    s.insert(city);
                    q.push(city);
                }
            }
        }
        return ans;
    }
};