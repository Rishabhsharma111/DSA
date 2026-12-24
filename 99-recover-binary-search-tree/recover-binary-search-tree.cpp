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
    TreeNode* first = nullptr;
    TreeNode* second = nullptr;
    TreeNode* prev = nullptr;

    void recoverTree(TreeNode* root) {

        TreeNode* curr = root;

        while (curr != nullptr) {

            if (curr->left == nullptr) {

                if (prev != nullptr && prev->val > curr->val) {

                    if (first == nullptr) {
                        first = prev;
                    }

                    second = curr;
                }

                prev = curr;
                curr = curr->right;

            }
            else {

                TreeNode* temp = curr->left;

                while (temp->right != nullptr &&
                       temp->right != curr) {
                    temp = temp->right;
                }

                if (temp->right == nullptr) {

                    temp->right = curr;
                    curr = curr->left;

                }
                else {

                    temp->right = nullptr;

                    if (prev != nullptr && prev->val > curr->val) {

                        if (first == nullptr) {
                            first = prev;
                        }

                        second = curr;
                    }

                    prev = curr;
                    curr = curr->right;
                }
            }
        }

        swap(first->val, second->val);
    }
};
