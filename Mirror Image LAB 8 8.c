#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* createNode(int data) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
	newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
	return newNode;
}
void mirror(struct Node* root) {
    if (root == NULL)
        return;
    struct Node* temp = root->left;
    root->left = root->right;
    root->right = temp;
	mirror(root->left);
    mirror(root->right);
}
void preorder(struct Node* root) {
    if (root == NULL)
        return;
	printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
int main() 
{
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
	mirror(root);
	printf("Preorder: ");
    preorder(root);
	return 0;
}

