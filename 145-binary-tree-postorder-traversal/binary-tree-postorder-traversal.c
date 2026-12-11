void postorder(struct TreeNode* root,int* arr,int* idx)
{
    if(root==NULL)
    return;

    postorder(root->left,arr,idx);

    postorder(root->right,arr,idx);

    arr[*idx] = root->val;
    (*idx)++;

}

int* postorderTraversal(struct TreeNode* root, int* returnSize) 
{
    int* arr = malloc(sizeof(int)*100);

    *returnSize = 0;

    postorder(root,arr,returnSize);

    return arr;
}