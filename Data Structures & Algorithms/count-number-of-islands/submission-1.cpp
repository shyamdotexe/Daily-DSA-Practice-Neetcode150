class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int islands = 0;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, - 1, 1};

        int rows = grid.size();
        int cols = grid[0].size();

        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                if(grid[i][j] == '0')
                continue;
                else{
                    ++islands;
                    grid[i][j] = '0';
                    stack<pair<int, int>> s;
                    s.push({i, j});

                    while(!s.empty()){
                        pair <int, int> curr = s.top();
                        s.pop();
                        int cr = curr.first;
                        int cc = curr.second;

                        for(int k = 0; k < 4; k++){
                            int nr = cr + dr[k];
                            int nc = cc + dc[k];

                            if(nr < 0 || nr >= rows || nc < 0 || nc >= cols)
                            continue;

                            if(grid[nr][nc] == '1'){
                                grid[nr][nc] = '0';
                                s.push({nr, nc});
                            }
                        }
                    }
                    

                }
            }
        }      
        return islands;
    }
};