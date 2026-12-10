class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m=maze.size();
        int n=maze[0].size();

        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};

        queue<pair<int,int>> q;
        q.push({entrance[0],entrance[1]});
        maze[entrance[0]][entrance[1]]='+';
        int ans=0;
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                auto node=q.front();
                q.pop();

                int r=node.first;
                int c=node.second;
                if(ans>0 && (r==0 || r==m-1 || c==0 || c==n-1)){
                    return ans;
                }
                for(int i=0;i<4;i++){
                    int nr=r+dr[i];
                    int nc=c+dc[i];
                    if(nr>=0 && nr<m && nc>=0 && nc<n && maze[nr][nc]=='.'){
                        q.push({nr,nc});
                        maze[nr][nc]='+';
                    }
                }
            }
            ans++;
        }
        return -1;
    }
};