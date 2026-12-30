/* Binary Tree Node Structure
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; 
*/

class Solution {
public:
    int mindiff = INT_MAX;
    int prev = 0;
    bool first = true;

    void inorder(Node* root) {
        if (root == NULL) return;

        inorder(root->left);

        if (!first) {
            mindiff = min(mindiff, abs(root->data - prev));
        }

        prev = root->data;
        first = false;

        inorder(root->right);
    }

    int absDiff(Node* root) {
        mindiff = INT_MAX;
        first = true;

        inorder(root);

        return mindiff;
    }
};