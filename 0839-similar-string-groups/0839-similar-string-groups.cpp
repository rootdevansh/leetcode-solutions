class Solution {
public:
    void dfs(int index, unordered_map<int,vector<int>>&adj,vector<bool>&visited){
        visited[index]=true;
        for(int &v:adj[index]){
            if(!visited[v]){
                dfs(v,adj,visited);
            }
            
        }
    }
    bool issimiliar(string s1,string s2){
        int n=s1.length();
        int size=0;
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[i]){
                size++;
            }
        }
        return size==0||size==2;
    }
    int numSimilarGroups(vector<string>& strs) {
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<strs.size();i++){
            for(int j=i+1;j<strs.size();j++){
                if(issimiliar(strs[i],strs[j])){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }
        vector<bool>visited(301,false);
        int count=0;
        for(int i=0;i<strs.size();i++){
            if(!visited[i]){
                dfs(i,adj,visited);
                count++;
            }
        }
        return count;
    }
};