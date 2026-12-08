class Solution {
public:
    void solve(int u,int v,vector<vector<int>>&result,vector<int>&temp,vector<vector<int>>& graph){
        temp.push_back(u);
        if(u==v){
            result.push_back(temp);
        }else{
            for(int &vr:graph[u]){
                solve(vr,v,result,temp,graph);
            }
        }
        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>>result;
        vector<int>temp;
        int source=0;
        int target=graph.size()-1;
        solve(source,target,result,temp,graph);
        return result;
    }
};