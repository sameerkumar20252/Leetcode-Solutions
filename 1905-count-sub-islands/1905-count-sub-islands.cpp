class Solution {
public:
    bool isSubIsland(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int i, int j) {
        bool ans = true;
        queue<pair<int,int>> Q;
        vector<pair<int,int>> dir = {{0,1},{1,0},{0,-1},{-1,0}};
        int m = grid1.size();
        int n = grid1[0].size();

        Q.push({i, j});

        while(!Q.empty()) {
            auto[x, y] = Q.front();
            Q.pop();

            if(grid1[x][y] == 0) {
                ans = false;
            }

            for(auto&[a, b] : dir) {
                int r = a + x;
                int c = b + y;

                if(r < 0 || c < 0 || r >= m || c >= n) continue;

                if(grid2[r][c]) {
                    grid2[r][c] = 0;
                    Q.push({r, c});
                }
            }
        }

        return ans;
    }

    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid1.size();
        int n = grid1[0].size();
        int subIslands = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid1[i][j] && grid2[i][j]) {
                    if(isSubIsland(grid1, grid2, i, j)) {
                        subIslands++;
                    }
                }
            }
        }

        return subIslands;
    }
};