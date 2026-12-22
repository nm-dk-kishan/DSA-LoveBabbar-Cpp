/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
  
    //     //Approach1
    //     //BFS
    
    // vector<int> rightView(Node *root) {
        
    
    //     //  code here
    //     if(root == NULL){
    //         return {};
    //     }
        
    //     vector<int> result;
    //     queue<Node*> que;
    //     que.push(root);
        
    //     while(!que.empty()){
    //         int n = que.size();
            
    //         Node* node = NULL;
            
    //         while(n--){
    //             node = que.front();
    //             que.pop();
                
    //             if(node->left != NULL){
    //                 que.push(node->left);
    //             }
    //             if(node->right != NULL){
    //                 que.push(node->right);
    //             }
    //         }
    //         result.push_back(node->data);
            
    //     }
    //     return result;
    // }
    
    //approach2
    //dfs
    void preorder(Node *root,int level,vector<int>& result){
        if(root == NULL) return;
        
        if(result.size()<level) result.push_back(root->data);
        
        preorder(root->right,level+1,result);
        preorder(root->left,level+1,result);
    }
    
    vector<int> rightView(Node *root) {
        vector<int> result;
        preorder(root,1,result);
        return result;
    }
};