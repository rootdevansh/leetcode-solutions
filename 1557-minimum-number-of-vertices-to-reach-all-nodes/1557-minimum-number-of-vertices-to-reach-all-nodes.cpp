class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<bool>reachable(n,false);
        for(auto &edge:edges){
            int v=edge[1];
            reachable[v]=true;
        }
        vector<int>result;
        for(int i=0;i<n;i++){
            if(reachable[i]==false){
                result.push_back(i);
            }
        }
        return result;
    }
};