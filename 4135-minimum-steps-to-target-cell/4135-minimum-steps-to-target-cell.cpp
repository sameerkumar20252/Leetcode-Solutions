class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
    int m = grid.size();
    int n = grid[0].size();

    vector<vector<int>> dis(m, vector<int>(n, INT_MAX));

    using T = pair<pair<int,int>, int>;
    queue<T> q;

    // Top and bottom boundaries
    for(int j = 0; j < n; j++) {
        if(grid[0][j] & 1) {
            dis[0][j] = 1;
            q.push({{0, j}, 1});
        }

        if(grid[m-1][j] & 4) {
            if(dis[m-1][j] > 1) {
                dis[m-1][j] = 1;
                q.push({{m-1, j}, 1});
            }
        }
    }

    // Left and right boundaries
    for(int i = 0; i < m; i++) {
        if(grid[i][0] & 8) {
            if(dis[i][0] > 1) {
                dis[i][0] = 1;
                q.push({{i, 0}, 1});
            }
        }

        if(grid[i][n-1] & 2) {
            if(dis[i][n-1] > 1) {
                dis[i][n-1] = 1;
                q.push({{i, n-1}, 1});
            }
        }
    }

    // Multi-source BFS
    int dr[] = {-1, 0, 1, 0};
    int dc[] = {0, 1, 0, -1};
    int mask[] = {1, 2, 4, 8};

    while(!q.empty()) {
        auto [p, d] = q.front();
        q.pop();

        int x = p.first;
        int y = p.second;

        if(x == target[0] && y == target[1])
            return d;

        for(int k = 0; k < 4; k++) {
            if(grid[x][y] & mask[k]) {
                int nx = x + dr[k];
                int ny = y + dc[k];

                if(nx >= 0 && nx < m && ny >= 0 && ny < n) {
                    if(d + 1 < dis[nx][ny]) {
                        dis[nx][ny] = d + 1;
                        q.push({{nx, ny}, d + 1});
                    }
                }
            }
        }
    }

    return -1;
}
};