/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void makeAdjList(TreeNode* root, unordered_map<int, vector<int>>& adj) {
        if(!root->left && !root->right) return;

        if(root->left) {
            adj[root->val].push_back(root->left->val);
            adj[root->left->val].push_back(root->val);
            makeAdjList(root->left, adj);
        }
        if(root->right) {
            adj[root->val].push_back(root->right->val);
            adj[root->right->val].push_back(root->val);
            makeAdjList(root->right, adj);
        }
    }

    int amountOfTime(TreeNode* root, int start) {
        unordered_map<int, vector<int>> adj;
        unordered_set<int> s;

        makeAdjList(root, adj);

        queue<pair<int,int>> Q;
        Q.push({start, 0});
        s.insert(start);
        int ans = 0;

        while(!Q.empty()) {
            auto[node, t] = Q.front();
            Q.pop();

            ans = max(ans, t);

            for(int v : adj[node]) {
                if(!s.count(v)) {
                    Q.push({v, t + 1});
                    s.insert(v);
                }
            }
        }

        return ans;
    }
};