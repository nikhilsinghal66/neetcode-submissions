class Solution {
public:
    void bfs(vector<vector<int>>& heights,int row,int col,
    vector<vector<int>> &vis ){
        queue<pair<int,int>> q;
        int n=heights.size();
        int m=heights[0].size();
        vis[row][col]=1;
        q.push({row,col});
        while(!q.empty()){
            auto it=q.front();
            int row1=it.first;
            int col1=it.second;
            q.pop();
            vector<int> delrow={-1,0,1,0};
            vector<int> delcol={0,1,0,-1};
            for(int i=0;i<4;i++){
                int nrow=row1+delrow[i];
                int ncol=col1+delcol[i];
                if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && 
                heights[row1][col1]<=heights[nrow][ncol] && !vis[nrow][ncol]){
                    vis[nrow][ncol]=1;
                    q.push({nrow,ncol});
                }
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<int>> visPacific(n,vector<int>(m,0));
        vector<vector<int>> visAtlantic(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            bfs(heights,i,0,visPacific);
            bfs(heights,i,m-1,visAtlantic);
        }
        for(int j=0;j<m;j++){
            bfs(heights,0,j,visPacific);
            bfs(heights,n-1,j,visAtlantic);
        }
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visAtlantic[i][j]==1 && visPacific[i][j]==1){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};
