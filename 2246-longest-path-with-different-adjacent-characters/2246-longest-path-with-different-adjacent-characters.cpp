class Solution {
public:
    int result;
    int solve(unordered_map<int,vector<int>>&adj,int curr,int prt,string &s){
        int longest=0;
        int slongest=0;
        for(int &child:adj[curr]){
            if(child==prt)continue;
           
            int childlongest=solve(adj,child,curr,s);

            if(s[child]==s[curr])continue;
            if(childlongest>slongest){
                slongest=childlongest;
            }
            if(slongest>longest){
                swap(longest,slongest);
            }
        }
        int koiekacha=1+max(longest,slongest);
        int kewalrootacha=1;
        int neechehaians=1+longest+slongest;
        result=max({result,koiekacha,kewalrootacha,neechehaians});
        return max(koiekacha,kewalrootacha);
    }
    int longestPath(vector<int>& parent, string s) {
        result=0;
        unordered_map<int,vector<int>>adj;
        for(int i=1;i<parent.size();i++){
            int u=i;
            int v=parent[i];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        solve(adj,0,-1,s);
        return result;
    }
};