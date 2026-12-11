class Solution {
public:
    char findminchar(unordered_map<char,vector<char>>&adj,vector<int>&visited,char current){
        visited[current-'a']=1;
        char minchar=current;
        for(char &v:adj[current]){
            if(visited[v-'a']==0){
                minchar=min(minchar,findminchar(adj,visited,v));
            }
        }
        return minchar;
    }
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        unordered_map<char,vector<char>>adj;
        for(int i=0;i<s1.size();i++){
            char u=s1[i];
            char v=s2[i];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

      
        string result="";
        for(int i=0;i<baseStr.size();i++){
            char current=baseStr[i];
            vector<int>visited(26,0);
            current=findminchar(adj,visited,current);
            result+=current;
        }
        return result;

    }
};