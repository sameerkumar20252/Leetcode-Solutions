class Solution {
public:
    void dfs(int start, vector<int>& candidates, int target, 
             vector<int>& cur, vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(cur);
            return;
        }
        for (int i = start; i < candidates.size(); i++) {
            if (candidates[i] > target) break; // pruning
            cur.push_back(candidates[i]);
            dfs(i, candidates, target - candidates[i], cur, ans);
            cur.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());  // sorting enables pruning
        vector<vector<int>> ans;
        vector<int> cur;
        ans.reserve(150); // heuristic to avoid reallocations
        dfs(0, candidates, target, cur, ans);
        return ans;
    }
};