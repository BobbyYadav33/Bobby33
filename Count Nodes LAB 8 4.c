#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* build() {
    int x;
    scanf("%d", &x);
	if (x == -1)
        return NULL;
	struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));
	newNode->data = x;
    newNode->left = build();
    newNode->right = build();
	return newNode;
}
int countNodes(struct Node* root) 
{
    if (root == NULL)
        return 0;
	return 1 + countNodes(root->left) + countNodes(root->right);
}
int countLeaves(struct Node* root)
{
    if (root == NULL)
        return 0;
	if (root->left == NULL && root->right == NULL)
        return 1;
	return countLeaves(root->left) + countLeaves(root->right);
}
int height(struct Node* root) 
{
    if (root == NULL)
        return 0;
	int leftHeight = height(root->left);
    int rightHeight = height(root->right);
	if (leftHeight > rightHeight)
	    return 1 + leftHeight;
    else
        return 1 + rightHeight;
}
int main() {
    struct Node* root;
	printf("Enter preorder sequence:\n");
    root = build();
	printf("Nodes = %d\n", countNodes(root));
    printf("Leaves = %d\n", countLeaves(root));
    printf("Height = %d\n", height(root));
	return 0;
}

