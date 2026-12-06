class Solution {
public:
    void solve(int n,unordered_map<int,vector<int>>&mp,vector<bool>&visited,int cr){
        if(visited[cr]==true)return;
        visited[cr]=true;
        for(auto &val:mp[cr]){
            solve(n,mp,visited,val);
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        if(rooms.size()==0)return -1;
        int n=rooms.size()-1;
        unordered_map<int,vector<int>>mp;
        vector<bool>visited(n+1,false);
        for(int i=0;i<rooms.size();i++){
            for(auto &it:rooms[i]){
                mp[i].push_back(it);
            }
        }
        solve(n,mp,visited,0);

        for(int i=0;i<rooms.size();i++){
            if(visited[i]==false)return false;
        }
        return true;
    }
};