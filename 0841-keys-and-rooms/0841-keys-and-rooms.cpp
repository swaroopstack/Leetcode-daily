class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        unordered_set<int> s;
        queue<int> q;

        q.push(0);
        s.insert(0);

        while(!q.empty()){
            int i=q.front();
            q.pop();

            for(int key:rooms[i]){
                if(!s.count(key)){
                    s.insert(key);
                    q.push(key);
                }
            }
        }

        return s.size()==rooms.size();
    }
};