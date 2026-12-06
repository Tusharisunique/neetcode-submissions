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
private:
    vector<int> bfs(TreeNode* rt){
        vector<int> res;
        queue<TreeNode*> q;
        q.push(rt);

        while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();
            (!temp)? res.push_back(-1) : res.push_back(temp->val); 
            if(temp) {
                q.push(temp->left);
                q.push(temp->right);
            }
            
        }
        return res;
    }
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> res = bfs(p);
        vector<int> res2 = bfs(q);
        int n = res.size();
        if(n != res2.size()) return false;
        for(int i = 0;i<n;i++){
            if(res[i] != res2[i]) return false;
        }
        return true;
    }
};
