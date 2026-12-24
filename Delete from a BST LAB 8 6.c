#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left, *right;
};
struct Node* createNode(int value) {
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
struct Node* findMin(struct Node* root) 
{
    while (root->left != NULL)
        root = root->left;
	return root;
}
struct Node* deleteNode(struct Node* root, int key) {
    if (root == NULL)
        return NULL;
	if (key < root->data)
        root->left = deleteNode(root->left, key);

    else if (key > root->data)
        root->right = deleteNode(root->right, key);

    else {
        if (root->left == NULL &&
            root->right == NULL) {
            free(root);
            return NULL;
        }
        else if (root->left == NULL) 
		{
            struct Node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) 
		{
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = findMin(root->right);
		root->data = temp->data;
		root->right = NULL;
            deleteNode(root->right, temp->data);
    }
	return root;
}
void inorder(struct Node* root) {
    if (root == NULL)
        return;
	inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
void preorder(struct Node* root) {
    if (root == NULL)
        return;
	printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
int main() {
    struct Node* root = NULL;
	int a[] = {50, 30, 70, 20, 40, 60, 80};
    int n = 7;
	for (int i = 0; i < n; i++)
        root = insert(root, a[i]);
	root = deleteNode(root, 30);
	printf("Inorder: ");
    inorder(root);
	printf("\nPreorder: ");
    preorder(root);
	return 0;
}

