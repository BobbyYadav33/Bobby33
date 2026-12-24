#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* buildTree() {
    int x;
    scanf("%d", &x);
	if (x == -1)
        return NULL;
	struct Node* root = (struct Node*)malloc(sizeof(struct Node));
	root->data = x;
    root->left = buildTree();
    root->right = buildTree();
	return root;
}
int isBST(struct Node* root, long long min,long long max) {
    if (root == NULL)
        return 1;
	if (root->data <= min || root->data >= max)
        return 0;
	return isBST(root->left, min, root->data) && isBST(root->right, root->data, max);
}
int main() {
    struct Node* root;
	printf("Enter preorder sequence (-1 for NULL):\n");
    root = buildTree();
	if (isBST(root, LLONG_MIN, LLONG_MAX))
        printf("Valid BST\n");
    else
        printf("Not a BST\n");
	 return 0;
}

