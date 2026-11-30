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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>res;
        if(root==NULL)
            return res;
        queue<TreeNode*>q;
        q.push(root);
        int lev=0;
        while(!q.empty()){
            int n=q.size();
            vector<int>level(n);
            int i=0;
            while(n--){
                TreeNode*node=q.front();
                q.pop();
                if(lev%2==1){
                    level[n]=node->val;
                }else{
                    level[i]=node->val;
                }

                if(node->left!=NULL){
                    q.push(node->left);
                }
                if(node->right!=NULL){
                q.push(node->right);
            }
            i++;
        

        }
        lev++;
        res.push_back(level);
    }

    return res;
    }
};