class Solution {
public:
    int dfs(int x, int y, vector<vector<int>>& grid, vector<vector<bool>>& visited){
        stack <pair<int, int>> st;
        st.push({x,y});
        visited[x][y] = true;

        int area = 0;
        while(!st.empty()){
            auto [cx, cy] = st.top();
            st.pop();

            area++;
            
            int dx[] = {-1, 1, 0, 0};
            int dy[] = {0, 0, -1, 1};

            for(int k = 0; k < 4; k++){
                int nx = cx + dx[k];
                int ny = cy + dy[k];

                if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size() && grid[nx][ny] == 1 && !visited[nx][ny]){
                    visited[nx][ny] = true;
                    st.push({nx,ny});
                }
            }
        }
        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));
        int maxArea = 0;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1 && !visited[i][j]){
                    int area = dfs(i, j, grid, visited);
                    maxArea = max(maxArea, area);
                }
            }
        }
        return maxArea;
    }
};
