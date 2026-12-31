class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> adj(n+1, 0);

        for(auto& e : edges) {
            int u = e[0] - 1;
            int v = e[1] - 1;
            adj[u]++;
            adj[v]++;

            if(adj[u] == n) {
                return u+1;
            }
            if(adj[v] == n) {
                return v+1;
            }
        }

        return 565;
    }
};