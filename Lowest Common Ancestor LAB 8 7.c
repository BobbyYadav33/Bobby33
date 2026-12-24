#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* createNode(int value) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
	return newNode;
}
struct Node* insert(struct Node* root, int value) 
{
    if (root == NULL)
        return createNode(value);
	if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
	return root;
}
struct Node* LCA(struct Node* root, int n1, int n2) 
{
    if (root == NULL)
        return NULL;
	if (n1 < root->data && n2 < root->data)
        return LCA(root->left, n1, n2);
	if (n1 > root->data && n2 > root->data)
        return LCA(root->right, n1, n2);
	return root;
}
int main() 
{
    struct Node* root = NULL;
	int a[] = {50, 30, 70, 20, 40, 60, 80};
    int n = 7;
	for (int i = 0; i < n; i++)
	{
        root = insert(root, a[i]);
    }
	struct Node* ans;

    ans = LCA(root, 20, 40);

    if (ans!=NULL)
    printf("LCA=%d\n",ans->data);
    return 0;
}
