class Solution {
public:
    int n;
    vector<vector<int>> ans;

    void solve(int node, vector<vector<int>>& graph,
               vector<int>& path) {

        path.push_back(node);

        if(node == n-1){
            ans.push_back(path);
        }
        else{
            for(auto next : graph[node]){
                solve(next, graph, path);
            }
        }

        path.pop_back();
    }

    vector<vector<int>> allPathsSourceTarget(
        vector<vector<int>>& graph) {

        n = graph.size();
        vector<int> path;

        solve(0, graph, path);

        return ans;
    }
};