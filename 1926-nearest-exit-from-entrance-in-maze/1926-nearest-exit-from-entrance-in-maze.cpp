class Solution {
public:
    vector<vector<int>> directions{{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m=maze.size();
        int n=maze[0].size();
        queue<pair<int,int>>qw;
        qw.push({entrance[0],entrance[1]});
        maze[entrance[0]][entrance[1]]='+';
        int size=0;
        while(!qw.empty()){
           int sz=qw.size();
           while(sz--){
            pair<int,int>temp=qw.front();
            qw.pop();
            int i=temp.first;
            int j=temp.second;
            if(temp!=make_pair(entrance[0],entrance[1])&&(i==0||i==m-1||j==0||j==n-1)){
                return size;
                }

                for(auto &dir:directions){
                    int newi=i+dir[0];
                    int newj=j+dir[1];

                    if(newi>=0&&newi<m&&newj>=0&&newj<n&&maze[newi][newj]!='+'){
                        qw.push({newi,newj});
                        maze[newi][newj]='+';
                    }
                }
           }size++;
        }
        return -1;
    }
};