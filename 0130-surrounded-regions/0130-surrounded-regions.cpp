class Solution {
public:
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>> q;
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>> win(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if((i==0 || j==0 || i==m-1 || j==n-1) && board[i][j]=='O'){
                    q.push({i,j});
                    win[i][j]=true;
                }
            }
        } 
        int dir[4][2] = {{-1,0}, {1,0}, {0,-1}, {0,1}};
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(auto &it:dir){
                int nr=r+it[0];
                int nc=c+it[1];
                
                if(nr>=m || nr<0 || nc>=n || nc<0){
                    continue;
                }
                if(win[nr][nc]==true){
                    continue;
                }
                if(board[nr][nc]=='O'){
                    q.push({nr,nc});
                    win[nr][nc]=true;
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]=='O' && win[i][j]==false){
                    board[i][j]='X';
                }
            }
        }
    }
};