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
    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if (depth == 1) {
            TreeNode* newRoot = new TreeNode(val);
            newRoot->left = root;
            return newRoot;
        }

        queue<TreeNode*> q;
        q.push(root);
        int curr = 1;

        while (!q.empty()) {
            int size = q.size();
            if (curr == depth - 1) {
                for (int i = 0; i < size; i++) {
                    TreeNode* f = q.front();
                    q.pop();
                    TreeNode* l = f->left;
                    TreeNode* r = f->right;
                    f->left = new TreeNode(val);
                    f->right = new TreeNode(val);
                   f->left->left = l;
                   f->right->right = r; 
                }
                break;
            }
            
            // BFS 
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            curr++;
        }
        
        return root;
    }
};
