/* Binary Tree Node Structure
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    int nodeSum(Node *root, int l, int r) {
      // code here
      if (root == NULL) {
        return 0;
      }

      if (root->data >= l && root->data <= r) {
        return root->data + nodeSum(root->left, l, r) +
               nodeSum(root->right, l, r);
      }
      
      if(root->data < l){
          return  nodeSum(root->right,l,r);
      }
      return nodeSum(root->left,l,r);
    }
};
