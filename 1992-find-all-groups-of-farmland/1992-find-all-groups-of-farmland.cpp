class Solution {
public:
    pair<int,int> bfs(vector<vector<int>>& land, int r, int c) {
        queue<pair<int,int>> Q;
        Q.push({r, c});
        int br, bc;
        int mxDiff = INT_MIN;
        vector<pair<int,int>> dir = {{-1,0},{1,0},{0,-1},{0,1}};
        int m = land.size();
        int n = land[0].size();

        while(!Q.empty()) {
            auto[x, y] = Q.front();
            Q.pop();

            int sum = abs(x - r) + abs(y - c);
            if(sum > mxDiff) {
                mxDiff = sum;
                br = x, bc = y;
            }

            for(auto[i, j] : dir) {
                int a = x + i;
                int b = y + j;

                if(a < 0 || a >= m || b < 0 || b >= n) continue;

                if(land[a][b] == 1) {
                    Q.push({a, b});
                    land[a][b] = 0;
                }
            }
        }

        return {br, bc};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int m = land.size();
        int n = land[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] == 1) {
                    vector<int> temp(4);
                    temp[0] = i, temp[1] = j;
                    pair<int,int> bottom = bfs(land, i, j);
                    temp[2] = bottom.first;
                    temp[3] = bottom.second;

                    ans.push_back(temp);
                }                
            }
        }

        return ans;
    }
};